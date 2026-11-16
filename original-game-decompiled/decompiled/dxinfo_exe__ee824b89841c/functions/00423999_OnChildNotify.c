
/* ==== CStatusBar::OnChildNotify @ 00423999 ==== 
 * signature: int __thiscall OnChildNotify(CStatusBar * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 00423999-004239c9
 * note: Library Function - Single Match  protected: virtual int __thiscall CStatusBar::OnChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual int __thiscall CStatusBar::OnChildNotify(unsigned int,unsigned int,long,long
   *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CStatusBar::OnChildNotify(CStatusBar *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
  if (param_1 == 0x2b) {
    (**(code **)(*(int *)this + 0xe8))(param_3);
    iVar1 = 1;
  }
  else {
    iVar1 = CWnd::OnChildNotify((CWnd *)this,param_1,param_2,param_3,param_4);
  }
  return iVar1;
}


