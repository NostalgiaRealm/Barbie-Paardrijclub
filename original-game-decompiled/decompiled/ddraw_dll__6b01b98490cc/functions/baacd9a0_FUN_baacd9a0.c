
/* ==== FUN_baacd9a0 @ baacd9a0 ==== 
 * signature: undefined4 __cdecl FUN_baacd9a0(int * param_1)
 * body: baacd9a0-baacdae9
 */

undefined4 __cdecl FUN_baacd9a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[3];
  puVar10 = (undefined4 *)param_1[7];
  piVar1 = *(int **)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    if (param_1[8] == *piVar1) goto LAB_baacda60;
    if (piVar1 != (int *)0x0) {
      FUN_baac8b80(piVar1);
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  iVar4 = (int)(param_1[5] + (param_1[5] >> 0x1f & 3U)) >> 2;
  iVar2 = param_1[6];
  puVar5 = (uint *)FUN_baac8b60(iVar2 * iVar4 * 2 + 4);
  if (puVar5 == (uint *)0x0) {
    uVar6 = FUN_baacd170(param_1);
    return uVar6;
  }
  puVar7 = FUN_baacdaf0((int)puVar10,param_1[4],iVar4,iVar2,puVar5,param_1[8],param_1[0xd]);
  uVar6 = FUN_baac8ba0(puVar5,(SIZE_T)puVar7);
  *(undefined4 *)param_1[0xe] = uVar6;
  if (*(int *)param_1[0xe] == 0) {
    FUN_baac8b80(puVar5);
  }
LAB_baacda60:
  if (*(int *)param_1[0xe] == 0) {
    uVar6 = FUN_baacd170(param_1);
    return uVar6;
  }
  pbVar9 = (byte *)(*(int *)param_1[0xe] + 4);
  while (bVar3 = *pbVar9, bVar3 != 0) {
    while (pbVar9 = pbVar9 + 1, bVar3 != 0) {
      uVar8 = (uint)bVar3;
      if ((bVar3 & 0x80) == 0) {
        while (bVar3 != 0) {
          uVar6 = *puVar10;
          puVar10 = puVar10 + 1;
          bVar3 = (char)uVar8 - 1;
          uVar8 = (uint)bVar3;
          *puVar11 = uVar6;
          puVar11 = puVar11 + 1;
        }
      }
      else {
        puVar11 = puVar11 + (0x100 - uVar8);
        puVar10 = puVar10 + (0x100 - uVar8);
      }
      bVar3 = *pbVar9;
    }
    puVar11 = (undefined4 *)((int)puVar11 + (*param_1 - param_1[1] & 0xfffffffcU));
    puVar10 = (undefined4 *)((int)puVar10 + (param_1[4] - param_1[5] & 0xfffffffcU));
  }
  return 0;
}


