
/* ==== CStatusBar::~CStatusBar @ 0042d4e2 ==== 
 * signature: void __thiscall ~CStatusBar(CStatusBar * this)
 * body: 0042d4e2-0042d51c
 * note: Library Function - Single Match  public: virtual __thiscall CStatusBar::~CStatusBar(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CStatusBar::~CStatusBar(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::~CStatusBar(CStatusBar *this)

{
  CStatusBar *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CStatusBar **)(unaff_EBP + -0x10) = this_00;
  *(undefined ***)this_00 = &PTR_FUN_004323ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  AllocElements(this_00,0,0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042d527();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


