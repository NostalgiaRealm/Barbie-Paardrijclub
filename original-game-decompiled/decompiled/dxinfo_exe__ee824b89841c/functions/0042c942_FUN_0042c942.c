
/* ==== FUN_0042c942 @ 0042c942 ==== 
 * signature: undefined __stdcall FUN_0042c942(void)
 * body: 0042c942-0042c9a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c942(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CException::CException((CException *)&DAT_0043ff18,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_0043ff24 = 0;
  _DAT_0043ff28 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_0043ff18 = &PTR_FUN_004319c4;
  _DAT_0043ffac = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


