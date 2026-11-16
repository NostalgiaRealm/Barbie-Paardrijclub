
/* ==== FUN_5001cd80 @ 5001cd80 ==== 
 * signature: undefined __cdecl FUN_5001cd80(int * param_1)
 * body: 5001cd80-5001cef9
 */

void __cdecl FUN_5001cd80(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_5001cf00(param_1 + 1);
  if (param_1[4] != 0) {
    iVar2 = *(int *)(param_1[4] + 8);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    FUN_50020da0(param_1[4]);
  }
  if (param_1[7] != 0) {
    iVar2 = *(int *)(param_1[7] + 4);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    uVar3 = 0;
    if (*(int *)(param_1[7] + 0xc) != 0) {
      if (*(int *)(param_1[7] + 8) != 0) {
        iVar2 = 0;
        do {
          iVar1 = *(int *)(*(int *)(param_1[7] + 0xc) + 4 + iVar2);
          if (iVar1 != 0) {
            FUN_50020da0(iVar1);
          }
          iVar2 = iVar2 + 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1[7] + 8));
      }
      FUN_50020da0(*(undefined4 *)(param_1[7] + 0xc));
    }
    FUN_50020da0(param_1[7]);
  }
  if (param_1[6] != 0) {
    iVar2 = *(int *)(param_1[6] + 4);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    FUN_50020da0(param_1[6]);
  }
  if (param_1[5] != 0) {
    iVar2 = *(int *)(param_1[5] + 4);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    FUN_50020da0(param_1[5]);
  }
  if (param_1[8] != 0) {
    iVar2 = *(int *)(param_1[8] + 4);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    FUN_50020da0(param_1[8]);
  }
  if (*param_1 != 0) {
    iVar2 = *(int *)(*param_1 + 4);
    if (iVar2 != 0) {
      FUN_50020da0(iVar2);
    }
    iVar2 = 0;
    if (*(int *)(*param_1 + 0xc) != 0) {
      uVar3 = 0;
      if (*(int *)(*param_1 + 8) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*param_1 + 0xc) + 4 + iVar2);
          if (iVar1 != 0) {
            FUN_50020da0(iVar1);
          }
          iVar2 = iVar2 + 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(*param_1 + 8));
      }
      FUN_50020da0(*(undefined4 *)(*param_1 + 0xc));
    }
    FUN_50020da0(*param_1);
  }
  if (param_1 != (int *)0x0) {
    FUN_50020da0(param_1);
  }
  return;
}


