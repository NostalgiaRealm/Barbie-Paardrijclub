
/* ==== FUN_00480d60 @ 00480d60 ==== 
 * signature: undefined __cdecl FUN_00480d60(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, undefined * param_5)
 * body: 00480d60-00480ef4
 */

void __cdecl
FUN_00480d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  int local_14;
  
  iVar1 = param_4;
  local_14 = (int)param_2 - (int)param_1;
  iVar5 = param_4 * 2;
  puVar3 = param_3;
  puVar7 = param_1;
  if (iVar5 <= local_14 >> 2) {
    iVar2 = param_4 * -8;
    puVar9 = param_1 + param_4;
    do {
      param_3 = puVar9 + iVar1;
      puVar7 = puVar9;
      puVar6 = param_1;
      while ((puVar6 != puVar9 && (puVar7 != param_3))) {
        iVar4 = (*(code *)param_5)(*puVar7,*puVar6);
        if (iVar4 == 0) {
          *puVar3 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        puVar3 = puVar3 + 1;
      }
      for (; puVar6 != puVar9; puVar6 = puVar6 + 1) {
        *puVar3 = *puVar6;
        puVar3 = puVar3 + 1;
      }
      for (; puVar7 != param_3; puVar7 = puVar7 + 1) {
        *puVar3 = *puVar7;
        puVar3 = puVar3 + 1;
      }
      param_1 = param_1 + iVar1 * 2;
      puVar9 = puVar9 + iVar1 * 2;
      local_14 = local_14 + iVar2;
      puVar7 = param_1;
    } while (iVar5 <= local_14 >> 2);
  }
  param_1 = (undefined4 *)((int)param_2 - (int)puVar7 >> 2);
  ppuVar8 = (undefined4 **)&param_4;
  if ((int)param_1 <= param_4) {
    ppuVar8 = &param_1;
  }
  puVar9 = puVar7 + (int)*ppuVar8;
  puVar6 = puVar9;
  while ((puVar7 != puVar9 && (puVar6 != param_2))) {
    iVar5 = (*(code *)param_5)(*puVar6,*puVar7);
    if (iVar5 == 0) {
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 1;
    }
    else {
      *puVar3 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar3 + 1;
  }
  for (; puVar7 != puVar9; puVar7 = puVar7 + 1) {
    *puVar3 = *puVar7;
    puVar3 = puVar3 + 1;
  }
  if (puVar6 != param_2) {
    iVar5 = (int)puVar3 - (int)puVar6;
    do {
      *(undefined4 *)((int)puVar6 + iVar5) = *puVar6;
      puVar6 = puVar6 + 1;
    } while (puVar6 != param_2);
  }
  return;
}


