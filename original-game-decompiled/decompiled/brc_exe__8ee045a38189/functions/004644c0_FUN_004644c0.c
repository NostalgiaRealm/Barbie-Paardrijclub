
/* ==== FUN_004644c0 @ 004644c0 ==== 
 * signature: undefined __cdecl FUN_004644c0(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4, int param_5, undefined4 param_6)
 * body: 004644c0-0046468d
 */

void __cdecl
FUN_004644c0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_c;
  int local_8;
  
  if (param_4 != 0) {
    while (param_5 != 0) {
      if (param_5 + param_4 == 2) {
        puVar2 = (uint *)*param_1;
        if (*puVar2 <= *(uint *)*param_2) {
          return;
        }
        *param_1 = (uint *)*param_2;
        *param_2 = puVar2;
        return;
      }
      if (param_5 < param_4) {
        iVar11 = param_4 / 2;
        iVar8 = param_3 - (int)param_2 >> 2;
        puVar10 = param_1 + iVar11;
        puVar7 = param_2;
        if (0 < iVar8) {
          do {
            iVar6 = iVar8 / 2;
            if (*(uint *)puVar7[iVar6] < *(uint *)*puVar10) {
              puVar7 = puVar7 + iVar6 + 1;
              iVar6 = iVar8 + (-1 - iVar6);
            }
            iVar8 = iVar6;
          } while (0 < iVar6);
        }
        local_c = (int)puVar7 - (int)param_2 >> 2;
      }
      else {
        local_c = param_5 / 2;
        iVar11 = (int)param_2 - (int)param_1 >> 2;
        puVar7 = param_2 + local_c;
        puVar10 = param_1;
        if (0 < iVar11) {
          do {
            iVar8 = iVar11 / 2;
            if (*(uint *)puVar10[iVar8] <= *(uint *)*puVar7) {
              puVar10 = puVar10 + iVar8 + 1;
              iVar8 = iVar11 + (-1 - iVar8);
            }
            iVar11 = iVar8;
          } while (0 < iVar8);
        }
        iVar11 = (int)puVar10 - (int)param_1 >> 2;
      }
      if ((puVar10 != param_2) && (param_2 != puVar7)) {
        iVar6 = (int)param_2 - (int)puVar10 >> 2;
        iVar8 = iVar6;
        local_8 = (int)puVar7 - (int)puVar10 >> 2;
        while (iVar3 = iVar8, iVar3 != 0) {
          iVar8 = local_8 % iVar3;
          local_8 = iVar3;
        }
        if (local_8 != 0) {
          puVar9 = puVar10 + local_8 + -1;
          do {
            uVar1 = *puVar9;
            puVar5 = puVar9 + iVar6;
            puVar4 = puVar9;
            while (puVar5 != puVar9) {
              *puVar4 = *puVar5;
              iVar8 = (int)puVar7 - (int)puVar5 >> 2;
              puVar4 = puVar5;
              if (iVar6 < iVar8) {
                puVar5 = puVar5 + iVar6;
              }
              else {
                puVar5 = puVar10 + (iVar6 - iVar8);
              }
            }
            puVar9 = puVar9 + -1;
            *puVar4 = uVar1;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      }
      FUN_004644c0(param_1,puVar10,(int)(puVar10 + local_c),iVar11,local_c,param_6);
      param_5 = param_5 - local_c;
      param_4 = param_4 - iVar11;
      param_2 = puVar7;
      param_1 = puVar10 + local_c;
      if (param_4 == 0) {
        return;
      }
    }
  }
  return;
}


