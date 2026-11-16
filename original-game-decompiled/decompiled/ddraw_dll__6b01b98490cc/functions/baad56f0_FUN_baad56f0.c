
/* ==== FUN_baad56f0 @ baad56f0 ==== 
 * signature: undefined __cdecl FUN_baad56f0(uint * param_1, int param_2, int param_3, uint * param_4, int param_5, uint param_6, int param_7)
 * body: baad56f0-baad59d7
 */

void __cdecl
FUN_baad56f0(uint *param_1,int param_2,int param_3,uint *param_4,int param_5,uint param_6,
            int param_7)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint uVar10;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  uVar4 = (int)param_6 >> 0x1f;
  local_14 = (int)(param_6 + (uVar4 & 3)) >> 2;
  iVar2 = 0;
  local_10 = 0;
  local_1c = ((param_6 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
  if (local_14 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = ((int)param_4 + 3U & 0xfffffffc) - (int)param_4;
    iVar2 = ((int)param_1 + 3U & 0xfffffffc) - (int)param_1;
    if (local_1c < local_18) {
      local_1c = (local_1c - local_18) + 4;
      if (local_1c != 4) {
        local_14 = local_14 + -1;
      }
    }
    else {
      local_1c = local_1c - local_18;
    }
  }
  if (local_18 == iVar2) {
    if (param_3 < param_7) {
      local_c = 0;
    }
    else {
      local_c = (param_3 / param_7) * param_2;
      param_3 = param_3 % param_7;
    }
    iVar7 = param_7;
    if (0 < param_7) {
      do {
        puVar5 = param_4;
        iVar6 = iVar2;
        puVar9 = param_1;
        puVar3 = param_1;
        if (0 < iVar2) {
          do {
            puVar9 = (uint *)((int)puVar3 + 1);
            *(char *)puVar5 = (char)*puVar3;
            puVar5 = (uint *)((int)puVar5 + 1);
            iVar6 = iVar6 + -1;
            puVar3 = puVar9;
          } while (iVar6 != 0);
        }
        puVar3 = puVar5 + local_14;
        for (; puVar5 != puVar3; puVar5 = puVar5 + 1) {
          uVar4 = *puVar9;
          puVar9 = puVar9 + 1;
          *puVar5 = uVar4;
        }
        if ((local_1c != 0) && (iVar6 = local_1c, 0 < local_1c)) {
          do {
            uVar4 = *puVar9;
            puVar9 = (uint *)((int)puVar9 + 1);
            *(char *)puVar5 = (char)uVar4;
            puVar5 = (uint *)((int)puVar5 + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        param_1 = (uint *)((int)param_1 + local_c);
        param_4 = (uint *)((int)param_4 + param_5);
        local_10 = local_10 + param_3;
        if (param_7 <= local_10) {
          param_1 = (uint *)((int)param_1 + param_2);
          local_10 = local_10 - param_7;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return;
    }
  }
  else {
    if (iVar2 < local_18) {
      iVar2 = local_18 - iVar2;
    }
    else {
      iVar2 = (local_18 - iVar2) + 4;
    }
    if (param_3 < param_7) {
      local_c = 0;
    }
    else {
      local_c = (param_3 / param_7) * param_2;
      param_3 = param_3 % param_7;
    }
    if (0 < param_7) {
      local_4 = param_7;
      do {
        puVar5 = param_4;
        puVar9 = param_1;
        puVar3 = param_1;
        iVar7 = local_18;
        if (0 < local_18) {
          do {
            puVar9 = (uint *)((int)puVar3 + 1);
            *(char *)puVar5 = (char)*puVar3;
            puVar5 = (uint *)((int)puVar5 + 1);
            iVar7 = iVar7 + -1;
            puVar3 = puVar9;
          } while (iVar7 != 0);
        }
        uVar4 = *(uint *)((uint)puVar9 & 0xfffffffc);
        puVar9 = (uint *)((uint)puVar9 & 0xfffffffc) + 1;
        if (iVar2 == 1) {
          iVar7 = local_14;
          puVar3 = puVar5;
          if (0 < local_14) {
            do {
              uVar10 = uVar4 >> 8;
              uVar4 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar5 = puVar3 + 1;
              iVar7 = iVar7 + -1;
              *puVar3 = uVar4 << 0x18 | uVar10;
              puVar3 = puVar5;
            } while (iVar7 != 0);
          }
        }
        else if (iVar2 == 2) {
          iVar7 = local_14;
          puVar3 = puVar5;
          if (0 < local_14) {
            do {
              uVar10 = uVar4 >> 0x10;
              uVar4 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar5 = puVar3 + 1;
              iVar7 = iVar7 + -1;
              *puVar3 = uVar4 << 0x10 | uVar10;
              puVar3 = puVar5;
            } while (iVar7 != 0);
          }
        }
        else if ((iVar2 == 3) && (puVar3 = puVar5, iVar7 = local_14, 0 < local_14)) {
          do {
            uVar10 = uVar4 >> 0x18;
            uVar4 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar5 = puVar3 + 1;
            iVar7 = iVar7 + -1;
            *puVar3 = uVar4 << 8 | uVar10;
            puVar3 = puVar5;
          } while (iVar7 != 0);
        }
        puVar8 = (undefined1 *)(iVar2 + -4 + (int)puVar9);
        iVar7 = local_1c;
        if (0 < local_1c) {
          do {
            uVar1 = *puVar8;
            puVar8 = puVar8 + 1;
            *(undefined1 *)puVar5 = uVar1;
            puVar5 = (uint *)((int)puVar5 + 1);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        param_1 = (uint *)((int)param_1 + local_c);
        param_4 = (uint *)((int)param_4 + param_5);
        local_10 = local_10 + param_3;
        if (param_7 <= local_10) {
          param_1 = (uint *)((int)param_1 + param_2);
          local_10 = local_10 - param_7;
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  return;
}


