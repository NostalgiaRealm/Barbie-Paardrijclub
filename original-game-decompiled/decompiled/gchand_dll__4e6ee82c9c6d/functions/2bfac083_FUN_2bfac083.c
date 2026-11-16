
/* ==== FUN_2bfac083 @ 2bfac083 ==== 
 * signature: undefined __stdcall FUN_2bfac083(void)
 * body: 2bfac083-2bfac0e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac083(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb37b8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb37c4 = 0;
  _DAT_2bfb37c8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb37b8 = &PTR_FUN_2bfadd44;
  _DAT_2bfb384c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


