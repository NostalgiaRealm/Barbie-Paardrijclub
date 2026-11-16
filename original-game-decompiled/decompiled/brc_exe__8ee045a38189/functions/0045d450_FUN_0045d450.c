
/* ==== FUN_0045d450 @ 0045d450 ==== 
 * signature: undefined __thiscall FUN_0045d450(void * this, int param_1, undefined4 * param_2, undefined4 param_3, short param_4, undefined2 param_5)
 * body: 0045d450-0045d569
 */

void __thiscall
FUN_0045d450(void *this,int param_1,undefined4 *param_2,undefined4 param_3,short param_4,
            undefined2 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_20;
  ushort local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = param_3;
  local_20 = param_1;
  local_4 = param_5;
  if (param_2 == (undefined4 *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
    local_18 = *param_2;
    local_14 = param_2[1];
    local_10 = param_2[2];
    local_c = param_2[3];
  }
  local_1c = (ushort)(param_2 != (undefined4 *)0x0);
  if (param_4 != 0) {
    for (puVar2 = (undefined4 *)**(undefined4 **)((int)this + 0x60);
        puVar2 != *(undefined4 **)((int)this + 0x60); puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_1) {
        return;
      }
    }
  }
  iVar1 = *(int *)((int)this + 0x60);
  if (DAT_0080a4b8 == (int *)0x0) {
    if (DAT_0080a4b4 == DAT_0080a4b0) {
      puVar2 = operator_new(8);
      pvVar3 = operator_new(0xff0);
      puVar2[1] = pvVar3;
      *puVar2 = DAT_0080a4ac;
      piVar4 = (int *)puVar2[1];
      DAT_0080a4b0 = piVar4 + 0x3fc;
      DAT_0080a4ac = puVar2;
      DAT_0080a4b4 = piVar4 + 10;
    }
    else {
      piVar4 = DAT_0080a4b4;
      DAT_0080a4b4 = DAT_0080a4b4 + 10;
    }
  }
  else {
    piVar4 = DAT_0080a4b8;
    DAT_0080a4b8 = (int *)*DAT_0080a4b8;
  }
  if (piVar4 + 2 != (int *)0x0) {
    piVar6 = &local_20;
    piVar7 = piVar4 + 2;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
  }
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + 1;
  return;
}


