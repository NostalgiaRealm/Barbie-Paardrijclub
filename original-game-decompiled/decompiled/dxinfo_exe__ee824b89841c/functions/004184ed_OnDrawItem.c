
/* ==== CWnd::OnDrawItem @ 004184ed ==== 
 * signature: void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
 * body: 004184ed-00418529
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDrawItem(int,struct tagDRAWITEMSTRUCT *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDrawItem(CWnd *this,int param_1,tagDRAWITEMSTRUCT *param_2)

{
  CMenu *pCVar1;
  int iVar2;
  
  if (*(int *)param_2 == 1) {
    pCVar1 = CMenu::FromHandlePermanent(*(HMENU__ **)(param_2 + 0x14));
    if (pCVar1 != (CMenu *)0x0) {
      (**(code **)(*(int *)pCVar1 + 0x14))(param_2);
      return;
    }
  }
  else {
    iVar2 = ReflectLastMsg(*(HWND__ **)(param_2 + 0x14),(long *)0x0);
    if (iVar2 != 0) {
      return;
    }
  }
  Default(this);
  return;
}


