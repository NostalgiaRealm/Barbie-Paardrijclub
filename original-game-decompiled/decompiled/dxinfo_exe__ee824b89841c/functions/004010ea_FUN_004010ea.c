
/* ==== FUN_004010ea @ 004010ea ==== 
 * signature: undefined __stdcall FUN_004010ea(void)
 * body: 004010ea-00401135
 */

void FUN_004010ea(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CPaintDC::CPaintDC((CPaintDC *)(unaff_EBP + -0x60),this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CWnd::SetDlgItemTextA(this,0x402,DAT_0043e4a0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00401140();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


