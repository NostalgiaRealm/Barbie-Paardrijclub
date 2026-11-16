
/* ==== FUN_2bfe02b0 @ 2bfe02b0 ==== 
 * signature: undefined __stdcall FUN_2bfe02b0(void)
 * body: 2bfe02b0-2bfe0311
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe02b0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9a30,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9a3c = 0;
  _DAT_2bfe9a40 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9a30 = &PTR_FUN_2bfe3384;
  _DAT_2bfe9ac4 = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


