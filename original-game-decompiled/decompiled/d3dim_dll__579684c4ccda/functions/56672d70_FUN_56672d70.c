
/* ==== FUN_56672d70 @ 56672d70 ==== 
 * signature: undefined4 __stdcall FUN_56672d70(int param_1, int param_2, undefined4 * param_3)
 * body: 56672d70-56672e50
 */

undefined4 FUN_56672d70(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x96e);
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    return 0x88760302;
  }
  if (iVar1 != 0) {
    if (param_2 == 1) {
      puVar4 = (undefined4 *)(iVar1 + 0xdc);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_3 = *puVar4;
        puVar4 = puVar4 + 1;
        param_3 = param_3 + 1;
      }
      return uVar2;
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return 0x80070057;
      }
      puVar4 = (undefined4 *)(iVar1 + 0x5c);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_3 = *puVar4;
        puVar4 = puVar4 + 1;
        param_3 = param_3 + 1;
      }
      return uVar2;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x9c);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
  if (param_2 == 1) {
    puVar4 = (undefined4 *)(iVar1 + 0xa8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return 0x80070057;
    }
    puVar4 = (undefined4 *)(iVar1 + 0x10);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    return uVar2;
  }
  puVar4 = (undefined4 *)(iVar1 + 0x5c);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_3 = *puVar4;
    puVar4 = puVar4 + 1;
    param_3 = param_3 + 1;
  }
  return uVar2;
}


