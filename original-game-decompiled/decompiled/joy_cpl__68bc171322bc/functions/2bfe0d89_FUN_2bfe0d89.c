
/* ==== FUN_2bfe0d89 @ 2bfe0d89 ==== 
 * signature: undefined __stdcall FUN_2bfe0d89(void)
 * body: 2bfe0d89-2bfe0dea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0d89(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9ba8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9bb4 = 0;
  _DAT_2bfe9bb8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9ba8 = &PTR_FUN_2bfe342c;
  _DAT_2bfe9c3c = 0xf023;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


