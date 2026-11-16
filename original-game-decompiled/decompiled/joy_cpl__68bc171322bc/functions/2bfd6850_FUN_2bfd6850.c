
/* ==== FUN_2bfd6850 @ 2bfd6850 ==== 
 * signature: undefined4 __stdcall FUN_2bfd6850(void)
 * body: 2bfd6850-2bfd6895
 */

undefined4 FUN_2bfd6850(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33a4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd68a0();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


