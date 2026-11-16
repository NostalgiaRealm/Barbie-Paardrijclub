
/* ==== CMiniFrameWnd::CMiniFrameWnd @ 0042a66e ==== 
 * signature: undefined __thiscall CMiniFrameWnd(CMiniFrameWnd * this)
 * body: 0042a66e-0042a6c4
 * note: Library Function - Single Match  public: __thiscall CMiniFrameWnd::CMiniFrameWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CMiniFrameWnd::CMiniFrameWnd(void)
   
   Library: Visual Studio 1998 Release */

CFrameWnd * __thiscall CMiniFrameWnd::CMiniFrameWnd(CMiniFrameWnd *this)

{
  CFrameWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CFrameWnd **)(unaff_EBP + -0x10) = this_00;
  CFrameWnd::CFrameWnd(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this_00 + 200));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this_00 = &PTR_FUN_0043403c;
  *(undefined4 *)(this_00 + 0xc4) = 0;
  Initialize();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


