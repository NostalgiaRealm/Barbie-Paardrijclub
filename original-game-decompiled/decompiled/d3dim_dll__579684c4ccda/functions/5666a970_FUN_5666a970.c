
/* ==== FUN_5666a970 @ 5666a970 ==== 
 * signature: undefined __cdecl FUN_5666a970(undefined4 * param_1)
 * body: 5666a970-5666aa2b
 */

void __cdecl FUN_5666a970(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_50 [18];
  undefined4 uStack_8;
  
  (**(code **)(*(int *)(param_1[4] + 0x54c) + 0x1b4))
            (*(undefined4 *)(*(int *)(param_1[4] + 0x54c) + 0x1b8),0x36,param_1[6],0);
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 8) = param_1[2];
  }
  *(undefined4 *)param_1[2] = param_1[3];
  param_1[3] = 0;
  param_1[2] = 0;
  for (iVar1 = *(int *)(param_1[4] + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if (*(int *)(*(int *)(iVar1 + 0x14) + 0x68) == param_1[6]) {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x20);
      puVar4 = auStack_50;
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_8 = 0;
      (**(code **)(**(int **)(iVar1 + 0x14) + 0x10))(*(int **)(iVar1 + 0x14),auStack_50);
    }
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_5666d3a0((int)param_1);
  return;
}


