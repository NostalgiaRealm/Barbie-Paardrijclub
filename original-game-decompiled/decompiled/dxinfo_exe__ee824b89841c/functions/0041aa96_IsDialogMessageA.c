
/* ==== CWnd::IsDialogMessageA @ 0041aa96 ==== 
 * signature: int __thiscall IsDialogMessageA(CWnd * this, tagMSG * param_1)
 * body: 0041aa96-0041aac6
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsDialogMessageA(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsDialogMessageA(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsDialogMessageA(CWnd *this,tagMSG *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  if (((byte)this[0x25] & 1) == 0) {
    iVar2 = ::IsDialogMessageA(*(HWND *)(this + 0x1c),param_1);
  }
  else {
    pAVar1 = AfxGetModuleState();
    iVar2 = (**(code **)(**(int **)(pAVar1 + 0x1038) + 0x24))(this,param_1);
  }
  return iVar2;
}


