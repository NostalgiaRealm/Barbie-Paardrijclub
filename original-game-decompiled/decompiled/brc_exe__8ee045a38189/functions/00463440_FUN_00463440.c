
/* ==== FUN_00463440 @ 00463440 ==== 
 * signature: undefined __thiscall FUN_00463440(void * this, int param_1, int param_2, uint param_3)
 * body: 00463440-004634fc
 */

void __thiscall FUN_00463440(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 unaff_retaddr;
  
  if ((param_1 != param_2) && (param_3 != 0)) {
    uVar1 = param_3 >> 0xe;
    if ((param_3 & 0x3fff) != 0) {
      uVar1 = uVar1 + 1;
    }
    iVar3 = 0;
    if (uVar1 != 0) {
      do {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))(param_1,0);
        uVar2 = 0x4000;
        if (iVar3 == unaff_EBP) {
          uVar2 = unaff_retaddr;
        }
        (**(code **)(**(int **)((int)this + 0xc) + 4))(&DAT_0080a968,uVar2);
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))(param_2,0);
        (**(code **)(**(int **)((int)this + 0xc) + 8))(&DAT_0080a968,uVar2);
        param_1 = param_1 + 0x4000;
        param_2 = param_2 + 0x4000;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar1);
    }
  }
  return;
}


