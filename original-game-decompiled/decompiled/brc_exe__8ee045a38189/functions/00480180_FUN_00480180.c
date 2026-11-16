
/* ==== FUN_00480180 @ 00480180 ==== 
 * signature: undefined __cdecl FUN_00480180(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4, int param_5, undefined * param_6)
 * body: 00480180-0048037d
 */

void __cdecl
FUN_00480180(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
            undefined *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_c;
  int local_8;
  
  puVar7 = param_2;
  if (param_4 != 0) {
    while (param_5 != 0) {
      if (param_5 + param_4 == 2) {
        iVar8 = (*(code *)param_6)(*puVar7,*param_1);
        if (iVar8 == 0) {
          return;
        }
        uVar1 = *param_1;
        *param_1 = *puVar7;
        *puVar7 = uVar1;
        return;
      }
      if (param_5 < param_4) {
        local_8 = param_4 / 2;
        param_2 = param_1 + local_8;
        iVar8 = param_3 - (int)puVar7 >> 2;
        puVar9 = puVar7;
        while (iVar6 = iVar8, 0 < iVar6) {
          iVar8 = iVar6 / 2;
          iVar5 = (*(code *)param_6)(puVar9[iVar8],*param_2);
          if (iVar5 != 0) {
            puVar9 = puVar9 + iVar8 + 1;
            iVar8 = iVar6 + (-1 - iVar8);
          }
        }
        local_c = (int)puVar9 - (int)puVar7 >> 2;
      }
      else {
        local_c = param_5 / 2;
        puVar9 = puVar7 + local_c;
        iVar8 = (int)puVar7 - (int)param_1 >> 2;
        param_2 = param_1;
        while (iVar6 = iVar8, 0 < iVar6) {
          iVar8 = iVar6 / 2;
          iVar5 = (*(code *)param_6)(*puVar9,param_2[iVar8]);
          if (iVar5 == 0) {
            param_2 = param_2 + iVar8 + 1;
            iVar8 = iVar6 + (-1 - iVar8);
          }
        }
        local_8 = (int)param_2 - (int)param_1 >> 2;
      }
      if ((param_2 != puVar7) && (puVar7 != puVar9)) {
        iVar5 = (int)puVar7 - (int)param_2 >> 2;
        iVar6 = iVar5;
        iVar8 = (int)puVar9 - (int)param_2 >> 2;
        while (iVar2 = iVar6, iVar2 != 0) {
          iVar6 = iVar8 % iVar2;
          iVar8 = iVar2;
        }
        if (iVar8 != 0) {
          puVar7 = param_2 + iVar8 + -1;
          do {
            uVar1 = *puVar7;
            puVar4 = puVar7 + iVar5;
            puVar3 = puVar7;
            while (puVar4 != puVar7) {
              *puVar3 = *puVar4;
              iVar6 = (int)puVar9 - (int)puVar4 >> 2;
              puVar3 = puVar4;
              if (iVar5 < iVar6) {
                puVar4 = puVar4 + iVar5;
              }
              else {
                puVar4 = param_2 + (iVar5 - iVar6);
              }
            }
            iVar8 = iVar8 + -1;
            puVar7 = puVar7 + -1;
            *puVar3 = uVar1;
          } while (iVar8 != 0);
        }
      }
      FUN_00480180(param_1,param_2,(int)(param_2 + local_c),local_8,local_c,param_6);
      param_5 = param_5 - local_c;
      param_4 = param_4 - local_8;
      puVar7 = puVar9;
      param_1 = param_2 + local_c;
      if (param_4 == 0) {
        return;
      }
    }
  }
  return;
}


