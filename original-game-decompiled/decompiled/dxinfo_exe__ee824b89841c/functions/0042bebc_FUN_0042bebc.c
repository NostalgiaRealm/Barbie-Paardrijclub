
/* ==== FUN_0042bebc @ 0042bebc ==== 
 * signature: undefined __stdcall FUN_0042bebc(void)
 * body: 0042bebc-0042bf1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bebc(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CException::CException((CException *)&DAT_0043fe78,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _DAT_0043fe84 = 0;
  _DAT_0043fe88 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  _DAT_0043fe78 = &PTR_FUN_00431594;
  _DAT_0043ff0c = 0xf022;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


