
/* ==== FID_conflict:~CMiniFrameWnd @ 0042a884 ==== 
 * signature: undefined __stdcall FID_conflict:~CMiniFrameWnd(void)
 * body: 0042a884-0042a8ca
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall CMiniFrameWnd::~CMiniFrameWnd(void)  public: virtual __thiscall CToolTipCtrl::~CToolTipCtrl(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CMiniFrameWnd::~CMiniFrameWnd(void)
    public: virtual __thiscall CToolTipCtrl::~CToolTipCtrl(void)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CMiniFrameWnd(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this = &PTR_FUN_0043403c;
  *(CWnd **)(unaff_EBP + -0x10) = this;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  CWnd::DestroyWindow(this);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0042a8cb();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042a8e3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


