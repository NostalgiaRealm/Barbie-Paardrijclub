
/* ==== CMiniDockFrameWnd::CMiniDockFrameWnd @ 00427b77 ==== 
 * signature: undefined __thiscall CMiniDockFrameWnd(CMiniDockFrameWnd * this)
 * body: 00427b77-00427bca
 * note: Library Function - Single Match  public: __thiscall CMiniDockFrameWnd::CMiniDockFrameWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMiniDockFrameWnd::CMiniDockFrameWnd(void)
   
   Library: Visual Studio 1998 Release */

CMiniFrameWnd * __thiscall CMiniDockFrameWnd::CMiniDockFrameWnd(CMiniDockFrameWnd *this)

{
  undefined4 uVar1;
  CMiniFrameWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CMiniFrameWnd **)(unaff_EBP + -0x10) = this_00;
  CMiniFrameWnd::CMiniFrameWnd(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CDockBar::CDockBar((CDockBar *)(this_00 + 0xcc),1);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this_00 = &PTR_FUN_00433d84;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this_00 + 0x108) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this_00;
}


