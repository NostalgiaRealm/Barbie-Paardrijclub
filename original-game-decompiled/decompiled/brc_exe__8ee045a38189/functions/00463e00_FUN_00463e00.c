
/* ==== FUN_00463e00 @ 00463e00 ==== 
 * signature: undefined __cdecl FUN_00463e00(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00463e00-00463ff8
 */

void __cdecl FUN_00463e00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *local_10;
  
  uVar2 = (int)param_2 - (int)param_1;
  if ((int)(uVar2 & 0xfffffffc) < 0x3c) {
    if ((param_1 != param_2) && (puVar11 = param_1 + 1, puVar11 != param_2)) {
      do {
        puVar1 = (uint *)*puVar11;
        puVar6 = puVar11;
        if (*puVar1 < *(uint *)*param_1) {
          for (; param_1 != puVar6; puVar6 = puVar6 + -1) {
            *puVar6 = puVar6[-1];
          }
          *param_1 = puVar1;
        }
        else {
          puVar8 = (uint *)puVar11[-1];
          puVar5 = puVar11;
          if (*puVar1 < *puVar8) {
            do {
              puVar5 = puVar6 + -1;
              *puVar6 = puVar8;
              puVar8 = (uint *)puVar6[-2];
              puVar6 = puVar5;
            } while (*puVar1 < *puVar8);
          }
          *puVar5 = puVar1;
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 != param_2);
      return;
    }
  }
  else {
    puVar11 = param_1 + (((int)uVar2 >> 2) - ((int)uVar2 >> 0x1f) >> 1);
    FUN_00463e00(param_1,puVar11,param_3);
    FUN_00463e00(puVar11,param_2,param_3);
    iVar3 = (int)param_2 - (int)puVar11 >> 2;
    iVar9 = (int)puVar11 - (int)param_1 >> 2;
    if ((iVar9 != 0) && (iVar3 != 0)) {
      if (iVar3 + iVar9 == 2) {
        puVar1 = (uint *)*param_1;
        if (*(uint *)*puVar11 < *puVar1) {
          *param_1 = (uint *)*puVar11;
          *puVar11 = puVar1;
          return;
        }
      }
      else {
        if (iVar3 < iVar9) {
          iVar4 = iVar9 - ((int)puVar11 - (int)param_1 >> 0x1f) >> 1;
          puVar6 = param_1 + iVar4;
          puVar5 = (undefined4 *)FUN_00465150((int)puVar11,(int)param_2,puVar6);
          iVar10 = (int)puVar5 - (int)puVar11 >> 2;
        }
        else {
          iVar10 = iVar3 - ((int)param_2 - (int)puVar11 >> 0x1f) >> 1;
          puVar5 = puVar11 + iVar10;
          puVar6 = (undefined4 *)FUN_004651a0((int)param_1,(int)puVar11,puVar5);
          iVar4 = (int)puVar6 - (int)param_1 >> 2;
        }
        if ((puVar6 != puVar11) && (puVar11 != puVar5)) {
          iVar12 = (int)puVar11 - (int)puVar6 >> 2;
          iVar7 = FUN_004651f0((int)puVar5 - (int)puVar6 >> 2,iVar12);
          if (iVar7 != 0) {
            local_10 = puVar6 + iVar7 + -1;
            do {
              FUN_00465210((int)puVar6,(int)puVar5,local_10,iVar12);
              iVar7 = iVar7 + -1;
              local_10 = local_10 + -1;
            } while (iVar7 != 0);
          }
        }
        FUN_004644c0(param_1,puVar6,(int)(puVar6 + iVar10),iVar4,iVar10,param_3);
        FUN_004644c0(puVar6 + iVar10,puVar5,(int)param_2,iVar9 - iVar4,iVar3 - iVar10,param_3);
      }
    }
  }
  return;
}


