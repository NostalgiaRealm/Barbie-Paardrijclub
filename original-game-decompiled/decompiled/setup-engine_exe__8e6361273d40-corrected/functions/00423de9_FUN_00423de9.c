
/* ==== FUN_00423de9 @ 00423de9 ==== 
 * signature: undefined4 __register FUN_00423de9(void)
 * body: 00423de9-00423deb
 */

undefined4 FUN_00423de9(void)

{
  HWND pHVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  uVar3 = 1;
  pHVar1 = GetWindow(in_stack_00000004,4);
  if (pHVar1 == *(HWND *)(DAT_0047e624 + 0x20)) {
    uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
    if (((uVar2 & 8) == 0) ||
       ((*(int **)(DAT_0047e624 + 0x28) != (int *)0x0 &&
        (pHVar1 = (HWND)FUN_004186b4(*(int **)(DAT_0047e624 + 0x28)), in_stack_00000004 == pHVar1)))
       ) {
      *in_stack_00000008 = in_stack_00000004;
      uVar3 = 0;
    }
    else {
      FUN_0040b8b8(*(int **)(DAT_0047e624 + 0x70),in_stack_00000004);
    }
    return uVar3;
  }
  return 1;
}


