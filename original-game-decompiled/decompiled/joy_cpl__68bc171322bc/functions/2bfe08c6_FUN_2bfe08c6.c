
/* ==== FUN_2bfe08c6 @ 2bfe08c6 ==== 
 * signature: undefined __stdcall FUN_2bfe08c6(void)
 * body: 2bfe08c6-2bfe08ee
 */

void FUN_2bfe08c6(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bfe08f9();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


