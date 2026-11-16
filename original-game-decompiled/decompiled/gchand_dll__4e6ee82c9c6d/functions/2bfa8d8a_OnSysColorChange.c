
/* ==== CWnd::OnSysColorChange @ 2bfa8d8a ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bfa8d8a-2bfa8e13
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bfab2a9();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bfab770();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bfa945f(0x2bfb36f8);
  }
  iVar1 = FUN_2bfab2a9();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfa9579();
    if (iVar1 != 0) {
      iVar1 = FUN_2bfa9579();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bfab770();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_2bfa702a((int *)this);
  return;
}


