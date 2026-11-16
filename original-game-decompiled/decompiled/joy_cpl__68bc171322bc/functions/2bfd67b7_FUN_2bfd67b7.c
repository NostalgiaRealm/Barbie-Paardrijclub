
/* ==== FUN_2bfd67b7 @ 2bfd67b7 ==== 
 * signature: undefined __stdcall FUN_2bfd67b7(void)
 * body: 2bfd67b7-2bfd67e5
 */

void FUN_2bfd67b7(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *extraout_ECX = &PTR_FUN_2bfe33e4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_2bfd67f0();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


