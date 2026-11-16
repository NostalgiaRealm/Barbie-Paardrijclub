
/* ==== FUN_0040edf0 @ 0040edf0 ==== 
 * signature: int __thiscall FUN_0040edf0(void * this, int param_1)
 * body: 0040edf0-0040efb3
 */

int __thiscall FUN_0040edf0(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9e49;
  local_c = ExceptionList;
  DAT_00809a88 = DAT_00809a88 + 1;
  local_10 = 0;
  if (DAT_00809a84 == (int *)0x0) {
    if (DAT_00809a80 == DAT_00809a7c) {
      ExceptionList = &local_c;
      puVar4 = operator_new(8);
      pvVar5 = operator_new(0xffc);
      puVar4[1] = pvVar5;
      *puVar4 = DAT_00809a78;
      local_14 = (int *)puVar4[1];
      DAT_00809a7c = local_14 + 0x3ff;
      DAT_00809a78 = puVar4;
      DAT_00809a80 = local_14 + 3;
    }
    else {
      local_14 = DAT_00809a80;
      DAT_00809a80 = DAT_00809a80 + 3;
      ExceptionList = &local_c;
    }
  }
  else {
    local_14 = DAT_00809a84;
    DAT_00809a84 = (int *)*DAT_00809a84;
    ExceptionList = &local_c;
  }
  *local_14 = (int)local_14;
  local_14[1] = (int)local_14;
  piVar1 = (int *)((int)this + 4);
  local_4 = 0;
  iVar6 = *(int *)((int)this + 8) - *piVar1;
  piVar2 = local_14;
  while (local_14 = piVar2, iVar6 >> 3 <= param_1) {
    piVar2 = *(int **)((int)this + 8);
    if (piVar2 == *(int **)((int)this + 0xc)) {
      FUN_0040f200(piVar1,piVar2,(int *)&local_14);
    }
    else {
      local_4._1_3_ = (uint3)((uint)local_4 >> 8);
      local_4._0_1_ = 1;
      if (piVar2 != (int *)0x0) {
        FUN_0040f680(piVar2,(int *)&local_14);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 8;
    }
    piVar2 = local_14;
    iVar6 = *(int *)((int)this + 8) - *piVar1;
  }
  iVar6 = *piVar1;
  local_4 = 0xffffffff;
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    piVar3 = (int *)*piVar1;
    FUN_0040f650(&local_14,piVar1);
    piVar1 = piVar3;
  }
  *local_14 = (int)DAT_00809a84;
  DAT_00809a88 = DAT_00809a88 + -1;
  DAT_00809a84 = local_14;
  puVar4 = DAT_00809a78;
  if (DAT_00809a88 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_00809a78 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_00809a78;
    }
    DAT_00809a84 = (int *)0x0;
    DAT_00809a80 = (int *)0x0;
    DAT_00809a7c = (int *)0x0;
    DAT_00809a78 = (undefined4 *)0x0;
  }
  ExceptionList = local_c;
  return iVar6 + param_1 * 8;
}


