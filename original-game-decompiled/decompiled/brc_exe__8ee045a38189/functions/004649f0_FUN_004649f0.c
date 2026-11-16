
/* ==== FUN_004649f0 @ 004649f0 ==== 
 * signature: undefined __cdecl FUN_004649f0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, undefined4 * param_6, int param_7, undefined4 param_8, undefined4 param_9)
 * body: 004649f0-00464d4d
 */

void __cdecl
FUN_004649f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
            undefined4 *param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  while ((param_5 < param_4 || (puVar5 = param_6, puVar3 = param_1, param_7 < param_4))) {
    puVar5 = param_6;
    puVar3 = param_2;
    if (param_5 <= param_7) {
      for (; puVar3 != param_3; puVar3 = puVar3 + 1) {
        *puVar5 = *puVar3;
        puVar5 = puVar5 + 1;
      }
      if (param_1 == param_2) {
        if (param_6 != puVar5) {
          iVar7 = (int)param_3 - (int)puVar5;
          do {
            puVar3 = puVar5 + -1;
            puVar5 = puVar5 + -1;
            *(undefined4 *)((int)puVar5 + iVar7) = *puVar3;
          } while (puVar5 != param_6);
          return;
        }
      }
      else {
        if (param_6 == puVar5) {
          iVar7 = (int)param_3 - (int)param_2;
          do {
            puVar5 = param_2 + -1;
            param_2 = param_2 + -1;
            *(undefined4 *)((int)param_2 + iVar7) = *puVar5;
          } while (param_2 != param_1);
          return;
        }
        puVar3 = param_2 + -1;
        puVar5 = puVar5 + -1;
        while( true ) {
          while( true ) {
            if (*(uint *)*puVar3 <= *(uint *)*puVar5) break;
            param_3 = param_3 + -1;
            *param_3 = (uint *)*puVar3;
            if (param_1 == puVar3) {
              puVar5 = puVar5 + 1;
              if (param_6 == puVar5) {
                return;
              }
              iVar7 = (int)param_3 - (int)puVar5;
              do {
                puVar3 = puVar5 + -1;
                puVar5 = puVar5 + -1;
                *(undefined4 *)((int)puVar5 + iVar7) = *puVar3;
              } while (puVar5 != param_6);
              return;
            }
            puVar3 = puVar3 + -1;
          }
          param_3 = param_3 + -1;
          *param_3 = (uint *)*puVar5;
          if (param_6 == puVar5) break;
          puVar5 = puVar5 + -1;
        }
        puVar3 = puVar3 + 1;
        if (param_1 != puVar3) {
          iVar7 = (int)param_3 - (int)puVar3;
          do {
            puVar5 = puVar3 + -1;
            puVar3 = puVar3 + -1;
            *(undefined4 *)((int)puVar3 + iVar7) = *puVar5;
          } while (puVar3 != param_1);
        }
      }
      return;
    }
    if (param_5 < param_4) {
      iVar7 = param_4 / 2;
      puVar5 = param_1 + iVar7;
      puVar3 = (undefined4 *)FUN_00465150((int)param_2,(int)param_3,puVar5);
      iVar6 = (int)puVar3 - (int)param_2 >> 2;
    }
    else {
      iVar6 = param_5 / 2;
      puVar3 = param_2 + iVar6;
      iVar7 = (int)param_2 - (int)param_1 >> 2;
      puVar5 = param_1;
      if (0 < iVar7) {
        do {
          iVar4 = iVar7 / 2;
          if (*(uint *)puVar5[iVar4] <= *(uint *)*puVar3) {
            puVar5 = puVar5 + iVar4 + 1;
            iVar4 = iVar7 + (-1 - iVar4);
          }
          iVar7 = iVar4;
        } while (0 < iVar4);
      }
      iVar7 = (int)puVar5 - (int)param_1 >> 2;
    }
    param_4 = param_4 - iVar7;
    if ((iVar6 < param_4) && (puVar10 = param_6, puVar8 = param_2, iVar6 <= param_7)) {
      for (; puVar8 != puVar3; puVar8 = puVar8 + 1) {
        *puVar10 = *puVar8;
        puVar10 = puVar10 + 1;
      }
      puVar2 = param_6;
      puVar8 = puVar5;
      if (puVar5 != param_2) {
        iVar4 = (int)puVar3 - (int)param_2;
        do {
          puVar1 = param_2 + -1;
          param_2 = param_2 + -1;
          *(undefined4 *)((int)param_2 + iVar4) = *puVar1;
        } while (param_2 != puVar5);
      }
      for (; puVar2 != puVar10; puVar2 = puVar2 + 1) {
        *puVar8 = *puVar2;
        puVar8 = puVar8 + 1;
      }
    }
    else {
      puVar10 = param_6;
      puVar8 = puVar5;
      if (param_7 < param_4) {
        if ((puVar5 != param_2) && (param_2 != puVar3)) {
          iVar9 = (int)param_2 - (int)puVar5 >> 2;
          iVar4 = FUN_004651f0((int)puVar3 - (int)puVar5 >> 2,iVar9);
          if (iVar4 != 0) {
            puVar10 = puVar5 + iVar4 + -1;
            do {
              FUN_00465210((int)puVar5,(int)puVar3,puVar10,iVar9);
              iVar4 = iVar4 + -1;
              puVar10 = puVar10 + -1;
            } while (iVar4 != 0);
          }
        }
        puVar8 = puVar5 + iVar6;
      }
      else {
        for (; puVar8 != param_2; puVar8 = puVar8 + 1) {
          *puVar10 = *puVar8;
          puVar10 = puVar10 + 1;
        }
        puVar8 = puVar3;
        if (param_2 != puVar3) {
          iVar4 = (int)puVar5 - (int)param_2;
          do {
            *(undefined4 *)((int)param_2 + iVar4) = *param_2;
            param_2 = param_2 + 1;
          } while (param_2 != puVar3);
        }
        for (; param_6 != puVar10; puVar10 = puVar10 + -1) {
          puVar8[-1] = puVar10[-1];
          puVar8 = puVar8 + -1;
        }
      }
    }
    FUN_004649f0(param_1,puVar5,puVar8,iVar7,iVar6,param_6,param_7,0,param_9);
    param_5 = param_5 - iVar6;
    param_2 = puVar3;
    param_1 = puVar8;
  }
  for (; puVar3 != param_2; puVar3 = puVar3 + 1) {
    *puVar5 = *puVar3;
    puVar5 = puVar5 + 1;
  }
  while ((param_6 != puVar5 && (param_2 != param_3))) {
    if (*(uint *)*param_2 < *(uint *)*param_6) {
      *param_1 = (uint *)*param_2;
      param_2 = param_2 + 1;
    }
    else {
      *param_1 = (uint *)*param_6;
      param_6 = param_6 + 1;
    }
    param_1 = param_1 + 1;
  }
  for (; param_6 != puVar5; param_6 = param_6 + 1) {
    *param_1 = *param_6;
    param_1 = param_1 + 1;
  }
  if (param_2 == param_3) {
    return;
  }
  iVar7 = (int)param_1 - (int)param_2;
  do {
    *(undefined4 *)((int)param_2 + iVar7) = *param_2;
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}


