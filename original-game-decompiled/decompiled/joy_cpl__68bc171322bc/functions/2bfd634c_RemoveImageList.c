
/* ==== RemoveImageList @ 2bfd634c ==== 
 * signature: undefined __thiscall RemoveImageList(void * this, WPARAM param_1)
 * body: 2bfd634c-2bfd6384
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CTreeCtrl::RemoveImageList(int)  protected: void __thiscall CTreeView::RemoveImageList(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CTreeCtrl::RemoveImageList(int)
    protected: void __thiscall CTreeView::RemoveImageList(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall RemoveImageList(void *this,WPARAM param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)SendMessageA(*(HWND *)((int)this + 0x1c),0x1002,param_1,0);
  pvVar1 = FUN_2bfd65cb(pvVar1);
  if (pvVar1 != (void *)0x0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0x1003,param_1,0);
  }
  return;
}


