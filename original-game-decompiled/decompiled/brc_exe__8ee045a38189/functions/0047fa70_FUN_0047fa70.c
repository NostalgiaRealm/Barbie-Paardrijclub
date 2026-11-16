
/* ==== FUN_0047fa70 @ 0047fa70 ==== 
 * signature: undefined __cdecl FUN_0047fa70(undefined4 * param_1, undefined4 * param_2, undefined * param_3)
 * body: 0047fa70-0047fc97
 */

void __cdecl FUN_0047fa70(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *local_10;
  
  uVar2 = (int)param_2 - (int)param_1;
  if ((int)(uVar2 & 0xfffffffc) < 0x3c) {
    if ((param_1 != param_2) && (puVar10 = param_1 + 1, puVar10 != param_2)) {
      do {
        uVar1 = *puVar10;
        iVar3 = (*(code *)param_3)(uVar1,*param_1);
        puVar6 = puVar10;
        if (iVar3 == 0) {
          iVar3 = (*(code *)param_3)(uVar1,puVar10[-1]);
          while (iVar3 != 0) {
            *puVar6 = puVar6[-1];
            iVar3 = (*(code *)param_3)(uVar1,puVar6[-2]);
            puVar6 = puVar6 + -1;
          }
          *puVar6 = uVar1;
        }
        else {
          for (; param_1 != puVar6; puVar6 = puVar6 + -1) {
            *puVar6 = puVar6[-1];
          }
          *param_1 = uVar1;
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != param_2);
      return;
    }
  }
  else {
    puVar10 = param_1 + (((int)uVar2 >> 2) - ((int)uVar2 >> 0x1f) >> 1);
    FUN_0047fa70(param_1,puVar10,param_3);
    FUN_0047fa70(puVar10,param_2,param_3);
    iVar8 = (int)param_2 - (int)puVar10 >> 2;
    iVar3 = (int)puVar10 - (int)param_1 >> 2;
    if ((iVar3 != 0) && (iVar8 != 0)) {
      if (iVar8 + iVar3 == 2) {
        iVar3 = (*(code *)param_3)(*puVar10,*param_1);
        if (iVar3 != 0) {
          uVar1 = *param_1;
          *param_1 = *puVar10;
          *puVar10 = uVar1;
          return;
        }
      }
      else {
        if (iVar8 < iVar3) {
          iVar4 = iVar3 - ((int)puVar10 - (int)param_1 >> 0x1f) >> 1;
          puVar6 = param_1 + iVar4;
          puVar5 = (undefined4 *)FUN_00480fc0((int)puVar10,(int)param_2,puVar6,param_3);
          iVar9 = (int)puVar5 - (int)puVar10 >> 2;
        }
        else {
          iVar9 = iVar8 - ((int)param_2 - (int)puVar10 >> 0x1f) >> 1;
          puVar5 = puVar10 + iVar9;
          puVar6 = (undefined4 *)FUN_00481010((int)param_1,(int)puVar10,puVar5,param_3);
          iVar4 = (int)puVar6 - (int)param_1 >> 2;
        }
        if ((puVar6 != puVar10) && (puVar10 != puVar5)) {
          iVar11 = (int)puVar10 - (int)puVar6 >> 2;
          iVar7 = FUN_004651f0((int)puVar5 - (int)puVar6 >> 2,iVar11);
          if (iVar7 != 0) {
            local_10 = puVar6 + iVar7 + -1;
            do {
              FUN_00465210((int)puVar6,(int)puVar5,local_10,iVar11);
              iVar7 = iVar7 + -1;
              local_10 = local_10 + -1;
            } while (iVar7 != 0);
          }
        }
        FUN_00480180(param_1,puVar6,(int)(puVar6 + iVar9),iVar4,iVar9,param_3);
        FUN_00480180(puVar6 + iVar9,puVar5,(int)param_2,iVar3 - iVar4,iVar8 - iVar9,param_3);
      }
    }
  }
  return;
}


