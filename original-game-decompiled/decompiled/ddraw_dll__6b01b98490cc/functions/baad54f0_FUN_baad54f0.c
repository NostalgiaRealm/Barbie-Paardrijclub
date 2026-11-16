
/* ==== FUN_baad54f0 @ baad54f0 ==== 
 * signature: undefined __cdecl FUN_baad54f0(uint * param_1, int param_2, uint * param_3, int param_4, uint param_5, int param_6)
 * body: baad54f0-baad56ee
 */

void __cdecl
FUN_baad54f0(uint *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int local_10;
  int local_c;
  int local_4;
  
  uVar4 = (int)param_5 >> 0x1f;
  local_c = (int)(param_5 + (uVar4 & 3)) >> 2;
  iVar8 = 0;
  iVar2 = ((param_5 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
  if (local_c == 0) {
    local_10 = 0;
  }
  else {
    local_10 = ((int)param_3 + 3U & 0xfffffffc) - (int)param_3;
    iVar8 = ((int)param_1 + 3U & 0xfffffffc) - (int)param_1;
    if (iVar2 < local_10) {
      iVar2 = (iVar2 - local_10) + 4;
      if (iVar2 != 4) {
        local_c = local_c + -1;
      }
    }
    else {
      iVar2 = iVar2 - local_10;
    }
  }
  if (iVar8 == local_10) {
    if (0 < param_6) {
      do {
        puVar6 = param_3;
        iVar7 = iVar8;
        puVar9 = param_1;
        puVar5 = param_1;
        if (0 < iVar8) {
          do {
            puVar9 = (uint *)((int)puVar5 + 1);
            *(char *)puVar6 = (char)*puVar5;
            puVar6 = (uint *)((int)puVar6 + 1);
            iVar7 = iVar7 + -1;
            puVar5 = puVar9;
          } while (iVar7 != 0);
        }
        puVar5 = puVar6 + local_c;
        for (; puVar6 != puVar5; puVar6 = puVar6 + 1) {
          uVar4 = *puVar9;
          puVar9 = puVar9 + 1;
          *puVar6 = uVar4;
        }
        if ((iVar2 != 0) && (iVar7 = iVar2, 0 < iVar2)) {
          do {
            uVar4 = *puVar9;
            puVar9 = (uint *)((int)puVar9 + 1);
            *(char *)puVar6 = (char)uVar4;
            puVar6 = (uint *)((int)puVar6 + 1);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        param_1 = (uint *)((int)param_1 + param_2);
        param_3 = (uint *)((int)param_3 + param_4);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
      return;
    }
  }
  else {
    if (iVar8 < local_10) {
      iVar8 = local_10 - iVar8;
    }
    else {
      iVar8 = (local_10 - iVar8) + 4;
    }
    if (0 < param_6) {
      local_4 = param_6;
      do {
        puVar6 = param_3;
        puVar9 = param_1;
        puVar5 = param_1;
        iVar7 = local_10;
        if (0 < local_10) {
          do {
            puVar9 = (uint *)((int)puVar5 + 1);
            *(char *)puVar6 = (char)*puVar5;
            puVar6 = (uint *)((int)puVar6 + 1);
            iVar7 = iVar7 + -1;
            puVar5 = puVar9;
          } while (iVar7 != 0);
        }
        uVar4 = *(uint *)((uint)puVar9 & 0xfffffffc);
        puVar9 = (uint *)((uint)puVar9 & 0xfffffffc) + 1;
        if (iVar8 == 1) {
          iVar7 = local_c;
          puVar5 = puVar6;
          if (0 < local_c) {
            do {
              uVar10 = uVar4 >> 8;
              uVar4 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar6 = puVar5 + 1;
              iVar7 = iVar7 + -1;
              *puVar5 = uVar4 << 0x18 | uVar10;
              puVar5 = puVar6;
            } while (iVar7 != 0);
          }
        }
        else if (iVar8 == 2) {
          iVar7 = local_c;
          puVar5 = puVar6;
          if (0 < local_c) {
            do {
              uVar10 = uVar4 >> 0x10;
              uVar4 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar6 = puVar5 + 1;
              iVar7 = iVar7 + -1;
              *puVar5 = uVar4 << 0x10 | uVar10;
              puVar5 = puVar6;
            } while (iVar7 != 0);
          }
        }
        else if ((iVar8 == 3) && (iVar7 = local_c, puVar5 = puVar6, 0 < local_c)) {
          do {
            uVar10 = uVar4 >> 0x18;
            uVar4 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar6 = puVar5 + 1;
            iVar7 = iVar7 + -1;
            *puVar5 = uVar4 << 8 | uVar10;
            puVar5 = puVar6;
          } while (iVar7 != 0);
        }
        puVar3 = (undefined1 *)(iVar8 + -4 + (int)puVar9);
        iVar7 = iVar2;
        if (0 < iVar2) {
          do {
            uVar1 = *puVar3;
            puVar3 = puVar3 + 1;
            *(undefined1 *)puVar6 = uVar1;
            puVar6 = (uint *)((int)puVar6 + 1);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        param_1 = (uint *)((int)param_1 + param_2);
        param_3 = (uint *)((int)param_3 + param_4);
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  return;
}


