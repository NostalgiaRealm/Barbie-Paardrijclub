
/* ==== CDialog::~CDialog @ 00416c02 ==== 
 * signature: void __thiscall ~CDialog(CDialog * this)
 * body: 00416c02-00416c44
 * note: Library Function - Single Match  public: virtual __thiscall CDialog::~CDialog(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDialog::~CDialog(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDialog::~CDialog(CDialog *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00430a8c;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(*(CWnd **)(unaff_EBP + -0x10) + 0x1c) != 0) {
    CWnd::DestroyWindow(*(CWnd **)(unaff_EBP + -0x10));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00416c4f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


