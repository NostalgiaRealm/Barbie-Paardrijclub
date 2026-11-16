
/* ==== CWnd::GetWindowTextA @ 0041ab78 ==== 
 * signature: int __thiscall GetWindowTextA(CWnd * this, char * param_1, int param_2)
 * body: 0041ab78-0041aba0
 * note: Library Function - Single Match  public: int __thiscall CWnd::GetWindowTextA(char *,int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::GetWindowTextA(char *,int)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::GetWindowTextA(CWnd *this,char *param_1,int param_2)

{
  int iVar1;
  
  if (*(int **)(this + 0x38) == (int *)0x0) {
    iVar1 = ::GetWindowTextA(*(HWND *)(this + 0x1c),param_1,param_2);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x38) + 0x8c))();
  }
  return iVar1;
}


