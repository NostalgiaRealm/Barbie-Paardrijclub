
/* ==== FUN_0040915b @ 0040915b ==== 
 * signature: undefined __stdcall FUN_0040915b(void)
 * body: 0040915b-00409183
 */

void FUN_0040915b(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040918e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


