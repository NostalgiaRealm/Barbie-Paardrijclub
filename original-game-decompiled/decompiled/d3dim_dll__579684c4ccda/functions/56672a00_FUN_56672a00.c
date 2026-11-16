
/* ==== FUN_56672a00 @ 56672a00 ==== 
 * signature: undefined4 __stdcall FUN_56672a00(int param_1, int param_2, undefined4 * param_3)
 * body: 56672a00-56672d67
 */

undefined4 FUN_56672a00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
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
      puVar4 = param_3;
      puVar5 = (undefined4 *)(iVar1 + 0xdc);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if ((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
         (((param_3[0xb] & 0x7fffffff) == 0 && (param_3[0xf] == 0x3f800000)))) {
        *(undefined4 *)(iVar1 + 0x19c) = 1;
      }
      else {
        *(undefined4 *)(iVar1 + 0x19c) = 0;
      }
      *(int *)(iVar1 + 0x1b8) = *(int *)(iVar1 + 0x1b8) + 1;
      *(undefined4 *)(iVar1 + 0x1b4) = 1;
      return uVar2;
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return 0x80070057;
      }
      puVar4 = param_3;
      puVar5 = (undefined4 *)(iVar1 + 0x5c);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if ((((((param_3[1] & 0x7fffffff) == 0) && ((param_3[2] & 0x7fffffff) == 0)) &&
           ((((param_3[3] & 0x7fffffff) == 0 &&
             (((param_3[4] & 0x7fffffff) == 0 && ((param_3[6] & 0x7fffffff) == 0)))) &&
            ((param_3[7] & 0x7fffffff) == 0)))) &&
          ((((param_3[8] & 0x7fffffff) == 0 && ((param_3[9] & 0x7fffffff) == 0)) &&
           (param_3[0xb] == 0x3f800000)))) && ((param_3[0xf] & 0x7fffffff) == 0)) {
        *(undefined4 *)(iVar1 + 0x1a8) = 1;
      }
      else {
        *(undefined4 *)(iVar1 + 0x1a8) = 0;
      }
      *(int *)(iVar1 + 0x1b0) = *(int *)(iVar1 + 0x1b0) + 1;
      return uVar2;
    }
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0x9c);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
        ((param_3[0xb] & 0x7fffffff) == 0)) && (param_3[0xf] == 0x3f800000)) {
      *(undefined4 *)(iVar1 + 0x1a0) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1a0) = 0;
    }
    *(int *)(iVar1 + 0x1b8) = *(int *)(iVar1 + 0x1b8) + 1;
    return uVar2;
  }
  iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
  if (param_2 == 1) {
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0xa8);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if (((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
        ((param_3[0xb] & 0x7fffffff) == 0)) && (param_3[0xf] == 0x3f800000)) {
      *(undefined4 *)(iVar1 + 0x148) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
    *(undefined4 *)(iVar1 + 0xa4) = 3;
    if (*(int *)(iVar1 + 0x148) == 0) {
      *(undefined4 *)(iVar1 + 0xa4) = 4;
    }
    *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
    *(undefined4 *)(iVar1 + 0x158) = 1;
    return uVar2;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return 0x80070057;
    }
    puVar4 = param_3;
    puVar5 = (undefined4 *)(iVar1 + 0x10);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if ((((param_3[1] & 0x7fffffff) == 0) && ((param_3[2] & 0x7fffffff) == 0)) &&
       (((((param_3[3] & 0x7fffffff) == 0 &&
          ((((param_3[4] & 0x7fffffff) == 0 && ((param_3[6] & 0x7fffffff) == 0)) &&
           ((param_3[7] & 0x7fffffff) == 0)))) &&
         ((((param_3[8] & 0x7fffffff) == 0 && ((param_3[9] & 0x7fffffff) == 0)) &&
          (param_3[0xb] == 0x3f800000)))) && ((param_3[0xf] & 0x7fffffff) == 0)))) {
      *(undefined4 *)(iVar1 + 0x140) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x140) = 0;
    }
    *(undefined4 *)(iVar1 + 0xc) = 4;
    *(int *)(iVar1 + 0x154) = *(int *)(iVar1 + 0x154) + 1;
    return uVar2;
  }
  puVar4 = param_3;
  puVar5 = (undefined4 *)(iVar1 + 0x5c);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((((param_3[3] & 0x7fffffff) == 0) && ((param_3[7] & 0x7fffffff) == 0)) &&
     (((param_3[0xb] & 0x7fffffff) == 0 && (param_3[0xf] == 0x3f800000)))) {
    *(undefined4 *)(iVar1 + 0x144) = 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x144) = 0;
  }
  *(undefined4 *)(iVar1 + 0x58) = 3;
  if (*(int *)(iVar1 + 0x144) == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 4;
  }
  *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
  return uVar2;
}


