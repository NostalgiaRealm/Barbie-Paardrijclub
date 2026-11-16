
/* ==== CWnd::OnDevModeChange @ 2bfdde6f ==== 
 * signature: void __thiscall OnDevModeChange(CWnd * this, char * param_1)
 * body: 2bfdde6f-2bfddec1
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnDevModeChange(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnDevModeChange(char *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnDevModeChange(CWnd *this,char *param_1)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_2bfdf08c();
  if (iVar1 != 0) {
    iVar1 = FUN_2bfdf08c();
    if (*(CWnd **)(iVar1 + 0x1c) == this) {
      iVar1 = FUN_2bfe0d01();
      FUN_2bfdf095(*(void **)(iVar1 + 4),param_1);
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_2bfdbffd();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  return;
}


