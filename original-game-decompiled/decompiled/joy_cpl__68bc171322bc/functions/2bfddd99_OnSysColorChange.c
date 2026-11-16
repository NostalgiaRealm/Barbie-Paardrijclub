
/* ==== CWnd::OnSysColorChange @ 2bfddd99 ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 2bfddd99-2bfdde22
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_2bfe0d01();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_2bfe13fb();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_2bfdf13c(0x2bfe9d70);
  }
  iVar1 = FUN_2bfe0d01();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_2bfdf08c();
    if (iVar1 != 0) {
      iVar1 = FUN_2bfdf08c();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_2bfe13fb();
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
  FUN_2bfdc039((int *)this);
  return;
}


