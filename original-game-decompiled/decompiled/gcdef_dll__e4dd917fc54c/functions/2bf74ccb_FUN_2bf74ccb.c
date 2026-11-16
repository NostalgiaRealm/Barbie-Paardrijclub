
/* ==== FUN_2bf74ccb @ 2bf74ccb ==== 
 * signature: undefined __stdcall FUN_2bf74ccb(void)
 * body: 2bf74ccb-2bf74d2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bf74ccb(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  CException::CException((CException *)&DAT_2bf7d568,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bf7d574 = 0;
  _DAT_2bf7d578 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bf7d568 = &PTR_FUN_2bf7701c;
  _DAT_2bf7d5fc = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


