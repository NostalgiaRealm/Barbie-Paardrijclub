
/* ==== CStatusBar::CStatusBar @ 0042d444 ==== 
 * signature: undefined __thiscall CStatusBar(CStatusBar * this)
 * body: 0042d444-0042d4b1
 * note: Library Function - Single Match  public: __thiscall CStatusBar::CStatusBar(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CStatusBar::CStatusBar(void)
   
   Library: Visual Studio 1998 Release */

CControlBar * __thiscall CStatusBar::CStatusBar(CStatusBar *this)

{
  CControlBar *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CControlBar **)(unaff_EBP + -0x10) = this_00;
  CControlBar::CControlBar(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(this_00 + 0x48) = 2;
  *(undefined ***)this_00 = &PTR_FUN_004323ec;
  if (DAT_00440104 == 0) {
    *(undefined4 *)(this_00 + 0x4c) = 1;
    *(undefined4 *)(this_00 + 0x40) = 2;
    *(undefined4 *)(this_00 + 0x44) = 2;
  }
  else {
    *(undefined4 *)(this_00 + 0x40) = 0;
    *(undefined4 *)(this_00 + 0x44) = 0;
    *(undefined4 *)(this_00 + 0x4c) = 0;
  }
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


