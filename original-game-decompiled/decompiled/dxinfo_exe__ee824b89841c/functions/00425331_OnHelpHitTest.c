
/* ==== CControlBar::OnHelpHitTest @ 00425331 ==== 
 * signature: long __thiscall OnHelpHitTest(CControlBar * this, uint param_1, long param_2)
 * body: 00425331-0042537f
 * note: Library Function - Single Match  public: long __thiscall CControlBar::OnHelpHitTest(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: long __thiscall CControlBar::OnHelpHitTest(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CControlBar::OnHelpHitTest(CControlBar *this,uint param_1,long param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  CPoint aCStack_14 [8];
  undefined4 uStack_c;
  
  uStack_c = 0;
  CPoint::CPoint(aCStack_14,param_2);
  iVar1 = (**(code **)(*(int *)this + 0x6c))();
  if (iVar1 == -1) {
    uVar3 = GetDlgCtrlID(*(HWND *)(this + 0x1c));
    if ((uVar3 & 0xffff) == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (uVar3 & 0xffff) + 0x50000;
    }
  }
  else {
    lVar2 = iVar1 + 0x10000;
  }
  return lVar2;
}


