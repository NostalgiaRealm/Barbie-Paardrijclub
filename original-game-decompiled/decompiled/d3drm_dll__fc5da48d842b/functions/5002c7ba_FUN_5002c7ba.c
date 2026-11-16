
/* ==== FUN_5002c7ba @ 5002c7ba ==== 
 * signature: int __cdecl FUN_5002c7ba(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 5002c7ba-5002c8ed
 */

int __cdecl
FUN_5002c7ba(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool in_ZF;
  
  if (!in_ZF) {
    if ((*(int *)(param_2 + 0x10) == 0) || (*(int *)(param_3 + 0x14) == 0)) {
      if ((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_3 + 0x10) == 0)) {
        iVar1 = FUN_5002c8f0(param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        iVar1 = FUN_5002cb30(param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      iVar1 = FUN_5002ca00(param_2,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    *param_6 = 1;
  }
  if (param_5 != 0) {
    if (*(int *)(param_3 + 0x47c) == 0) {
      puVar3 = (undefined4 *)(param_2 + 0x74);
      puVar4 = *(undefined4 **)(*(int *)(param_3 + 0x478) + 0x38);
      for (uVar2 = *(uint *)(param_2 + 0x70) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_3 + 0x480) + 0x50))
                        (*(int **)(param_3 + 0x480),&stack0x00000000);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,0,0,*(undefined4 *)(param_2 + 0x70));
      if (iVar1 != 0) {
        return iVar1;
      }
      (**(code **)(*(int *)(param_2 + 0x74) + 8))((int *)(param_2 + 0x74));
    }
    puVar3 = (undefined4 *)(param_2 + 0x74);
    puVar4 = (undefined4 *)(param_3 + 0x74);
    for (uVar2 = *(uint *)(param_2 + 0x70) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_3 + 0x70) = *(undefined4 *)(param_2 + 0x70);
    *param_7 = 1;
  }
  if (*(int *)(param_3 + 100) != 0) {
    FUN_5002a960(param_3);
  }
  if (*(int *)(param_2 + 100) != 0) {
    FUN_5002b8a0(param_3,*(undefined4 *)(param_2 + 0x68));
  }
  return 0;
}


