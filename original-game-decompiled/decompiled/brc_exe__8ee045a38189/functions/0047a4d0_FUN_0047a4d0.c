
/* ==== FUN_0047a4d0 @ 0047a4d0 ==== 
 * signature: undefined4 * __thiscall FUN_0047a4d0(void * this, int * param_1)
 * body: 0047a4d0-0047a62c
 */

undefined4 * __thiscall FUN_0047a4d0(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eda29;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00467450(this);
  local_4 = 0;
  FUN_0049e7b0((undefined4 *)((int)this + 0x20));
  local_4._0_1_ = 1;
  FUN_004976f0((undefined4 *)((int)this + 0x3c));
  local_4._0_1_ = 2;
  FUN_0049e9a0((undefined4 *)((int)this + 0x4c));
  FUN_0049dc60((undefined4 *)((int)this + 0x58));
  *(undefined4 *)((int)this + 0x4c) = &PTR_FUN_007f5954;
  *(undefined ***)this = &PTR_FUN_007f5928;
  *(undefined4 *)((int)this + 0x20) = &PTR_FUN_007f5918;
  *(undefined4 *)((int)this + 0x3c) = &PTR_FUN_007f5908;
  *(undefined ***)((int)this + 0x58) = &PTR_FUN_007f58f0;
  *(int **)((int)this + 0x9c) = param_1;
  iVar1 = param_1[10];
  local_4 = CONCAT31(local_4._1_3_,3);
  if (DAT_0080a4cc == (int *)0x0) {
    if (DAT_0080a4c8 == DAT_0080a4c4) {
      FUN_0047abb0();
      piVar2 = DAT_0080a4c8;
      DAT_0080a4c8 = DAT_0080a4c8 + 3;
    }
    else {
      piVar2 = DAT_0080a4c8;
      DAT_0080a4c8 = DAT_0080a4c8 + 3;
    }
  }
  else {
    piVar2 = DAT_0080a4cc;
    DAT_0080a4cc = (int *)*DAT_0080a4cc;
  }
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = (int)this;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  param_1[0xb] = param_1[0xb] + 1;
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1[10] + 4);
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0x40;
  *(undefined4 *)((int)this + 0xb8) = 0x40;
  iVar1 = *param_1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  uVar3 = (**(code **)(iVar1 + 8))(this);
  *(undefined4 *)((int)this + 0xa8) = uVar3;
  ExceptionList = this;
  return this;
}


