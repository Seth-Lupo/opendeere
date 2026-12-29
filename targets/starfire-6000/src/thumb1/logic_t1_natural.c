/* Small C++ destructor helpers of the Thumb runtime library.
   They live here because they only match with the Thumb-1 flags of this directory. */

extern void *FUN_0032b59c(void *self);
extern void *FUN_0032b5e0(void *self);
extern void *FUN_0032b69c(void *self);
extern void *FUN_0032b6e0(void *self);
extern void *FUN_0032ba84(void *self);
extern void *FUN_0032bb1c(void *self);
extern void *FUN_00470334(void *p); /* operator delete */

/* deleting destructor: run the destructor FUN_0032b59c, then operator delete on the pointer it returns */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032b590(void *self)
{
    return FUN_00470334(FUN_0032b59c(self));
}

/* deleting destructor: run the destructor FUN_0032b5e0, then operator delete on the pointer it returns */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032b5d2(void *self)
{
    return FUN_00470334(FUN_0032b5e0(self));
}

/* deleting destructor: run the destructor FUN_0032b69c, then operator delete on the pointer it returns */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032b690(void *self)
{
    return FUN_00470334(FUN_0032b69c(self));
}

/* deleting destructor: run the destructor FUN_0032b6e0, then operator delete on the pointer it returns */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032b6d2(void *self)
{
    return FUN_00470334(FUN_0032b6e0(self));
}

/* destructor thunk: forwards to FUN_0032ba84 */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032bb08(void *self)
{
    return FUN_0032ba84(self);
}

/* deleting destructor: run the destructor FUN_0032bb1c, then operator delete on the pointer it returns */
__attribute__((target("thumb"), optimize("no-optimize-sibling-calls"))) void *FUN_0032bb10(void *self)
{
    return FUN_00470334(FUN_0032bb1c(self));
}
