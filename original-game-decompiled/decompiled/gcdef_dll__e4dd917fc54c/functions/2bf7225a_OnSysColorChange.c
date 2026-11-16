
/* ==== CWnd::OnSysColorChange @ 2bf7225a ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bf7225a-2bf722e3
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bf74b55();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bf755fa();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bf73596(0x2bf7d7f0);
  }
  iVar1 = FUN_2bf74b55();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bf732e8();
    if (iVar1 != 0) {
      iVar1 = FUN_2bf732e8();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bf755fa();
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
  FUN_2bf704fa((int *)this);
  return;
}


