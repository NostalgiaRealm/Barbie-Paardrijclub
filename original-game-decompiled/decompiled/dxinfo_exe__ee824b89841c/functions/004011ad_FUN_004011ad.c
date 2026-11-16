
/* ==== FUN_004011ad @ 004011ad ==== 
 * signature: undefined __stdcall FUN_004011ad(void)
 * body: 004011ad-004011e2
 */

void FUN_004011ad(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_004011e3();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004011f8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


