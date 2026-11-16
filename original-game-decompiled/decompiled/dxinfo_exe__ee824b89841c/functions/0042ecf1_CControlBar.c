
/* ==== CControlBar::CControlBar @ 0042ecf1 ==== 
 * signature: undefined __thiscall CControlBar(CControlBar * this)
 * body: 0042ecf1-0042ed6a
 * note: Library Function - Single Match  protected: __thiscall CControlBar::CControlBar(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: __thiscall CControlBar::CControlBar(void)
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CControlBar::CControlBar(CControlBar *this)

{
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CWnd **)(unaff_EBP + -0x10) = this_00;
  CWnd::CWnd(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_004331bc;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x44) = 6;
  *(undefined4 *)(this_00 + 0x40) = 6;
  *(undefined4 *)(this_00 + 0x3c) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 1;
  *(undefined4 *)(this_00 + 0x48) = 1;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x50) = 2;
  *(undefined4 *)(this_00 + 0x54) = 0x7fff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


