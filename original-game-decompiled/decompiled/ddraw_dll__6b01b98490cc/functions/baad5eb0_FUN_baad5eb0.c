
/* ==== FUN_baad5eb0 @ baad5eb0 ==== 
 * signature: undefined __cdecl FUN_baad5eb0(undefined1 * param_1, int param_2, undefined1 * param_3, int param_4, uint param_5, int param_6)
 * body: baad5eb0-baad60ee
 */

void __cdecl
FUN_baad5eb0(undefined1 *param_1,int param_2,undefined1 *param_3,int param_4,uint param_5,
            int param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar5 = (int)param_5 >> 0x1f;
  local_c = (int)(param_5 + (uVar5 & 3)) >> 2;
  iVar3 = ((param_5 ^ uVar5) - uVar5 & 3 ^ uVar5) - uVar5;
  puVar6 = (undefined1 *)0x0;
  if (local_c == 0) {
    local_10 = (undefined1 *)0x0;
  }
  else {
    puVar6 = param_1 + (1 - ((uint)param_1 & 0xfffffffc));
    local_10 = param_3 + (1 - ((uint)param_3 & 0xfffffffc));
    if (local_10 == (undefined1 *)0x4) {
      local_10 = (undefined1 *)0x0;
    }
    else if (iVar3 < (int)local_10) {
      local_c = local_c + -1;
      iVar3 = (iVar3 - (int)local_10) + 4;
    }
    else {
      iVar3 = iVar3 - (int)local_10;
    }
  }
  if (local_10 == puVar6) {
    if (0 < param_6) {
      local_8 = param_6;
      do {
        puVar9 = puVar6;
        puVar12 = param_3;
        puVar15 = param_1;
        puVar16 = param_1;
        if (0 < (int)puVar6) {
          do {
            puVar15 = puVar16 + -1;
            *puVar12 = *puVar16;
            puVar12 = puVar12 + -1;
            puVar9 = puVar9 + -1;
            puVar16 = puVar15;
          } while (puVar9 != (undefined1 *)0x0);
        }
        puVar4 = (undefined4 *)(puVar15 + -3);
        puVar13 = (undefined4 *)(puVar12 + -3);
        puVar10 = puVar13 + -local_c;
        for (; puVar13 != puVar10; puVar13 = puVar13 + -1) {
          uVar2 = *puVar4;
          puVar4 = puVar4 + -1;
          *puVar13 = uVar2;
        }
        if (iVar3 != 0) {
          puVar15 = (undefined1 *)((int)puVar4 + 3);
        }
        puVar9 = (undefined1 *)((int)puVar13 + 3);
        iVar11 = iVar3;
        if (0 < iVar3) {
          do {
            uVar1 = *puVar15;
            puVar15 = puVar15 + -1;
            *puVar9 = uVar1;
            puVar9 = puVar9 + -1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return;
    }
  }
  else {
    if ((int)local_10 < (int)puVar6) {
      iVar11 = -(int)local_10;
    }
    else {
      iVar11 = 4 - (int)local_10;
    }
    puVar6 = puVar6 + iVar11;
    if (0 < param_6) {
      local_4 = param_6;
      do {
        puVar15 = param_3;
        puVar9 = param_1;
        puVar12 = param_1;
        puVar16 = local_10;
        if (0 < (int)local_10) {
          do {
            puVar9 = puVar12 + -1;
            *puVar15 = *puVar12;
            puVar15 = puVar15 + -1;
            puVar16 = puVar16 + -1;
            puVar12 = puVar9;
          } while (puVar16 != (undefined1 *)0x0);
        }
        puVar7 = (uint *)(puVar15 + -3);
        puVar14 = (uint *)((uint)puVar9 & 0xfffffffc) + -1;
        uVar5 = *(uint *)((uint)puVar9 & 0xfffffffc);
        if (puVar6 == (undefined1 *)0x1) {
          iVar11 = local_c;
          puVar8 = puVar7;
          if (0 < local_c) {
            do {
              uVar17 = uVar5 << 0x18;
              uVar5 = *puVar14;
              puVar14 = puVar14 + -1;
              puVar7 = puVar8 + -1;
              iVar11 = iVar11 + -1;
              *puVar8 = uVar17 | uVar5 >> 8;
              puVar8 = puVar7;
            } while (iVar11 != 0);
          }
        }
        else if (puVar6 == (undefined1 *)0x2) {
          puVar8 = puVar7;
          iVar11 = local_c;
          if (0 < local_c) {
            do {
              uVar17 = uVar5 << 0x10;
              uVar5 = *puVar14;
              puVar14 = puVar14 + -1;
              puVar7 = puVar8 + -1;
              iVar11 = iVar11 + -1;
              *puVar8 = uVar17 | uVar5 >> 0x10;
              puVar8 = puVar7;
            } while (iVar11 != 0);
          }
        }
        else if ((puVar6 == (undefined1 *)0x3) && (iVar11 = local_c, puVar8 = puVar7, 0 < local_c))
        {
          do {
            uVar17 = uVar5 << 8;
            uVar5 = *puVar14;
            puVar14 = puVar14 + -1;
            puVar7 = puVar8 + -1;
            iVar11 = iVar11 + -1;
            *puVar8 = uVar17 | uVar5 >> 0x18;
            puVar8 = puVar7;
          } while (iVar11 != 0);
        }
        puVar9 = (undefined1 *)((int)puVar7 + 3);
        puVar15 = puVar6 + 3 + (int)puVar14;
        iVar11 = iVar3;
        if (0 < iVar3) {
          do {
            uVar1 = *puVar15;
            puVar15 = puVar15 + -1;
            *puVar9 = uVar1;
            puVar9 = puVar9 + -1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  return;
}


