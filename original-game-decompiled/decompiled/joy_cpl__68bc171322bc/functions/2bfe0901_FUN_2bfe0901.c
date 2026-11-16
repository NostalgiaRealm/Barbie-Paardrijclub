
/* ==== FUN_2bfe0901 @ 2bfe0901 ==== 
 * signature: undefined __stdcall FUN_2bfe0901(void)
 * body: 2bfe0901-2bfe0929
 */

void FUN_2bfe0901(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe0934();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


