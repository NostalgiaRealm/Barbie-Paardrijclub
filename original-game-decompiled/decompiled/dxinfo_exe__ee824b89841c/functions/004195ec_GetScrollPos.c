
/* ==== CWnd::GetScrollPos @ 004195ec ==== 
 * signature: int __thiscall GetScrollPos(CWnd * this, int param_1)
 * body: 004195ec-00419613
 * note: Library Function - Single Match  public: int __thiscall CWnd::GetScrollPos(int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::GetScrollPos(int)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::GetScrollPos(CWnd *this,int param_1)

{
  int iVar1;
  int unaff_retaddr;
  HWND hWnd;
  
  iVar1 = (**(code **)(*(int *)this + 0x70))(param_1);
  if (iVar1 == 0) {
    hWnd = *(HWND *)(this + 0x1c);
  }
  else {
    unaff_retaddr = 2;
    hWnd = *(HWND *)(iVar1 + 0x1c);
  }
  iVar1 = ::GetScrollPos(hWnd,unaff_retaddr);
  return iVar1;
}


