
/* ==== FUN_2bfd68a8 @ 2bfd68a8 ==== 
 * signature: undefined __stdcall FUN_2bfd68a8(void)
 * body: 2bfd68a8-2bfd68d6
 */

void FUN_2bfd68a8(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33a4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd68e1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


