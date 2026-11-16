
/* ==== FUN_70053980 @ 70053980 ==== 
 * signature: undefined4 __cdecl FUN_70053980(int param_1, int param_2, undefined4 * param_3)
 * body: 70053980-70053af7
 */

undefined4 __cdecl FUN_70053980(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined3 extraout_var;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)FUN_70057b90(0x60);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar3 = (undefined4 *)(param_2 + 8);
  puVar8 = puVar2;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar2[0x17] = *(uint *)(param_2 + 4) >> 0x10;
  if ((*(SIZE_T *)(param_1 + 0x40) != 0) && (param_3 != (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)FUN_70057b90(*(SIZE_T *)(param_1 + 0x40));
    puVar2[0x14] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_70057c00(puVar2);
      return 0x8007000e;
    }
    uVar7 = *(uint *)(param_1 + 0x40);
    for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if (*(int *)(param_2 + 0x58) != 0) {
    FUN_70044940(&local_4,(short *)(*(int *)(param_2 + 0x58) + param_2));
    puVar2[0xc] = local_4;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xe0);
  if (puVar3 != (undefined4 *)0x0) {
    do {
      bVar1 = FUN_70053950((int)puVar3,param_2 + 8);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      puVar3 = (undefined4 *)puVar3[0x15];
    } while (puVar3 != (undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      if ((*(uint *)(param_1 + 0xc) & 0x200) == 0) {
        puVar2[0x15] = puVar3[0x15];
        if ((LPVOID)puVar3[0xc] != (LPVOID)0x0) {
          FUN_70057c00((LPVOID)puVar3[0xc]);
        }
        if ((LPVOID)puVar3[0x14] != (LPVOID)0x0) {
          FUN_70057c00((LPVOID)puVar3[0x14]);
        }
        puVar8 = puVar2;
        puVar9 = puVar3;
        for (iVar5 = 0x18; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      else if ((LPVOID)puVar2[0xc] != (LPVOID)0x0) {
        FUN_70057c00((LPVOID)puVar2[0xc]);
      }
      DVar4 = GetTickCount();
      puVar3[0x16] = DVar4;
      FUN_70057c00(puVar2);
      return 0;
    }
  }
  puVar2[0x15] = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 **)(param_1 + 0xe0) = puVar2;
  DVar4 = GetTickCount();
  puVar2[0x16] = DVar4;
  return 0;
}


