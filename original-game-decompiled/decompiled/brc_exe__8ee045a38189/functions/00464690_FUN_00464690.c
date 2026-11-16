
/* ==== FUN_00464690 @ 00464690 ==== 
 * signature: undefined __cdecl FUN_00464690(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00464690-004649e8
 */

void __cdecl FUN_00464690(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_28;
  uint local_24;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_24 = (int)param_2 - (int)param_1;
  iVar5 = (int)local_24 >> 2;
  local_c = local_24;
  local_10 = param_3 + iVar5;
  local_28 = 7;
  puVar9 = param_1;
  puVar4 = param_1;
  if (6 < iVar5) {
    do {
      puVar4 = puVar9 + 7;
      puVar10 = puVar9;
      if (puVar9 != puVar4) {
        while (puVar10 = puVar10 + 1, puVar10 != puVar4) {
          puVar1 = (uint *)*puVar10;
          puVar7 = puVar10;
          if (*puVar1 < *(uint *)*puVar9) {
            for (; puVar9 != puVar7; puVar7 = puVar7 + -1) {
              *puVar7 = puVar7[-1];
            }
            *puVar9 = puVar1;
          }
          else {
            FUN_00465120(puVar10,puVar1);
          }
        }
      }
      local_24 = local_24 - 0x1c;
      puVar9 = puVar4;
    } while (0x1b < (int)(local_24 & 0xfffffffc));
  }
  puVar9 = puVar4;
  if (puVar4 != param_2) {
    while (puVar9 = puVar9 + 1, puVar9 != param_2) {
      FUN_00464d90(puVar4,puVar9);
    }
  }
  if (7 < iVar5) {
    do {
      iVar2 = local_28 * 2;
      local_4 = local_28;
      local_14 = iVar2;
      puVar4 = param_3;
      puVar9 = param_1;
      if (iVar2 <= iVar5) {
        local_18 = local_c;
        puVar10 = param_1 + local_28;
        local_1c = local_28 * 4;
        puVar7 = param_1;
        puVar6 = puVar10;
        do {
          while ((puVar9 != puVar6 && (puVar10 != puVar6 + local_28))) {
            if (*(uint *)*puVar10 < *(uint *)*puVar9) {
              *puVar4 = (uint *)*puVar10;
              puVar10 = puVar10 + 1;
            }
            else {
              *puVar4 = (uint *)*puVar9;
              puVar9 = puVar9 + 1;
            }
            puVar4 = puVar4 + 1;
          }
          for (; puVar9 != puVar6; puVar9 = puVar9 + 1) {
            *puVar4 = *puVar9;
            puVar4 = puVar4 + 1;
          }
          for (; puVar10 != puVar6 + local_28; puVar10 = puVar10 + 1) {
            *puVar4 = *puVar10;
            puVar4 = puVar4 + 1;
          }
          puVar9 = puVar7 + local_28 * 2;
          puVar10 = puVar6 + local_28 * 2;
          local_18 = local_18 + local_28 * -8;
          puVar7 = puVar9;
          puVar6 = puVar10;
        } while (iVar2 <= (int)local_18 >> 2);
      }
      local_8 = (int)param_2 - (int)puVar9 >> 2;
      piVar8 = &local_4;
      if (local_8 <= local_28) {
        piVar8 = &local_8;
      }
      puVar10 = puVar9 + *piVar8;
      puVar7 = puVar10;
      while ((puVar9 != puVar10 && (puVar7 != param_2))) {
        if (*(uint *)*puVar7 < *(uint *)*puVar9) {
          *puVar4 = (uint *)*puVar7;
          puVar7 = puVar7 + 1;
        }
        else {
          *puVar4 = (uint *)*puVar9;
          puVar9 = puVar9 + 1;
        }
        puVar4 = puVar4 + 1;
      }
      for (; puVar9 != puVar10; puVar9 = puVar9 + 1) {
        *puVar4 = *puVar9;
        puVar4 = puVar4 + 1;
      }
      if (puVar7 != param_2) {
        iVar3 = (int)puVar4 - (int)puVar7;
        do {
          *(undefined4 *)((int)puVar7 + iVar3) = *puVar7;
          puVar7 = puVar7 + 1;
        } while (puVar7 != param_2);
      }
      local_1c = iVar2;
      puVar4 = param_1;
      puVar9 = param_3;
      if (local_28 << 2 <= (int)local_10 - (int)param_3 >> 2) {
        puVar10 = param_3 + local_28 * 2;
        local_8 = local_28 * -0x10;
        local_14 = local_28 * 8;
        local_18 = (int)local_10 - (int)param_3;
        puVar7 = param_3;
        puVar6 = puVar10;
        do {
          while ((puVar9 != puVar6 && (puVar10 != puVar6 + local_28 * 2))) {
            if (*(uint *)*puVar10 < *(uint *)*puVar9) {
              *puVar4 = (uint *)*puVar10;
              puVar10 = puVar10 + 1;
            }
            else {
              *puVar4 = (uint *)*puVar9;
              puVar9 = puVar9 + 1;
            }
            puVar4 = puVar4 + 1;
          }
          for (; puVar9 != puVar6; puVar9 = puVar9 + 1) {
            *puVar4 = *puVar9;
            puVar4 = puVar4 + 1;
          }
          for (; puVar10 != puVar6 + local_28 * 2; puVar10 = puVar10 + 1) {
            *puVar4 = *puVar10;
            puVar4 = puVar4 + 1;
          }
          puVar9 = puVar7 + local_28 * 4;
          puVar10 = puVar6 + local_28 * 4;
          local_18 = local_18 + local_28 * -0x10;
          puVar7 = puVar9;
          puVar6 = puVar10;
        } while (local_28 << 2 <= (int)local_18 >> 2);
      }
      local_28 = local_28 << 2;
      local_4 = (int)local_10 - (int)puVar9 >> 2;
      piVar8 = &local_1c;
      if (local_4 <= iVar2) {
        piVar8 = &local_4;
      }
      FUN_004650b0(puVar9,puVar9 + *piVar8,puVar9 + *piVar8,local_10,puVar4);
    } while (local_28 < iVar5);
  }
  return;
}


