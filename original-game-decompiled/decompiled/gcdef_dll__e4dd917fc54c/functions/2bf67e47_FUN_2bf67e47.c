
/* ==== FUN_2bf67e47 @ 2bf67e47 ==== 
 * signature: undefined4 __stdcall FUN_2bf67e47(void)
 * body: 2bf67e47-2bf67e8c
 */

undefined4 FUN_2bf67e47(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76fdc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bf67e97();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bf73036(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


