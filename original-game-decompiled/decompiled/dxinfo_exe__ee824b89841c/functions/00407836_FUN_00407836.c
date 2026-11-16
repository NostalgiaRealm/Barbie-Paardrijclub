
/* ==== FUN_00407836 @ 00407836 ==== 
 * signature: CFrameWnd * __stdcall FUN_00407836(void)
 * body: 00407836-00407881
 */

CFrameWnd * FUN_00407836(void)

{
  CFrameWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CFrameWnd **)(unaff_EBP + -0x10) = this;
  CFrameWnd::CFrameWnd(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CStatusBar::CStatusBar((CStatusBar *)(this + 0xbc));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this = &PTR_FUN_004304a0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


