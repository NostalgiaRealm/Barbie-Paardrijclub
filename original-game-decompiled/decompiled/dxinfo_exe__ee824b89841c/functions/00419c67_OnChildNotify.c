
/* ==== CWnd::OnChildNotify @ 00419c67 ==== 
 * signature: int __thiscall OnChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
 * body: 00419c67-00419cc7
 * note: Library Function - Single Match  protected: virtual int __thiscall CWnd::OnChildNotify(unsigned int,unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual int __thiscall CWnd::OnChildNotify(unsigned int,unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::OnChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  LRESULT LVar1;
  int iVar2;
  
  if (*(int *)(this + 0x38) == 0) {
    iVar2 = ReflectChildNotify(this,param_1,param_2,param_3,param_4);
  }
  else {
    LVar1 = SendMessageA(*(HWND *)(this + 0x1c),param_1 + 0x2000,param_2,param_3);
    if (((param_1 < 0x132) || (0x138 < param_1)) || (LVar1 != 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = LVar1;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}


