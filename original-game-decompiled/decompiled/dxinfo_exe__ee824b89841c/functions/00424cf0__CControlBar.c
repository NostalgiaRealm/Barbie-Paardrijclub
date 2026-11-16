
/* ==== CControlBar::~CControlBar @ 00424cf0 ==== 
 * signature: void __thiscall ~CControlBar(CControlBar * this)
 * body: 00424cf0-00424d92
 * note: Library Function - Single Match  public: virtual __thiscall CControlBar::~CControlBar(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CControlBar::~CControlBar(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::~CControlBar(CControlBar *this)

{
  CFrameWnd *this_00;
  CDockContext *this_01;
  void *_Memory;
  _AFX_THREAD_STATE *p_Var1;
  CControlBar *this_02;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this_02 = &PTR_FUN_004331bc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CControlBar **)(unaff_EBP + -0x10) = this_02;
  DestroyWindow(this_02);
  this_00 = *(CFrameWnd **)(*(CControlBar **)(unaff_EBP + -0x10) + 0x6c);
  if (this_00 != (CFrameWnd *)0x0) {
    CFrameWnd::RemoveControlBar(this_00,*(CControlBar **)(unaff_EBP + -0x10));
  }
  this_01 = *(CDockContext **)(*(int *)(unaff_EBP + -0x10) + 0x74);
  *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x74) = 0;
  if (this_01 != (CDockContext *)0x0) {
    CDockContext::~CDockContext(this_01);
    FUN_0041baa4(this_01);
  }
  _Memory = *(void **)(*(int *)(unaff_EBP + -0x10) + 0x5c);
  if (_Memory != (void *)0x0) {
    _free(_Memory);
  }
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x104) == *(int *)(unaff_EBP + -0x10)) {
    *(int *)(p_Var1 + 0x104) = 0;
    *(undefined4 *)(p_Var1 + 0x100) = 0xffffffff;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00424d9d();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


