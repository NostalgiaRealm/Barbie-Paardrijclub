
/* ==== FUN_2bfac177 @ 2bfac177 ==== 
 * signature: undefined __stdcall FUN_2bfac177(void)
 * body: 2bfac177-2bfac1d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfac177(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  CException::CException((CException *)&DAT_2bfb3860,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfb386c = 0;
  _DAT_2bfb3870 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfb3860 = &PTR_FUN_2bfadd64;
  _DAT_2bfb38f4 = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


