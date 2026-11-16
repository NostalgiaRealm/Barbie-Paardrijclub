
/* ==== CWnd::SetScrollInfo @ 004196bd ==== 
 * signature: int __thiscall SetScrollInfo(CWnd * this, int param_1, tagSCROLLINFO * param_2, int param_3)
 * body: 004196bd-0041970d
 * note: Library Function - Single Match  public: int __thiscall CWnd::SetScrollInfo(int,struct tagSCROLLINFO *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SetScrollInfo(int,struct tagSCROLLINFO *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::SetScrollInfo(CWnd *this,int param_1,tagSCROLLINFO *param_2,int param_3)

{
  int iVar1;
  HWND hwnd;
  
  if (DAT_004400fc < 0x333) {
    iVar1 = 0;
  }
  else {
    hwnd = *(HWND *)(this + 0x1c);
    if (param_1 != 2) {
      iVar1 = (**(code **)(*(int *)this + 0x70))(param_1);
      if (iVar1 != 0) {
        hwnd = *(HWND *)(iVar1 + 0x1c);
        param_1 = 2;
      }
    }
    param_2->cbSize = 0x1c;
    ::SetScrollInfo(hwnd,param_1,param_2,param_3);
    iVar1 = 1;
  }
  return iVar1;
}


