
/* ==== FUN_0041a310 @ 0041a310 ==== 
 * signature: undefined4 * __thiscall FUN_0041a310(void * this, undefined4 param_1, undefined2 param_2)
 * body: 0041a310-0041a50b
 */

undefined4 * __thiscall FUN_0041a310(void *this,undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea767;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0046fce0(this);
  local_4 = 0;
  FUN_0045c060((undefined4 *)((int)this + 0xd0));
  *(undefined ***)this = &PTR_FUN_007f1d54;
  local_4._0_1_ = 1;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f1d4c;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_007f1d3c;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1d34;
  *(undefined4 *)((int)this + 0xd0) = &PTR_FUN_007f1d2c;
  piVar2 = FUN_0046c780();
  iVar3 = (**(code **)(*piVar2 + 0x3c))();
  *(ushort *)((int)this + 0xe0) = (ushort)(iVar3 != 0);
  if (DAT_00809ee4 != (int *)0x0) {
    FUN_0046ff00(this,(int)DAT_00809ee8);
    goto LAB_0041a471;
  }
  if ((iVar3 != 0) == 0) {
    pvVar4 = operator_new(0x58);
    local_4 = CONCAT31(local_4._1_3_,3);
    if (pvVar4 == (void *)0x0) goto LAB_0041a3e7;
    DAT_00809ee4 = FUN_00471300(pvVar4,1);
  }
  else {
    pvVar4 = operator_new(0x9c);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (pvVar4 == (void *)0x0) {
LAB_0041a3e7:
      DAT_00809ee4 = (int *)0x0;
    }
    else {
      DAT_00809ee4 = FUN_00474000(pvVar4,0,1);
    }
  }
  uVar1 = DAT_0080e9c4;
  DAT_0080e9c4 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*DAT_00809ee4 + 0xc))(0x280,0x1e0,0,0,8);
  pvVar4 = operator_new(0x34);
  if (pvVar4 == (void *)0x0) {
    DAT_00809ee8 = (int *)0x0;
  }
  else {
    DAT_00809ee8 = FUN_0045f920(pvVar4,1);
  }
  (**(code **)(*DAT_00809ee8 + 0x18))(DAT_00809ee4);
  FUN_0046ff00(this,(int)DAT_00809ee8);
  DAT_0080e9c4 = uVar1;
LAB_0041a471:
  *(undefined4 *)((int)this + 0xf0) = param_1;
  *(undefined4 *)((int)this + 0xf4) = param_1;
  *(undefined2 *)((int)this + 0xfc) = param_2;
  *(undefined2 *)((int)this + 0xfa) = 0;
  *(undefined2 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined2 *)((int)this + 0xe8) = 0;
  *(undefined2 *)((int)this + 0xea) = 1;
  *(undefined2 *)((int)this + 0xec) = 1;
  *(undefined2 *)((int)this + 0xee) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined2 *)((int)this + 0x10a) = 0;
  *(undefined2 *)((int)this + 0x108) = 0;
  *(undefined2 *)((int)this + 0x10c) = 0x280;
  *(undefined2 *)((int)this + 0x10e) = 0x1e0;
  *(undefined2 *)((int)this + 0x110) = 0;
  DAT_00809eec = DAT_00809eec + 1;
  ExceptionList = pvStack_c;
  return this;
}


