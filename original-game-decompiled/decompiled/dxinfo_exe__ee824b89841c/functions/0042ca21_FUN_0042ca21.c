
/* ==== FUN_0042ca21 @ 0042ca21 ==== 
 * signature: undefined __stdcall FUN_0042ca21(void)
 * body: 0042ca21-0042ca82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ca21(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CException::CException((CException *)&DAT_0043ffb0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_0043ffbc = 0;
  _DAT_0043ffc0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_0043ffb0 = &PTR_FUN_004319e4;
  _DAT_00440044 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


