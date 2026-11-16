
/* ==== CWnd::ShowWindow @ 0041ac4c ==== 
 * signature: int __thiscall ShowWindow(CWnd * this, int param_1)
 * body: 0041ac4c-0041ac6e
 * note: Library Function - Single Match  public: int __thiscall CWnd::ShowWindow(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ShowWindow(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ShowWindow(CWnd *this,int param_1)

{
  int iVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    iVar1 = ::ShowWindow(*(HWND *)(this + 0x1c),param_1);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0xa8))();
  }
  return iVar1;
}


