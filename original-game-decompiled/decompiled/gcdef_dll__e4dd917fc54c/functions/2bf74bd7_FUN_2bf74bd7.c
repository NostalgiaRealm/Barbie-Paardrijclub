
/* ==== FUN_2bf74bd7 @ 2bf74bd7 ==== 
 * signature: undefined __stdcall FUN_2bf74bd7(void)
 * body: 2bf74bd7-2bf74c38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74bd7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d4c0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d4cc = 0;
  _DAT_2bf7d4d0 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d4c0 = &PTR_FUN_2bf76fdc;
  _DAT_2bf7d554 = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


