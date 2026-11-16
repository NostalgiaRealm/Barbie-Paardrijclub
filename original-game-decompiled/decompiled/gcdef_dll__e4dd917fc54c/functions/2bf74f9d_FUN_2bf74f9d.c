
/* ==== FUN_2bf74f9d @ 2bf74f9d ==== 
 * signature: undefined __stdcall FUN_2bf74f9d(void)
 * body: 2bf74f9d-2bf74ffe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74f9d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d628,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d634 = 0;
  _DAT_2bf7d638 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d628 = &PTR_FUN_2bf7705c;
  _DAT_2bf7d6bc = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


