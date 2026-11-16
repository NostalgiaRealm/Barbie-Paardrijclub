
/* ==== FUN_00480380 @ 00480380 ==== 
 * signature: undefined __cdecl FUN_00480380(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, undefined * param_6)
 * body: 00480380-00480797
 */

void __cdecl
FUN_00480380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_30;
  uint local_28;
  uint uStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar3 = (int)param_2 - (int)param_1;
  iVar9 = (int)uVar3 >> 2;
  puVar1 = param_3 + iVar9;
  puVar12 = param_1;
  puVar6 = param_1;
  local_28 = uVar3;
  if (6 < iVar9) {
    do {
      puVar6 = puVar12 + 7;
      puVar14 = puVar12;
      if (puVar12 != puVar6) {
        while (puVar14 = puVar14 + 1, puVar14 != puVar6) {
          uVar2 = *puVar14;
          iVar4 = (*(code *)param_6)(uVar2,*puVar12);
          puVar8 = puVar14;
          if (iVar4 == 0) {
            FUN_00480f80(puVar14,uVar2,param_6);
          }
          else {
            for (; puVar12 != puVar8; puVar8 = puVar8 + -1) {
              *puVar8 = puVar8[-1];
            }
            *puVar12 = uVar2;
          }
        }
      }
      local_28 = local_28 - 0x1c;
      puVar12 = puVar6;
    } while (0x1b < (int)(local_28 & 0xfffffffc));
  }
  local_30 = 7;
  puVar12 = puVar6;
  if (puVar6 != param_2) {
    while (puVar12 = puVar12 + 1, puVar12 != param_2) {
      FUN_00480b70(puVar6,puVar12,0,param_6);
    }
  }
  if (7 < iVar9) {
    do {
      iVar4 = local_30 * 2;
      iStack_4 = local_30;
      puVar6 = param_3;
      puVar12 = param_1;
      if (iVar4 <= iVar9) {
        iStack_8 = local_30 * -8;
        puVar14 = param_1 + local_30;
        iStack_c = local_30 * 8;
        uStack_18 = uVar3;
        do {
          puVar8 = puVar12;
          puVar13 = puVar14;
          while ((puVar8 != puVar14 && (puVar13 != puVar14 + local_30))) {
            iVar5 = (*(code *)param_6)(*puVar13,*puVar8);
            if (iVar5 == 0) {
              *puVar6 = *puVar8;
              puVar8 = puVar8 + 1;
            }
            else {
              *puVar6 = *puVar13;
              puVar13 = puVar13 + 1;
            }
            puVar6 = puVar6 + 1;
          }
          for (; puVar8 != puVar14; puVar8 = puVar8 + 1) {
            *puVar6 = *puVar8;
            puVar6 = puVar6 + 1;
          }
          for (; puVar13 != puVar14 + local_30; puVar13 = puVar13 + 1) {
            *puVar6 = *puVar13;
            puVar6 = puVar6 + 1;
          }
          puVar12 = (undefined4 *)((int)puVar12 + iStack_c);
          puVar14 = (undefined4 *)((int)puVar14 + iStack_c);
          uStack_18 = uStack_18 + iStack_8;
        } while (iVar4 <= (int)uStack_18 >> 2);
      }
      iStack_8 = (int)param_2 - (int)puVar12 >> 2;
      piVar11 = &iStack_4;
      if (iStack_8 <= local_30) {
        piVar11 = &iStack_8;
      }
      puVar14 = puVar12 + *piVar11;
      puVar8 = puVar14;
      while ((puVar12 != puVar14 && (puVar8 != param_2))) {
        iVar5 = (*(code *)param_6)(*puVar8,*puVar12);
        if (iVar5 == 0) {
          *puVar6 = *puVar12;
          puVar12 = puVar12 + 1;
        }
        else {
          *puVar6 = *puVar8;
          puVar8 = puVar8 + 1;
        }
        puVar6 = puVar6 + 1;
      }
      for (; puVar12 != puVar14; puVar12 = puVar12 + 1) {
        *puVar6 = *puVar12;
        puVar6 = puVar6 + 1;
      }
      if (puVar8 != param_2) {
        iVar5 = (int)puVar6 - (int)puVar8;
        do {
          *(undefined4 *)((int)puVar8 + iVar5) = *puVar8;
          puVar8 = puVar8 + 1;
        } while (puVar8 != param_2);
      }
      iStack_14 = (int)puVar1 - (int)param_3;
      iVar5 = local_30 << 2;
      iStack_c = iVar4;
      puVar6 = param_1;
      puVar12 = param_3;
      if (iVar5 <= iStack_14 >> 2) {
        iStack_8 = local_30 * -0x10;
        iStack_4 = local_30 * 8;
        puVar14 = param_3 + local_30 * 2;
        do {
          puVar10 = (undefined4 *)(iStack_4 + (int)puVar14);
          puVar8 = puVar12;
          puVar13 = puVar14;
          while ((puVar8 != puVar14 && (puVar13 != puVar10))) {
            iVar7 = (*(code *)param_6)(*puVar13,*puVar8);
            if (iVar7 == 0) {
              *puVar6 = *puVar8;
              puVar8 = puVar8 + 1;
            }
            else {
              *puVar6 = *puVar13;
              puVar13 = puVar13 + 1;
            }
            puVar6 = puVar6 + 1;
          }
          for (; puVar8 != puVar14; puVar8 = puVar8 + 1) {
            *puVar6 = *puVar8;
            puVar6 = puVar6 + 1;
          }
          for (; puVar13 != puVar10; puVar13 = puVar13 + 1) {
            *puVar6 = *puVar13;
            puVar6 = puVar6 + 1;
          }
          puVar12 = puVar12 + local_30 * 4;
          puVar14 = puVar14 + local_30 * 4;
          iStack_14 = iStack_14 + iStack_8;
        } while (iVar5 <= iStack_14 >> 2);
      }
      iStack_4 = (int)puVar1 - (int)puVar12 >> 2;
      piVar11 = &iStack_c;
      if (iStack_4 <= iVar4) {
        piVar11 = &iStack_4;
      }
      puVar14 = puVar12 + *piVar11;
      puVar8 = puVar14;
      while ((puVar12 != puVar14 && (puVar8 != puVar1))) {
        iVar4 = (*(code *)param_6)(*puVar8,*puVar12);
        if (iVar4 == 0) {
          *puVar6 = *puVar12;
          puVar12 = puVar12 + 1;
        }
        else {
          *puVar6 = *puVar8;
          puVar8 = puVar8 + 1;
        }
        puVar6 = puVar6 + 1;
      }
      for (; puVar12 != puVar14; puVar12 = puVar12 + 1) {
        *puVar6 = *puVar12;
        puVar6 = puVar6 + 1;
      }
      if (puVar8 != puVar1) {
        iVar4 = (int)puVar6 - (int)puVar8;
        do {
          *(undefined4 *)((int)puVar8 + iVar4) = *puVar8;
          puVar8 = puVar8 + 1;
        } while (puVar8 != puVar1);
      }
      local_30 = iVar5;
    } while (iVar5 < iVar9);
  }
  return;
}


