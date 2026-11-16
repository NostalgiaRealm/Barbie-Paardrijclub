
/* ==== FUN_004807a0 @ 004807a0 ==== 
 * signature: undefined __cdecl FUN_004807a0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, undefined4 * param_6, int param_7, undefined4 param_8, undefined * param_9)
 * body: 004807a0-00480b1e
 */

void __cdecl
FUN_004807a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
            undefined4 *param_6,int param_7,undefined4 param_8,undefined *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_8;
  
  puVar7 = param_2;
  while( true ) {
    if ((param_4 <= param_5) && (puVar6 = param_6, puVar10 = param_1, param_4 <= param_7)) {
      for (; puVar10 != puVar7; puVar10 = puVar10 + 1) {
        *puVar6 = *puVar10;
        puVar6 = puVar6 + 1;
      }
      while ((param_6 != puVar6 && (puVar7 != param_3))) {
        iVar8 = (*(code *)param_9)(*puVar7,*param_6);
        if (iVar8 == 0) {
          *param_1 = *param_6;
          param_6 = param_6 + 1;
        }
        else {
          *param_1 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        param_1 = param_1 + 1;
      }
      for (; param_6 != puVar6; param_6 = param_6 + 1) {
        *param_1 = *param_6;
        param_1 = param_1 + 1;
      }
      if (puVar7 == param_3) {
        return;
      }
      iVar8 = (int)param_1 - (int)puVar7;
      do {
        *(undefined4 *)((int)puVar7 + iVar8) = *puVar7;
        puVar7 = puVar7 + 1;
      } while (puVar7 != param_3);
      return;
    }
    puVar6 = param_6;
    puVar10 = puVar7;
    if (param_5 <= param_7) break;
    if (param_5 < param_4) {
      local_8 = param_4 / 2;
      puVar6 = param_1 + local_8;
      iVar8 = (int)param_3 - (int)puVar7 >> 2;
      while (iVar2 = iVar8, 0 < iVar2) {
        iVar8 = iVar2 / 2;
        iVar4 = (*(code *)param_9)(puVar10[iVar8],*puVar6);
        if (iVar4 != 0) {
          puVar10 = puVar10 + iVar8 + 1;
          iVar8 = iVar2 + (-1 - iVar8);
        }
      }
      param_2 = (undefined4 *)((int)puVar10 - (int)puVar7 >> 2);
    }
    else {
      param_2 = (undefined4 *)(param_5 / 2);
      puVar10 = puVar7 + (int)param_2;
      iVar8 = (int)puVar7 - (int)param_1 >> 2;
      puVar6 = param_1;
      while (iVar2 = iVar8, 0 < iVar2) {
        iVar8 = iVar2 / 2;
        iVar4 = (*(code *)param_9)(*puVar10,puVar6[iVar8]);
        if (iVar4 == 0) {
          puVar6 = puVar6 + iVar8 + 1;
          iVar8 = iVar2 + (-1 - iVar8);
        }
      }
      local_8 = (int)puVar6 - (int)param_1 >> 2;
    }
    param_4 = param_4 - local_8;
    if (((int)param_2 < param_4) && (puVar5 = param_6, puVar9 = puVar7, (int)param_2 <= param_7)) {
      for (; puVar9 != puVar10; puVar9 = puVar9 + 1) {
        *puVar5 = *puVar9;
        puVar5 = puVar5 + 1;
      }
      puVar3 = param_6;
      puVar9 = puVar6;
      if (puVar6 != puVar7) {
        iVar8 = (int)puVar10 - (int)puVar7;
        do {
          puVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          *(undefined4 *)((int)puVar7 + iVar8) = *puVar1;
        } while (puVar7 != puVar6);
      }
      for (; puVar3 != puVar5; puVar3 = puVar3 + 1) {
        *puVar9 = *puVar3;
        puVar9 = puVar9 + 1;
      }
    }
    else {
      puVar5 = param_6;
      puVar9 = puVar6;
      if (param_7 < param_4) {
        if ((puVar6 != puVar7) && (puVar7 != puVar10)) {
          FUN_00481060((int)puVar6,(int)puVar7,(int)puVar10);
        }
        puVar9 = puVar6 + (int)param_2;
      }
      else {
        for (; puVar9 != puVar7; puVar9 = puVar9 + 1) {
          *puVar5 = *puVar9;
          puVar5 = puVar5 + 1;
        }
        puVar9 = puVar10;
        if (puVar7 != puVar10) {
          iVar8 = (int)puVar6 - (int)puVar7;
          do {
            *(undefined4 *)((int)puVar7 + iVar8) = *puVar7;
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar10);
        }
        for (; param_6 != puVar5; puVar5 = puVar5 + -1) {
          puVar9[-1] = puVar5[-1];
          puVar9 = puVar9 + -1;
        }
      }
    }
    FUN_004807a0(param_1,puVar6,puVar9,local_8,(int)param_2,param_6,param_7,0,param_9);
    param_5 = param_5 - (int)param_2;
    puVar7 = puVar10;
    param_1 = puVar9;
  }
  for (; puVar10 != param_3; puVar10 = puVar10 + 1) {
    *puVar6 = *puVar10;
    puVar6 = puVar6 + 1;
  }
  if (param_1 == puVar7) {
    if (param_6 != puVar6) {
      iVar8 = (int)param_3 - (int)puVar6;
      do {
        puVar7 = puVar6 + -1;
        puVar6 = puVar6 + -1;
        *(undefined4 *)((int)puVar6 + iVar8) = *puVar7;
      } while (puVar6 != param_6);
      return;
    }
  }
  else {
    if (param_6 == puVar6) {
      iVar8 = (int)param_3 - (int)puVar7;
      do {
        puVar6 = puVar7 + -1;
        puVar7 = puVar7 + -1;
        *(undefined4 *)((int)puVar7 + iVar8) = *puVar6;
      } while (puVar7 != param_1);
      return;
    }
    puVar7 = puVar7 + -1;
    puVar6 = puVar6 + -1;
    while( true ) {
      while (iVar8 = (*(code *)param_9)(*puVar6,*puVar7), iVar8 == 0) {
        param_3 = param_3 + -1;
        *param_3 = *puVar6;
        if (param_6 == puVar6) {
          puVar7 = puVar7 + 1;
          if (param_1 == puVar7) {
            return;
          }
          iVar8 = (int)param_3 - (int)puVar7;
          do {
            puVar6 = puVar7 + -1;
            puVar7 = puVar7 + -1;
            *(undefined4 *)((int)puVar7 + iVar8) = *puVar6;
          } while (puVar7 != param_1);
          return;
        }
        puVar6 = puVar6 + -1;
      }
      param_3 = param_3 + -1;
      *param_3 = *puVar7;
      if (param_1 == puVar7) break;
      puVar7 = puVar7 + -1;
    }
    puVar6 = puVar6 + 1;
    if (param_6 != puVar6) {
      iVar8 = (int)param_3 - (int)puVar6;
      do {
        puVar7 = puVar6 + -1;
        puVar6 = puVar6 + -1;
        *(undefined4 *)((int)puVar6 + iVar8) = *puVar7;
      } while (puVar6 != param_6);
      return;
    }
  }
  return;
}


