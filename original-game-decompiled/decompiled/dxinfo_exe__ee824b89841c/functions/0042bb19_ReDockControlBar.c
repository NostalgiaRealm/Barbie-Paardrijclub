
/* ==== CFrameWnd::ReDockControlBar @ 0042bb19 ==== 
 * signature: void __thiscall ReDockControlBar(CFrameWnd * this, CControlBar * param_1, CDockBar * param_2, tagRECT * param_3)
 * body: 0042bb19-0042bba8
 * note: Library Function - Single Match  public: void __thiscall CFrameWnd::ReDockControlBar(class CControlBar *,class CDockBar *,struct tagRECT const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CFrameWnd::ReDockControlBar(class CControlBar *,class CDockBar *,struct
   tagRECT const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CFrameWnd::ReDockControlBar(CFrameWnd *this,CControlBar *param_1,CDockBar *param_2,tagRECT *param_3)

{
  CControlBar *this_00;
  uint uVar1;
  uint *puVar2;
  CControlBar *pCVar3;
  int iVar4;
  
  if (param_2 == (CDockBar *)0x0) {
    pCVar3 = (CControlBar *)0x0;
    puVar2 = &DAT_00434150;
    do {
      this_00 = GetControlBar(this,*puVar2);
      if (this_00 != (CControlBar *)0x0) {
        iVar4 = -1;
        uVar1 = GetDlgCtrlID(*(HWND *)(param_1 + 0x1c));
        iVar4 = CDockBar::FindBar((CDockBar *)this_00,(CControlBar *)(uVar1 & 0xffff),iVar4);
        if (0 < iVar4) break;
      }
      if (((puVar2[1] ^ *(uint *)(param_1 + 100)) & 0xf000) == 0) {
        pCVar3 = GetControlBar(this,*puVar2);
      }
      puVar2 = puVar2 + 2;
      this_00 = (CControlBar *)param_2;
    } while (puVar2 < "CPtrArray");
    param_2 = (CDockBar *)this_00;
    if (param_2 == (CDockBar *)0x0) {
      param_2 = (CDockBar *)pCVar3;
    }
  }
  CDockBar::ReDockControlBar(param_2,param_1,param_3);
  return;
}


