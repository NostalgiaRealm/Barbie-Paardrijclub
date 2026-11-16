
/* ==== FUN_2bfe03a4 @ 2bfe03a4 ==== 
 * signature: undefined __stdcall FUN_2bfe03a4(void)
 * body: 2bfe03a4-2bfe0405
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2bfe03a4(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  CException::CException((CException *)&DAT_2bfe9ad8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_2bfe9ae4 = 0;
  _DAT_2bfe9ae8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_2bfe9ad8 = &PTR_FUN_2bfe33c4;
  _DAT_2bfe9b6c = 0xf024;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


