
/* ==== CWnd::DestroyWindow @ 0041831f ==== 
 * signature: int __thiscall DestroyWindow(CWnd * this)
 * body: 0041831f-0041836d
 * note: Library Function - Single Match  public: virtual int __thiscall CWnd::DestroyWindow(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::DestroyWindow(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::DestroyWindow(CWnd *this)

{
  CWnd *pCVar1;
  int iVar2;
  CHandleMap *this_00;
  void *pvVar3;
  
  pCVar1 = this + 0x1c;
  if (*(int *)pCVar1 == 0) {
    iVar2 = 0;
  }
  else {
    this_00 = afxMapHIMAGELIST(0);
    pvVar3 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this_00,*(void **)pCVar1);
    if (*(int **)(this + 0x38) == (int *)0x0) {
      iVar2 = ::DestroyWindow(*(HWND *)pCVar1);
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x38) + 0x58))();
    }
    if (pvVar3 == (void *)0x0) {
      Detach(this);
    }
  }
  return iVar2;
}


