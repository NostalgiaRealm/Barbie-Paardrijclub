
/* ==== CWnd::SetDlgItemTextA @ 0041aa6d ==== 
 * signature: void __thiscall SetDlgItemTextA(CWnd * this, int param_1, char * param_2)
 * body: 0041aa6d-0041aa95
 * note: Library Function - Single Match  public: void __thiscall CWnd::SetDlgItemTextA(int,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CWnd::SetDlgItemTextA(int,char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::SetDlgItemTextA(CWnd *this,int param_1,char *param_2)

{
  if (*(int **)(this + 0x34) == (int *)0x0) {
    ::SetDlgItemTextA(*(HWND *)(this + 0x1c),param_1,param_2);
  }
  else {
    (**(code **)(**(int **)(this + 0x34) + 0x8c))();
  }
  return;
}


