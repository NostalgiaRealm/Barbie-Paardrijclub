
/* ==== CWnd::OnMeasureItem @ 004185d9 ==== 
 * signature: void __thiscall OnMeasureItem(CWnd * this, int param_1, tagMEASUREITEMSTRUCT * param_2)
 * body: 004185d9-00418652
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnMeasureItem(int,struct tagMEASUREITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnMeasureItem(int,struct tagMEASUREITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnMeasureItem(CWnd *this,int param_1,tagMEASUREITEMSTRUCT *param_2)

{
  CNoTrackObject *pCVar1;
  HMENU__ *pHVar2;
  CMenu *pCVar3;
  CWnd *this_00;
  int iVar4;
  
  if (*(int *)param_2 == 1) {
    pCVar1 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_0043ff10,
                        CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
    if (*(HWND *)(pCVar1 + 0x50) == *(HWND *)(this + 0x1c)) {
      pHVar2 = *(HMENU__ **)(pCVar1 + 0x54);
    }
    else {
      pHVar2 = GetMenu(*(HWND *)(this + 0x1c));
    }
    pCVar3 = CMenu::FromHandle(pHVar2);
    pCVar3 = FindPopupMenuFromID(pCVar3,*(uint *)(param_2 + 8));
    if (pCVar3 != (CMenu *)0x0) {
      (**(code **)(*(int *)pCVar3 + 0x18))(param_2);
    }
  }
  else {
    this_00 = GetDescendantWindow(*(HWND__ **)(this + 0x1c),*(int *)(param_2 + 4),1);
    if ((this_00 != (CWnd *)0x0) &&
       (iVar4 = SendChildNotifyLastMsg(this_00,(long *)0x0), iVar4 != 0)) {
      return;
    }
  }
  Default(this);
  return;
}


