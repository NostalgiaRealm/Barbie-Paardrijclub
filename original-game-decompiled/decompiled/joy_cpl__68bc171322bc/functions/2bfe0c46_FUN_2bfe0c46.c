
/* ==== FUN_2bfe0c46 @ 2bfe0c46 ==== 
 * signature: undefined __stdcall FUN_2bfe0c46(void)
 * body: 2bfe0c46-2bfe0c83
 */

void FUN_2bfe0c46(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_2bfe0c84();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_2bfe0c92();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0caa();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


