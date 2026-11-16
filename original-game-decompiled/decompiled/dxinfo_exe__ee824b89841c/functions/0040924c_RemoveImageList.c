
/* ==== RemoveImageList @ 0040924c ==== 
 * signature: undefined __thiscall RemoveImageList(void * this, WPARAM param_1)
 * body: 0040924c-00409284
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CTreeCtrl::RemoveImageList(int)  protected: void __thiscall CTreeView::RemoveImageList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CTreeCtrl::RemoveImageList(int)
    protected: void __thiscall CTreeView::RemoveImageList(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveImageList(void *this,WPARAM param_1)

{
  _IMAGELIST *p_Var1;
  CImageList *pCVar2;
  
  p_Var1 = (_IMAGELIST *)SendMessageA(*(HWND *)((int)this + 0x1c),0x1108,param_1,0);
  pCVar2 = CImageList::FromHandlePermanent(p_Var1);
  if (pCVar2 != (CImageList *)0x0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1109,param_1,0);
  }
  return;
}


