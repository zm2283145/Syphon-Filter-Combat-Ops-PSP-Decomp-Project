/* Banks: loading, unloading and finding sounds by name. 0x455B20-0x4570FC in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

#define OLD_BANK_MAGIC 0x32764253           /* "SBv2" */
#define MIDI_MAGIC 0x2044494D               /* "MID " */
#define AME_MAGIC 0x20454D41                /* "AME " */
#define MIDI_GROUP_MAGIC 0x44494D4D         /* "MMID" */

/* Music that belongs to an old bank */
typedef struct DataBlock {
    u32 magic;                      /* 0x00 */
    s16 version;                    /* 0x04 */
    PAD(0x06, 0x07);
    s8 count;                       /* 0x07: blocks in a group */
    s32 id;                         /* 0x08 */
    struct DataBlock *next;         /* 0x0C */
    struct DataBlock *blocks[1];    /* 0x10: in a group; else the id of the bank */
    struct OldBank *bank;           /* 0x14 */
    char *data;                     /* 0x18 */
    struct DataBlock *group;        /* 0x1C */
    PAD(0x20, 0x28);
    char *unk28;                    /* 0x28 */
    char *unk2C;                    /* 0x2C */
} DataBlock;

typedef struct {
    s32 type;                       /* 0x00: 4 and 5 are music */
    struct OldBank *bank;           /* 0x04 */
    PAD(0x08, 0x0C);
    s32 data_id;                    /* 0x0C */
    PAD(0x10, 0x18);
    DataBlock *data;                /* 0x18 */
} OldSound;

/* A bank without grains */
typedef struct OldBank {
    u32 magic;                      /* 0x00 */
    PAD(0x04, 0x08);
    u32 flags;                      /* 0x08 */
    s32 id;                         /* 0x0C */
    PAD(0x10, 0x14);
    s16 sound_count;                /* 0x14 */
    s16 program_count;              /* 0x16 */
    s16 tone_count;                 /* 0x18 */
    OldSound *sounds;               /* 0x1C */
    struct { s32 unk00; char *tones; } *programs;   /* 0x20 */
    Tone *tones;                    /* 0x24 */
    char *samples;                  /* 0x28 */
    PAD(0x2C, 0x30);
    struct OldBank *next;           /* 0x30 */
} OldBank;

/* The start of a bank file */
typedef struct {
    s32 type;                       /* 0x00: 1 or 3 */
    s32 part_count;                 /* 0x04 */
    s32 bank_offset;                /* 0x08 */
    s32 bank_size;                  /* 0x0C */
    s32 samples_offset;             /* 0x10 */
    s32 samples_size;               /* 0x14 */
    s32 data_offset;                /* 0x18 */
} BankFile;

typedef struct { void (*bank_changed)(void *, s32); void (*volume_changed)(s32, s32); } Callbacks;

typedef void *(*AllocateFunction)(s32, s32);
typedef void (*FreeFunction)(void *);

extern Callbacks *D_0066F12C;
extern s32 D_0066F228;                          /* print sounds that are not found */
extern s32 D_0066F680;                          /* result of the last load */
extern AllocateFunction D_0066F684;
extern FreeFunction D_0066F688;
extern OldBank *D_0066F68C;                     /* first old bank */
extern Bank *D_0066F690;                        /* first bank */
extern DataBlock *D_0066F694;                   /* first data block */
extern s32 D_0066F698;                          /* inside a group */
extern s16 D_0066F6A0;
extern u16 D_0066F6A2[250];                     /* state of the random numbers */

extern const char D_006407C8[];     /* "SCREAM: ERROR! You must call snd_RegisterMainMemAllocator ..." */
extern const char D_00640838[];     /* "SCREAM: Couldn't find named bank -> %s\n" */
extern const char D_00640860[];     /* "SCREAM: Didn't find sound named -> %s\n" */

s32 func_004AE190(const char *text);                        /* strlen */
s32 func_004AE358(const char *a, const char *b, s32 count); /* strncmp */

void *func_004C367C(s32 id);
void func_004CB7E0(Bank *bank);
s32 func_004CBB90(DataBlock *block);
void *func_004CC6D4(s32 size, s32 use);
void func_004CC6F8(void *memory);
void func_004CC378(void *bank);

void func_004CB75C(void)
{
    D_0066F68C = NULL;
    D_0066F690 = NULL;
    D_0066F694 = NULL;
    D_0066F684 = func_004CC6D4;
    D_0066F688 = func_004CC6F8;
}

void func_004CB798(void)
{
}

/* snd_RegisterMainMemAllocator: the name is in an error message. */
void func_004CB7A0(AllocateFunction allocate, FreeFunction release)
{
    if (allocate != NULL)
        D_0066F684 = allocate;
    else
        D_0066F684 = func_004CC6D4;
    if (release != NULL)
        D_0066F688 = release;
    else
        D_0066F688 = func_004CC6F8;
}

/* Turn the offsets in a bank into pointers and put it at the end of its list. */
/* Not matched yet. */
void func_004CB7E0(Bank *bank)
{
    OldBank *old;
    OldBank *old_walk;
    Bank *walk;
    s32 state;
    s32 i;

    if (bank->magic == OLD_BANK_MAGIC) {
        old = (OldBank *)bank;
        *(char **)&old->sounds += (s32)old;
        *(char **)&old->programs += (s32)old;
        *(char **)&old->tones += (s32)old;
        old->flags |= BANK_LOADED;
        for (i = 0; i < old->tone_count; i++)
            *(char **)((char *)old->tones + i * sizeof(Tone) + 0x10) += (s32)old->samples;
        for (i = 0; i < old->program_count; i++)
            old->programs[i].tones += (s32)old;
        func_004CAD64(&state);
        old->next = NULL;
        if (D_0066F68C == NULL) {
            D_0066F68C = old;
        } else {
            old_walk = D_0066F68C;
            while (old_walk->next != NULL)
                old_walk = old_walk->next;
            old_walk->next = old;
        }
        func_004CAD8C(state);
    } else {
        *(char **)&bank->sounds += (s32)bank;
        *(char **)&bank->grains += (s32)bank;
        bank->flags |= BANK_LOADED;
        bank->grain_data += (s32)bank;
        for (i = 0; i < bank->grain_count; i++) {
            if (bank->grains[i].type == 1)
                ((Tone *)(bank->grain_data + GRAIN_DATA_OFFSET(&bank->grains[i])))->sample += (s32)bank->samples;
        }
        for (i = 0; i < bank->sound_count; i++) {
            bank->sounds[i].grains = (Grain *)((char *)bank->grains + (s32)bank->sounds[i].grains);
            bank->sounds[i].flags &= ~SOUND_FLAG_PLAYED;
        }
        if (bank->flags & BANK_HAS_NAMES) {
            bank->names = (BankNames *)((char *)bank->names + (s32)bank);
            *(char **)&bank->names->sounds += (s32)bank->names;
            bank->names->unk0C += (s32)bank->names;
            bank->names->unk10 += (s32)bank->names;
            bank->names->unk14 += (s32)bank->names;
        }
        if (bank->flags & BANK_HAS_USER_DATA)
            bank->user_data = (char *)bank + (s32)bank->user_data;
        func_004CAD64(&state);
        bank->next = NULL;
        if (D_0066F690 == NULL) {
            D_0066F690 = bank;
        } else {
            walk = D_0066F690;
            while (walk->next != NULL)
                walk = walk->next;
            walk->next = bank;
        }
        func_004CAD8C(state);
    }
}

Bank *func_004CBAD4(s32 id)
{
    Bank *bank;

    for (bank = D_0066F690; bank != NULL; bank = bank->next) {
        if (bank->id == id)
            break;
    }
    return bank;
}

void *func_004CBB04(s32 id)
{
    OldBank *bank;

    for (bank = D_0066F68C; bank != NULL; bank = bank->next) {
        if (bank->id == id)
            return bank;
    }
    return func_004CBAD4(id);
}

void func_004CBB50(DataBlock *block)
{
    DataBlock *walk;

    if (D_0066F694 == NULL) {
        D_0066F694 = block;
    } else {
        walk = D_0066F694;
        while (walk->next != NULL)
            walk = walk->next;
        walk->next = block;
    }
}

/* Prepare a block of music. */
/* Not matched yet. */
s32 func_004CBB90(DataBlock *block)
{
    DataBlock *inner;
    s32 i;

    switch (block->magic) {
    case MIDI_MAGIC:
        block->bank = (OldBank *)func_004CBB04((s32)block->blocks[0]);
        if (block->bank == NULL)
            func_004C7450(0x5B, (u32)block->blocks[0], 0, 0, 0);
        block->data += (s32)block;
        block->next = NULL;
        block->group = NULL;
        func_004CBB50(block);
        return 1;
    case AME_MAGIC:
        block->bank = (OldBank *)func_004CBB04((s32)block->blocks[0]);
        if (block->bank == NULL)
            func_004C7450(0x5B, (u32)block->blocks[0], 0, 0, 0);
        block->next = NULL;
        block->group = NULL;
        block->data += (s32)block;
        block->unk28 += (s32)block;
        block->unk2C += (s32)block;
        func_004CBB50(block);
        return 1;
    case MIDI_GROUP_MAGIC:
        block->next = NULL;
        if (block->version < 2)
            return 0;
        func_004CBB50(block);
        for (i = 0; i < block->count; i++) {
            inner = (DataBlock *)((char *)block->blocks[i] + (s32)block);
            block->blocks[i] = inner;
            func_004CBB90(inner);
            inner->group = block;
        }
        return 1;
    }
    return 1;
}

DataBlock *func_004CBD2C(BankFile *file)
{
    DataBlock *block = (DataBlock *)((char *)file + file->bank_offset);

    if (func_004CBB90(block) == 0) {
        func_004C7450(0x79, 0, 0, 0, 0);
        D_0066F680 = 0x107;
        return NULL;
    }
    return block;
}

/* Prepare a bank that is in memory. */
/* Not matched yet. */
Bank *func_004CBD8C(BankFile *file)
{
    char *base = (char *)file;
    Bank *bank;

    if (file->type == 1 || file->type == 3) {
        bank = (Bank *)(base + file->bank_offset);
        if (!(bank->flags & BANK_LOADED)) {
            bank->flags |= BANK_KEEP_MEMORY;
            if (bank->magic == OLD_BANK_MAGIC)
                ((OldBank *)bank)->samples = base + file->samples_offset;
            else
                bank->samples = base + file->samples_offset;
            func_004CB7E0(bank);
            if (file->part_count == 3) {
                bank->flags |= BANK_HAS_DATA_BLOCK;
                func_004CBD2C((BankFile *)(base + file->data_offset));
            } else {
                bank->flags &= ~BANK_HAS_DATA_BLOCK;
            }
        }
    } else {
        func_004C7450(0x54, 0, 0, 0, 0);
        D_0066F680 = 0x107;
        bank = NULL;
    }
    return bank;
}

Bank *func_004CBE88(BankFile *file)
{
    Bank *bank;

    D_0066F680 = 0;
    bank = func_004CBD8C(file);
    if (bank != NULL && D_0066F12C != NULL && D_0066F12C->bank_changed != NULL)
        D_0066F12C->bank_changed(bank, 1);
    return bank;
}

s32 func_004CBEE4(Bank *bank)
{
    Bank *walk = D_0066F690;

    if (bank == NULL || bank == (Bank *)-1)
        return 0;
    for (; walk != NULL; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* Take a bank off its list and stop its sounds. */
/* Not matched yet. */
void func_004CBF2C(Bank *bank)
{
    Bank *walk = D_0066F690;
    Bank *before = NULL;
    s32 state;

    if (bank != NULL) {
        while (walk != NULL && walk != bank) {
            before = walk;
            walk = walk->next;
        }
        if (walk == bank) {
            func_004CD408(bank, 1);
            func_004CAD64(&state);
            if (before != NULL)
                before->next = walk->next;
            else
                D_0066F690 = walk->next;
            func_004CAD8C(state);
        }
    }
}

void func_004CBFBC(Bank *bank)
{
    if (func_004CBEE4(bank) == 0) {
        func_004C7450(0x16, 0, 0, 0, 0);
        return;
    }
    if (D_0066F12C != NULL && D_0066F12C->bank_changed != NULL)
        D_0066F12C->bank_changed(bank, 0);
    snd_LockMasterTick(0x1001);
    func_004CBF2C(bank);
    if (!(bank->flags & BANK_KEEP_MEMORY))
        D_0066F688((char *)bank - 0x18);
    snd_UnlockMasterTick();
}

s32 func_004CC068(OldBank *bank)
{
    OldBank *walk = D_0066F68C;

    if (bank == NULL || bank == (OldBank *)-1)
        return 0;
    for (; walk != NULL; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* Stop the sounds that use a data block. */
/* Not matched yet. */
void func_004CC0B0(DataBlock *block)
{
    OldBank *bank;
    OldSound *sound;
    s32 i;

    for (bank = D_0066F68C; bank != NULL; bank = bank->next) {
        for (i = 0; i < bank->sound_count; i++) {
            sound = &bank->sounds[i];
            if ((sound->type == 4 || sound->type == 5) && sound->data == block) {
                snd_LockMasterTick(0x200);
                func_004C30CC((Sound *)&bank->sounds[i], 1, 0);
                snd_UnlockMasterTick();
                sound->data = NULL;
            }
        }
    }
}

void func_004CC198(DataBlock *block)
{
    DataBlock *group;
    DataBlock *walk;
    s32 i;

    if (D_0066F698 == 0)
        func_004CC0B0(block);
    if (block->magic == MIDI_GROUP_MAGIC) {
        group = block;
        D_0066F698 = 1;
        for (i = 0; i < group->count; i++)
            func_004CC198(group->blocks[i]);
        D_0066F698 = 0;
    }
    if (D_0066F694 != NULL) {
        if (D_0066F694 == block) {
            D_0066F694 = block->next;
        } else {
            walk = D_0066F694;
            while (walk->next != block)
                walk = walk->next;
            if (walk->next == block)
                walk->next = block->next;
        }
    }
}

void func_004CC294(DataBlock *block)
{
    func_004CC198(block);
}

/* Not matched yet. */
void func_004CC2B0(OldBank *bank)
{
    OldBank *walk = D_0066F68C;
    OldBank *before = NULL;
    s32 state;

    if (bank->magic == BANK_MAGIC) {
        func_004CBF2C((Bank *)bank);
        return;
    }
    if (bank != NULL) {
        while (walk != NULL && walk != bank) {
            before = walk;
            walk = walk->next;
        }
        if (walk == bank) {
            func_004CD408((Bank *)bank, 1);
            func_004C4CE0((Bank *)bank, 1);
            func_004CAD64(&state);
            if (before != NULL)
                before->next = walk->next;
            else
                D_0066F68C = walk->next;
            func_004CAD8C(state);
        }
    }
}

/* Unload a bank of either kind. */
void func_004CC378(void *any_bank)
{
    OldBank *bank = (OldBank *)any_bank;
    BankFile *file;
    BankFile *part;
    char *memory;
    u32 flags;

    if (any_bank == NULL || bank == (OldBank *)-1) {
        func_004C7450(0x14, 0, 0, 0, 0);
        return;
    }
    if (bank->magic == BANK_MAGIC) {
        func_004CBFBC((Bank *)bank);
        return;
    }
    if (func_004CC068(bank) == 0) {
        func_004C7450(0x15, 0, 0, 0, 0);
        return;
    }
    if (D_0066F12C != NULL && D_0066F12C->bank_changed != NULL)
        D_0066F12C->bank_changed(bank, 0);
    snd_LockMasterTick(0x1000);
    if (bank->flags & BANK_HAS_DATA_BLOCK) {
        file = (BankFile *)((char *)bank - 0x20);
        part = (BankFile *)((char *)file + file->data_offset);
        func_004CC294((DataBlock *)((char *)part + part->bank_offset));
    }
    func_004CC2B0(bank);
    flags = bank->flags;
    memory = (char *)bank - 0x18;
    if (!(flags & BANK_KEEP_MEMORY)) {
        if (flags & BANK_HAS_DATA_BLOCK)
            memory -= 8;
        D_0066F688(memory);
    }
    snd_UnlockMasterTick();
}

void func_004CC4B0(void)
{
    DataBlock *block;

    for (block = D_0066F694; block != NULL; block = block->next) {
        if (block->magic == MIDI_GROUP_MAGIC)
            func_004CC294(block);
    }
    while (D_0066F694 != NULL)
        func_004CC294(D_0066F694);
}

void func_004CC530(void)
{
    while (D_0066F68C != NULL)
        func_004CC378(D_0066F68C);
    while (D_0066F690 != NULL)
        func_004CBFBC(D_0066F690);
}

DataBlock *func_004CC598(s32 id)
{
    DataBlock *walk = D_0066F694;

    while (walk != NULL && walk->id != id)
        walk = walk->next;
    return walk;
}

/* Connect the sounds of old banks to their music. */
/* Not matched yet. */
void func_004CC5C4(void)
{
    OldBank *old;
    Bank *bank;
    s32 i;

    for (old = D_0066F68C; old != NULL; old = old->next) {
        for (i = 0; i < old->sound_count; i++) {
            old->sounds[i].bank = old;
            if (old->sounds[i].type == 4 || old->sounds[i].type == 5) {
                old->sounds[i].data = func_004CC598(old->sounds[i].data_id);
                if (old->sounds[i].data == NULL)
                    func_004C7450(0x5A, old->sounds[i].data_id, 0, 0, 0);
            }
        }
        old->flags |= BANK_RESOLVED;
    }
    for (bank = D_0066F690; bank != NULL; bank = bank->next)
        bank->flags |= BANK_RESOLVED;
}

void *func_004CC6D4(s32 size, s32 use)
{
    func_004AB9FC(D_006407C8);
    return NULL;
}

void func_004CC6F8(void *memory)
{
    func_004AB9FC(D_006407C8);
}

/* A random number from 0 to 0xFFFF. */
u16 func_004CC718(void)
{
    s32 other;
    s32 value;

    if (D_0066F6A0 >= 147)
        other = D_0066F6A0 - 147;
    else
        other = D_0066F6A0 + 103;
    value = D_0066F6A2[D_0066F6A0] ^= D_0066F6A2[other];
    if (D_0066F6A0 >= 249)
        D_0066F6A0 = 0;
    else
        D_0066F6A0++;
    return value;
}

Bank *func_004CC784(const char *name)
{
    Bank *bank;

    snd_LockMasterTick(0x900);
    for (bank = D_0066F690; bank != NULL; bank = bank->next) {
        if ((bank->flags & BANK_HAS_NAMES) && func_004AE358((char *)bank->names, name, 8) == 0) {
            snd_UnlockMasterTick();
            return bank;
        }
    }
    snd_UnlockMasterTick();
    return NULL;
}

/* Hash a name with every fourth letter. */
s32 func_004CC814(const char *name)
{
    s32 i = 0;
    s32 sum = 0;

    while (i < func_004AE190(name)) {
        sum += name[i];
        i += 4;
    }
    if (sum < 0)
        sum = -sum;
    return sum % 32;
}

/* Find a sound by name, in one bank or in all. Returns its number or -1. */
/* Not matched yet. */
s32 func_004CC890(Bank *bank, const char *name, Bank **found)
{
    BankNames *names;
    SoundName *sounds;
    Bank *walk;
    s32 i;

    snd_LockMasterTick(0x900);
    if (bank != NULL) {
        if (bank->magic != BANK_MAGIC || !(bank->flags & BANK_HAS_NAMES)) {
            snd_UnlockMasterTick();
            return -1;
        }
    }
    if (bank == NULL) {
        for (walk = D_0066F690; walk != NULL; walk = walk->next) {
            i = func_004CC890(walk, name, found);
            if (i >= 0) {
                *found = walk;
                snd_UnlockMasterTick();
                return i;
            }
        }
        snd_UnlockMasterTick();
        return -1;
    }
    names = bank->names;
    sounds = names->sounds;
    i = names->buckets[func_004CC814(name)];
    for (; sounds[i].name[0] != 0; i++) {
        if (func_004AE358((const char *)sounds[i].name, name, 16) == 0) {
            if (found != NULL)
                *found = bank;
            snd_UnlockMasterTick();
            return sounds[i].index;
        }
    }
    snd_UnlockMasterTick();
    return -1;
}

/* The user data of a sound. */
char *func_004CCA08(Bank *bank, const char *bank_name, s32 index, const char *name)
{
    if (bank == NULL && bank_name != NULL) {
        bank = func_004CC784(bank_name);
        if (bank == NULL) {
            if (D_0066F22C == 0 && D_0066F228 != 0)
                func_004AB9FC(D_00640838, bank_name);
            return NULL;
        }
    }
    if (index >= 0 && bank == NULL)
        return NULL;
    if (index == -1) {
        index = func_004CC890(bank, name, &bank);
        if (index < 0) {
            if (D_0066F22C == 0 && D_0066F228 != 0)
                func_004AB9FC(D_00640860, name);
            return NULL;
        }
    }
    if (bank != NULL && bank->magic != BANK_MAGIC)
        return NULL;
    return bank->user_data + index * 16;
}

/* Play a sound of any kind of bank. */
u32 func_004CCB1C(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    u32 (*play)(Bank *, s32, s32, s32, s16, s16);

    if (bank == (Bank *)-1)
        bank = D_0066F690;
    if (bank == NULL)
        return 0;
    if (bank->magic == BANK_MAGIC)
        return func_004C8820(bank, index, volume, pan, pitch_mod, bend);
    play = (u32 (*)(Bank *, s32, s32, s32, s16, s16))func_004C367C(bank->magic);
    if (play != NULL)
        return play(bank, index, volume, pan, pitch_mod, bend);
    return 0;
}

u32 func_004CCC08(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend)
{
    Bank *found;
    s32 index;

    if (bank == NULL && bank_name != NULL) {
        bank = func_004CC784(bank_name);
        if (bank == NULL) {
            if (D_0066F22C == 0 && D_0066F228 != 0)
                func_004AB9FC(D_00640838, bank_name);
            return 0;
        }
    }
    if (bank != NULL && bank->magic != BANK_MAGIC)
        return 0;
    found = bank;
    index = func_004CC890(bank, name, &found);
    if (index < 0) {
        if (D_0066F22C == 0 && D_0066F228 != 0)
            func_004AB9FC(D_00640860, name);
        return 0;
    }
    return func_004CCB1C(found, index, volume, pan, pitch_mod, bend);
}

}
