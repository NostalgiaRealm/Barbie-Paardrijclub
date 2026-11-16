
/* ==== CWnd::AttachControlSite @ 0041ad02 ==== 
 * signature: void __thiscall AttachControlSite(CWnd * this, CWnd * param_1)
 * body: 0041ad02-0041ad48
 * note: Library Function - Single Match  public: void __thiscall CWnd::AttachControlSite(class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::AttachControlSite(class CWnd *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::AttachControlSite(CWnd *this,CWnd *param_1)

{
  int iVar1;
  void *pvVar2;
  
  if ((((this != (CWnd *)0x0) && (*(int *)(this + 0x38) == 0)) && (param_1 != (CWnd *)0x0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    pvVar2 = CMapPtrToPtr::GetValueAt
                       ((CMapPtrToPtr *)(*(int *)(param_1 + 0x34) + 0x20),*(void **)(this + 0x1c));
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x24);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x38) == pvVar2)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
      }
      *(void **)(this + 0x38) = pvVar2;
      *(CWnd **)((int)pvVar2 + 0x24) = this;
    }
  }
  return;
}


