
/* ==== FUN_00431710 @ 00431710 ==== 
 * signature: undefined __thiscall FUN_00431710(void * this, int * param_1)
 * body: 00431710-00431799
 */

void __thiscall FUN_00431710(void *this,int *param_1)

{
  void *pvVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    pvVar1 = operator_new(6);
    if (DAT_0080a0e6 == 0) {
      iVar2 = 0xc0;
      do {
        (**(code **)(**(int **)((int)this + 0x434) + 0x1c))(pvVar1,iVar2);
        (**(code **)(*param_1 + 0x18))(pvVar1,iVar2);
        iVar2 = iVar2 + 1;
      } while ((short)iVar2 < 0x100);
      FUN_007dd9e0(pvVar1);
      return;
    }
    iVar2 = 0xfe;
    do {
      (**(code **)(**(int **)((int)this + 0x434) + 0x1c))(pvVar1,iVar2);
      (**(code **)(*param_1 + 0x18))(pvVar1,iVar2);
      iVar2 = iVar2 + 1;
    } while ((short)iVar2 < 0x100);
    FUN_007dd9e0(pvVar1);
  }
  return;
}


