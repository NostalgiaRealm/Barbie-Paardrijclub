
/* ==== FUN_2bfaab0f @ 2bfaab0f ==== 
 * signature: undefined __stdcall FUN_2bfaab0f(void)
 * body: 2bfaab0f-2bfaab70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfaab0f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb1a98,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb1aa4 = 0;
  _DAT_2bfb1aa8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb1a98 = &PTR_FUN_2bfad524;
  _DAT_2bfb1b2c = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


