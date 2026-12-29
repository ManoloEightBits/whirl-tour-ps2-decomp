/* The compiler's own unwinder: starts an exception (0x00229AF8 throws the current one again, 0x00229CD8 a new one).
   C because __builtin_unwind_init, __builtin_dwarf_cfa and __builtin_eh_return do not exist in this compiler's C++. */

typedef struct
{
    char *mFrame00; /* the stack pointer of the caller */
    int mField04;
    long mField08[93];
} UnkFrame229AF8;

typedef struct
{
    char pad00[8];
    void *mField08;
    void *mValue0C;
} UnkContext229AF8;

extern UnkContext229AF8 *(*data_0027C10C)(void);
void func_00228F60(void) __asm__("func_00228F60__Fv");
UnkFrame229AF8 *FindUnwindInfo22CC08(void *, UnkFrame229AF8 *); /* 0x0022CC08 */
void *func_002297C8(UnkContext229AF8 *, char *, UnkFrame229AF8 *, UnkFrame229AF8 **)
    __asm__("func_002297C8__FP16UnkContext2297C8PcP14UnkFrame2297C8PP14UnkFrame2297C8");

void func_00229AF8(void)
{
    UnkContext229AF8 *context = data_0027C10C();
    UnkFrame229AF8 frame;
    UnkFrame229AF8 copy;
    UnkFrame229AF8 *current = &frame;
    UnkFrame229AF8 *mine = &copy;
    char *pc;
    void *handler;
    if (context->mField08 == 0)
        func_00228F60();
    __builtin_unwind_init();
here:
    current = FindUnwindInfo22CC08(&&here, current);
    if (current == 0)
        func_00228F60();
    current->mFrame00 = (char *)__builtin_dwarf_cfa();
    *mine = *current;
    pc = (char *)__builtin_extract_return_addr(__builtin_return_address(0)) - 1;
    handler = func_002297C8(context, pc, mine, &current);
    __builtin_eh_return((void *)context, current->mFrame00 - mine->mFrame00, handler);
}

void func_00229CD8(void *value)
{
    UnkContext229AF8 *context = data_0027C10C();
    UnkFrame229AF8 frame;
    UnkFrame229AF8 copy;
    UnkFrame229AF8 *current = &frame;
    UnkFrame229AF8 *mine = &copy;
    char *pc;
    void *handler;
    if (context->mField08 == 0)
        func_00228F60();
    context->mValue0C = value;
    __builtin_unwind_init();
here:
    current = FindUnwindInfo22CC08(&&here, current);
    if (current == 0)
        func_00228F60();
    current->mFrame00 = (char *)__builtin_dwarf_cfa();
    *mine = *current;
    pc = (char *)__builtin_extract_return_addr(__builtin_return_address(0)) - 1;
    handler = func_002297C8(context, pc, mine, &current);
    __builtin_eh_return((void *)context, current->mFrame00 - mine->mFrame00, handler);
}
