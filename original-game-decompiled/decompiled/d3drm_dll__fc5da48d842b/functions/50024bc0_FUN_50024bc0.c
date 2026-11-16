
/* ==== FUN_50024bc0 @ 50024bc0 ==== 
 * signature: undefined4 __stdcall FUN_50024bc0(int param_1, float param_2, int * param_3)
 * body: 50024bc0-50024d7f
 */

undefined4 FUN_50024bc0(int param_1,float param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int local_8;
  int *local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010e20((int *)&local_4,0x1c);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_4[2] = (int)param_2;
  local_4[3] = *param_3;
  local_4[4] = param_3[1];
  local_4[5] = param_3[2];
  local_4[6] = param_3[3];
  uVar1 = *(uint *)(local_8 + 0x30);
  if (((uVar1 - local_8 == 0x2c) - 1 & uVar1) == 0) {
    *local_4 = local_8 + 0x2c;
    local_4[1] = *(int *)(local_8 + 0x30);
    if (*(int *)(local_8 + 0x2c) - local_8 == 0x2c) {
      *(int **)(local_8 + 0x2c) = local_4;
    }
    else {
      **(undefined4 **)(local_8 + 0x30) = local_4;
    }
    *(int **)(local_8 + 0x30) = local_4;
    return 0;
  }
  for (piVar2 = (int *)((uVar1 - local_8 == 0x2c) - 1 & uVar1);
      (piVar2 != (int *)0x0 && ((float)piVar2[2] <= param_2));
      piVar2 = (int *)((piVar2[1] - local_8 == 0x2c) - 1 & piVar2[1])) {
  }
  if (piVar2 != (int *)0x0) {
    *local_4 = *piVar2;
    local_4[1] = (int)piVar2;
    if (*piVar2 - local_8 == 0x2c) {
      *(int **)(local_8 + 0x30) = local_4;
    }
    else {
      *(int **)(*piVar2 + 4) = local_4;
    }
    *piVar2 = (int)local_4;
    return 0;
  }
  *local_4 = *(int *)(local_8 + 0x2c);
  local_4[1] = local_8 + 0x2c;
  if (*(int *)(local_8 + 0x30) - local_8 == 0x2c) {
    *(int **)(local_8 + 0x30) = local_4;
  }
  else {
    *(int **)(*(int *)(local_8 + 0x2c) + 4) = local_4;
  }
  *(int **)(local_8 + 0x2c) = local_4;
  return 0;
}


