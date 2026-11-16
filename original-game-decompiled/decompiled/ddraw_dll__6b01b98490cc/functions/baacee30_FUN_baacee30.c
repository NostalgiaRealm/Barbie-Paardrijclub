
/* ==== FUN_baacee30 @ baacee30 ==== 
 * signature: undefined4 __cdecl FUN_baacee30(int * param_1)
 * body: baacee30-baacefa8
 */

undefined4 __cdecl FUN_baacee30(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  short *psVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte bVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)param_1[7];
  puVar10 = (undefined4 *)param_1[3];
  psVar5 = *(short **)param_1[0xe];
  if (psVar5 != (short *)0x0) {
    if ((short)param_1[8] == *psVar5) goto LAB_baaceee7;
    if (psVar5 != (short *)0x0) {
      FUN_baac8b80(psVar5);
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  iVar2 = param_1[5];
  iVar3 = param_1[6];
  psVar5 = (short *)FUN_baac8b60(iVar3 * (iVar2 / 2) * 2 + 2);
  if (psVar5 == (short *)0x0) {
    uVar6 = FUN_baacdf00(param_1);
    return uVar6;
  }
  pcVar7 = FUN_baacefb0((int)puVar12,param_1[4],iVar2 / 2,iVar3,psVar5,(short)param_1[8]);
  uVar6 = FUN_baac8ba0(psVar5,(SIZE_T)pcVar7);
  *(undefined4 *)param_1[0xe] = uVar6;
  if (*(int *)param_1[0xe] == 0) {
    FUN_baac8b80(psVar5);
  }
LAB_baaceee7:
  if (*(int *)param_1[0xe] == 0) {
    uVar6 = FUN_baacdf00(param_1);
    return uVar6;
  }
  pbVar9 = (byte *)(*(int *)param_1[0xe] + 2);
  while (bVar8 = *pbVar9, bVar8 != 0) {
    while (pbVar9 = pbVar9 + 1, bVar8 != 0) {
      if ((bVar8 & 0x80) == 0) {
        if (((uint)puVar10 & 3) != 0) {
          uVar1 = *(undefined2 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 2);
          *(undefined2 *)puVar10 = uVar1;
          puVar10 = (undefined4 *)((int)puVar10 + 2);
          bVar8 = bVar8 - 1;
        }
        if (1 < bVar8) {
          bVar4 = bVar8 >> 1;
          bVar8 = bVar8 + bVar4 * -2;
          puVar11 = puVar10;
          do {
            uVar6 = *puVar12;
            puVar10 = puVar11 + 1;
            puVar12 = puVar12 + 1;
            bVar4 = bVar4 - 1;
            *puVar11 = uVar6;
            puVar11 = puVar10;
          } while (bVar4 != 0);
        }
        if (bVar8 != 0) {
          uVar1 = *(undefined2 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 2);
          *(undefined2 *)puVar10 = uVar1;
          puVar10 = (undefined4 *)((int)puVar10 + 2);
        }
      }
      else {
        puVar10 = (undefined4 *)((int)puVar10 + (uint)bVar8 * -2 + 0x200);
        puVar12 = (undefined4 *)((int)puVar12 + (uint)bVar8 * -2 + 0x200);
      }
      bVar8 = *pbVar9;
    }
    puVar10 = (undefined4 *)((int)puVar10 + (*param_1 - param_1[1] & 0xfffffffeU));
    puVar12 = (undefined4 *)((int)puVar12 + (param_1[4] - param_1[5] & 0xfffffffeU));
  }
  return 0;
}


