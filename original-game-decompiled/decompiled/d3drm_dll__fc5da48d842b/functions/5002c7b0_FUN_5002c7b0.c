
/* ==== FUN_5002c7b0 @ 5002c7b0 ==== 
 * signature: int __stdcall FUN_5002c7b0(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 5002c7b0-5002c7b9
 */

int FUN_5002c7b0(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_4 [4];
  
  if (param_3 != 0) {
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_2 + 0x14) == 0)) {
      if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_2 + 0x10) == 0)) {
        iVar1 = FUN_5002c8f0(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        iVar1 = FUN_5002cb30(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      iVar1 = FUN_5002ca00(param_1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    *param_5 = 1;
  }
  if (param_4 != 0) {
    if (*(int *)(param_2 + 0x47c) == 0) {
      puVar3 = (undefined4 *)(param_1 + 0x74);
      puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x478) + 0x38);
      for (uVar2 = *(uint *)(param_1 + 0x70) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x480) + 0x50))
                        (*(int **)(param_2 + 0x480),auStack_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,0,0,*(undefined4 *)(param_1 + 0x70));
      if (iVar1 != 0) {
        return iVar1;
      }
      (**(code **)(*(int *)(param_1 + 0x74) + 8))((int *)(param_1 + 0x74));
    }
    puVar3 = (undefined4 *)(param_1 + 0x74);
    puVar4 = (undefined4 *)(param_2 + 0x74);
    for (uVar2 = *(uint *)(param_1 + 0x70) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x70);
    *param_6 = 1;
  }
  if (*(int *)(param_2 + 100) != 0) {
    FUN_5002a960(param_2);
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_5002b8a0(param_2,*(undefined4 *)(param_1 + 0x68));
  }
  return 0;
}


