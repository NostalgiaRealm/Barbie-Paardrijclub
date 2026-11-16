
/* ==== CWnd::AttachControlSite @ 0041acd2 ==== 
 * signature: void __thiscall AttachControlSite(CWnd * this, CHandleMap * param_1)
 * body: 0041acd2-0041ad01
 * note: Library Function - Single Match  protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::AttachControlSite(class CHandleMap *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CHandleMap *param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  if ((this != (CWnd *)0x0) && (*(int *)(this + 0x38) == 0)) {
    pHVar1 = GetParent(*(HWND *)(this + 0x1c));
    pCVar2 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)param_1,pHVar1);
    if (pCVar2 != (CWnd *)0x0) {
      AttachControlSite(this,pCVar2);
    }
  }
  return;
}


