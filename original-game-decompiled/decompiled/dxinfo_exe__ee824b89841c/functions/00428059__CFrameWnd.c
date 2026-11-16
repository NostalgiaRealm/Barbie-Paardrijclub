
/* ==== CFrameWnd::~CFrameWnd @ 00428059 ==== 
 * signature: void __thiscall ~CFrameWnd(CFrameWnd * this)
 * body: 00428059-004280bd
 * note: Library Function - Single Match  public: virtual __thiscall CFrameWnd::~CFrameWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CFrameWnd::~CFrameWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::~CFrameWnd(CFrameWnd *this)

{
  void *pvVar1;
  CFrameWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this_00 = &PTR_FUN_004321ac;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  *(CFrameWnd **)(unaff_EBP + -0x10) = this_00;
  RemoveFrameWnd(this_00);
  pvVar1 = *(void **)(*(int *)(unaff_EBP + -0x10) + 0xa4);
  if (pvVar1 != (void *)0x0) {
    FUN_0041baa4(pvVar1);
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004280be();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_004280cc();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004280e1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


