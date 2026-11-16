
/* ==== CTabCtrl::OnDestroy @ 004092a1 ==== 
 * signature: void __thiscall OnDestroy(CTabCtrl * this)
 * body: 004092a1-004092da
 * note: Library Function - Single Match  protected: void __thiscall CTabCtrl::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CTabCtrl::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CTabCtrl::OnDestroy(CTabCtrl *this)

{
  _IMAGELIST *p_Var1;
  CImageList *pCVar2;
  
  p_Var1 = (_IMAGELIST *)SendMessageA(*(HWND *)(this + 0x1c),0x1302,0,0);
  pCVar2 = CImageList::FromHandlePermanent(p_Var1);
  if (pCVar2 != (CImageList *)0x0) {
    SendMessageA(*(HWND *)(this + 0x1c),0x1303,0,0);
  }
  CWnd::Default((CWnd *)this);
  return;
}


