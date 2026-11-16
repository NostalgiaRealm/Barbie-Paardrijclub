
/* ==== FUN_52229a20 @ 52229a20 ==== 
 * signature: undefined1 * __stdcall FUN_52229a20(void)
 * body: 52229a20-52229b14
 */

/* WARNING: Removing unreachable block (ram,0x52229a8e) */

undefined1 * FUN_52229a20(void)

{
  int iVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
  undefined4 *in_stack_000003f0;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  (*RLDDIMalloc)();
  if (unaff_EDI != (undefined4 *)0x0) {
    puVar2 = unaff_EDI;
    for (iVar1 = 0xfb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    unaff_EDI[0xfe] = 0;
    unaff_EDI[0xfb] = 0;
    (*RLDDIMalloc)(&stack0xfffffff4,0x13a4);
    puRam00000404 = in_stack_000003f0;
    if (in_stack_000003f0 != (undefined4 *)0x0) {
      *in_stack_000003f0 = 0x404;
    }
    puRam00000400 = &stack0x000003f0;
    return (undefined1 *)local_8;
  }
  return (undefined1 *)0x0;
}


