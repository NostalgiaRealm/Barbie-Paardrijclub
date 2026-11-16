
/* ==== CDockBar::CDockBar @ 00426b34 ==== 
 * signature: undefined __thiscall CDockBar(CDockBar * this, int param_1)
 * body: 00426b34-00426bbc
 * note: Library Function - Single Match  public: __thiscall CDockBar::CDockBar(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDockBar::CDockBar(int)
   
   Library: Visual Studio 1998 Release */

CControlBar * __thiscall CDockBar::CDockBar(CDockBar *this,int param_1)

{
  undefined4 uVar1;
  CControlBar *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CControlBar **)(unaff_EBP + -0x10) = this_00;
  CControlBar::CControlBar(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CPtrArray::CPtrArray((CPtrArray *)(this_00 + 0x7c));
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this_00 = &PTR_FUN_00433c94;
  *(undefined4 *)(this_00 + 0x3c) = 1;
  *(undefined4 *)(this_00 + 0x78) = uVar1;
  CPtrArray::SetAtGrow((CPtrArray *)(this_00 + 0x7c),*(int *)(this_00 + 0x84),(void *)0x0);
  *(undefined4 *)(this_00 + 0x90) = 0;
  SetRectEmpty((LPRECT)(this_00 + 0x94));
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this_00;
}


