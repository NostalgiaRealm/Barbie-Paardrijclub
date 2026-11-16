
/* ==== FUN_2bfe0e7d @ 2bfe0e7d ==== 
 * signature: undefined __stdcall FUN_2bfe0e7d(void)
 * body: 2bfe0e7d-2bfe0ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe0e7d(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9c40,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9c4c = 0;
  _DAT_2bfe9c50 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9c40 = &PTR_FUN_2bfe344c;
  _DAT_2bfe9cd4 = 0xf021;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


