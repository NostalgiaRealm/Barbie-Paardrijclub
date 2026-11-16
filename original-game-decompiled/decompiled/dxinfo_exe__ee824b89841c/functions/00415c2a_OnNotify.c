
/* ==== CFileDialog::OnNotify @ 00415c2a ==== 
 * signature: int __thiscall OnNotify(CFileDialog * this, uint param_1, long param_2, long * param_3)
 * body: 00415c2a-00415d06
 * note: Library Function - Single Match  protected: virtual int __thiscall CFileDialog::OnNotify(unsigned int,long,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual int __thiscall CFileDialog::OnNotify(unsigned int,long,long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CFileDialog::OnNotify(CFileDialog *this,uint param_1,long param_2,long *param_3)

{
  int iVar1;
  LRESULT LVar2;
  long lVar3;
  
  iVar1 = FUN_004191c2(this,param_1,(undefined4 *)param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == -0x25f) {
      (**(code **)(*(int *)this + 0xf0))();
    }
    else if (iVar1 == -0x25e) {
      lVar3 = (**(code **)(*(int *)this + 0xdc))();
      *param_3 = lVar3;
    }
    else if (iVar1 == -0x25d) {
      LVar2 = SendMessageA(*(HWND *)(this + 0x1c),0x111,0xe146,0);
      if (LVar2 == 0) {
        SendMessageA(*(HWND *)(this + 0x1c),0x365,0,0);
      }
    }
    else if (iVar1 == -0x25c) {
      lVar3 = (**(code **)(*(int *)this + 0xd8))(*(undefined4 *)(param_2 + 0x10));
      *param_3 = lVar3;
    }
    else if (iVar1 == -0x25b) {
      (**(code **)(*(int *)this + 0xec))();
    }
    else if (iVar1 == -0x25a) {
      (**(code **)(*(int *)this + 0xe8))();
    }
    else {
      if (iVar1 != -0x259) {
        return 0;
      }
      (**(code **)(*(int *)this + 0xe4))();
    }
  }
  return 1;
}


