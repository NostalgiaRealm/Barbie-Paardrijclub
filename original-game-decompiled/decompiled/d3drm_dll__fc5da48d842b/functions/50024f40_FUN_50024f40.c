
/* ==== FUN_50024f40 @ 50024f40 ==== 
 * signature: undefined4 __stdcall FUN_50024f40(int param_1, float param_2, int param_3, int param_4, int param_5)
 * body: 50024f40-500250f5
 */

undefined4 FUN_50024f40(int param_1,float param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int *local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010e20((int *)&local_8,0x18);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_8[2] = (int)param_2;
  local_8[3] = param_3;
  local_8[4] = param_4;
  local_8[5] = param_5;
  uVar1 = *(uint *)(local_4 + 0x40);
  if (((uVar1 - local_4 == 0x3c) - 1 & uVar1) == 0) {
    *local_8 = local_4 + 0x3c;
    local_8[1] = *(int *)(local_4 + 0x40);
    if (*(int *)(local_4 + 0x3c) - local_4 == 0x3c) {
      *(int **)(local_4 + 0x3c) = local_8;
    }
    else {
      **(undefined4 **)(local_4 + 0x40) = local_8;
    }
    *(int **)(local_4 + 0x40) = local_8;
    return 0;
  }
  for (piVar2 = (int *)((uVar1 - local_4 == 0x3c) - 1 & uVar1);
      (piVar2 != (int *)0x0 && ((float)piVar2[2] <= param_2));
      piVar2 = (int *)((piVar2[1] - local_4 == 0x3c) - 1 & piVar2[1])) {
  }
  if (piVar2 != (int *)0x0) {
    *local_8 = *piVar2;
    local_8[1] = (int)piVar2;
    if (local_4 - *piVar2 == -0x3c) {
      *(int **)(local_4 + 0x40) = local_8;
    }
    else {
      *(int **)(*piVar2 + 4) = local_8;
    }
    *piVar2 = (int)local_8;
    return 0;
  }
  *local_8 = *(int *)(local_4 + 0x3c);
  local_8[1] = local_4 + 0x3c;
  if (*(int *)(local_4 + 0x40) - local_4 == 0x3c) {
    *(int **)(local_4 + 0x40) = local_8;
  }
  else {
    *(int **)(*(int *)(local_4 + 0x3c) + 4) = local_8;
  }
  *(int **)(local_4 + 0x3c) = local_8;
  return 0;
}


