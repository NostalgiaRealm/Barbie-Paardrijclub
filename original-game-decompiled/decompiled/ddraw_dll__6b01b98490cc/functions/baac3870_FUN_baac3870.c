
/* ==== FUN_baac3870 @ baac3870 ==== 
 * signature: undefined4 __cdecl FUN_baac3870(int param_1, int param_2, uint * param_3)
 * body: baac3870-baac4027
 */

undefined4 __cdecl FUN_baac3870(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  uint local_14;
  uint local_c;
  uint local_8;
  int *local_4;
  
  piVar1 = *(int **)(param_1 + 4);
  *param_3 = 0;
  iVar6 = piVar1[7] * 0x48 + *(int *)(*(int *)(*piVar1 + 4) + 0x5bc);
  uVar9 = *(uint *)(iVar6 + 0x18);
  local_8 = *(uint *)(iVar6 + 0x1c);
  local_14 = *(uint *)(param_2 + 0xc);
  uVar8 = piVar1[0xf];
  if (((local_14 & 1) != 0) && ((uVar9 & 1) == 0)) {
    return 0x88760064;
  }
  if (((local_14 & 8) != 0) &&
     (((((uVar8 & 0x20) == 0 || ((uVar8 & 0xc0) != 0)) || ((local_8 & 8) == 0)) ||
      ((local_14 & 0x180) != 0)))) {
    return 0x88760064;
  }
  if (((local_14 & 0x10) != 0) && ((local_8 & 0x10) == 0)) {
    return 0x88760064;
  }
  if (((local_14 & 0x20) != 0) && ((local_8 & 0x20) == 0)) {
    return 0x88760064;
  }
  if (((local_14 & 0x80) != 0) &&
     (((((uVar8 & 0x20) == 0 || ((uVar8 & 0xc0) != 0)) || ((uVar9 & 0x40) == 0)) ||
      ((local_14 & 0x100) != 0)))) {
    return 0x88760064;
  }
  if (((local_14 & 0x100) != 0) &&
     ((((uVar8 & 0x20) == 0 || ((uVar8 & 0xc0) != 0)) || ((uVar9 & 0x80) == 0)))) {
    return 0x88760064;
  }
  if (((local_14 & 0x800) != 0) && ((local_8 & 0x20000) == 0)) {
    return 0x88760064;
  }
  if (((local_14 & 0xc00) == 0) &&
     (((piVar1[2] == piVar1[3] || (piVar1[3] == 0)) && (piVar1[0x24] == 0)))) {
LAB_baac3a0b:
    if ((local_14 & 4) != 0) {
      iVar6 = *(int *)(param_2 + 0x18);
      iVar7 = piVar1[2];
      if (iVar7 < iVar6) {
        return 0x887601cc;
      }
      iVar2 = *(int *)(param_2 + 0x1c);
      iVar3 = piVar1[4];
      if (iVar3 < iVar2) {
        return 0x887601cc;
      }
      if (((local_8 & 2) == 0) && (iVar6 - *(int *)(param_2 + 0x10) != iVar7)) {
        return 0x887601cc;
      }
      if (((local_8 & 5) == 0) && (iVar2 - *(int *)(param_2 + 0x14) != iVar3)) {
        return 0x887601cc;
      }
      if ((iVar6 - *(int *)(param_2 + 0x10) == iVar7) && (iVar2 - *(int *)(param_2 + 0x14) == iVar3)
         ) {
        local_14 = local_14 & 0xfffffffb;
        *(uint *)(param_2 + 0xc) = local_14;
      }
    }
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x34);
    if ((uVar9 == 0) || ((uint)piVar1[4] <= uVar9)) {
      return 0x80070057;
    }
    if ((local_14 & 4) != 0) {
      if (*(int *)(param_2 + 0x14) < (int)uVar9) {
        return 0x80070057;
      }
      goto LAB_baac3a0b;
    }
  }
  if ((local_14 & 0x40) != 0) {
    if ((local_14 & 4) == 0) {
      uVar9 = piVar1[2];
      uVar8 = piVar1[4];
    }
    else {
      uVar9 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
      uVar8 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x14);
    }
    uVar4 = *(uint *)(param_2 + 0x20);
    if (((uVar9 < uVar4) && ((local_8 & 0x1000) == 0)) &&
       (((local_8 & 0x4000) == 0 || (uVar4 % uVar9 == 0)))) {
      return 0x80070057;
    }
    uVar5 = *(uint *)(param_2 + 0x24);
    if (((uVar8 < uVar5) && ((local_8 & 0x2000) == 0)) &&
       (((local_8 & 0x8000) == 0 || (uVar5 % uVar8 == 0)))) {
      return 0x80070057;
    }
    if ((uVar4 < uVar9) && ((local_8 & 0x540) == 0)) {
      return 0x80070057;
    }
    if ((uVar5 < uVar8) && ((local_8 & 0xa80) == 0)) {
      return 0x80070057;
    }
    if ((uVar9 == uVar4) && (uVar8 == uVar5)) {
      local_14 = local_14 & 0xffffffbf;
      *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xffffffbf;
    }
  }
  local_c = 0x19;
  iVar6 = FUN_baac3020(param_1,&local_c,(undefined4 *)&DAT_baada380,1);
  if ((iVar6 != 0) && (iVar6 != -0x7789fd4e)) {
    return 0x88760091;
  }
  uVar9 = 0;
  if (local_c != 0) {
    puVar10 = &DAT_baada380;
    do {
      iVar6 = FUN_baaaed60((int)puVar10,*(int *)(param_2 + 0x28));
      if (iVar6 == 0) break;
      puVar10 = puVar10 + 0x20;
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_c);
    if (uVar9 != local_c) {
      local_c = 0x19;
      iVar6 = FUN_baac32d0(param_1,*(int **)(param_2 + 0x28),&local_c,(undefined4 *)&DAT_baada380,1)
      ;
      if ((iVar6 != 0) && (iVar6 != -0x7789fd4e)) {
        return 0x88760091;
      }
      uVar9 = 0;
      if (piVar1[0x23] == 0) {
        return 0x887601cc;
      }
      local_4 = *(int **)(piVar1[0x23] + 4);
      iVar6 = FUN_baac54f0(local_4);
      iVar7 = FUN_baaaed60(*(int *)(param_2 + 0x28),iVar6);
      if ((iVar7 != 0) && (local_14 = local_14 | 2, local_14 == 0)) {
        return 0x88760091;
      }
      if (local_c != 0) {
        puVar10 = &DAT_baada380;
        do {
          iVar7 = FUN_baaaed60((int)puVar10,iVar6);
          if (iVar7 == 0) break;
          puVar10 = puVar10 + 0x20;
          uVar9 = uVar9 + 1;
        } while (uVar9 < local_c);
      }
      if (uVar9 == local_c) {
        return 0x88760091;
      }
      if (local_4 != (int *)0x0) {
        if ((local_4[7] & 0x10000000U) != 0) {
          return 0x887601c2;
        }
        if ((local_14 & 0x40) == 0) {
          if ((local_14 & 4) == 0) {
            iVar6 = piVar1[2];
            iVar7 = piVar1[4];
          }
          else {
            iVar6 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
            iVar7 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x14);
          }
        }
        else {
          iVar6 = *(int *)(param_2 + 0x20);
          iVar7 = *(int *)(param_2 + 0x24);
        }
        if ((local_14 & 8) != 0) {
          iVar7 = iVar7 * 2;
        }
        if ((uint)*(ushort *)(local_4[1] + 0x1e) < (uint)(*(int *)(param_2 + 4) + iVar6)) {
          return 0x887601ea;
        }
        if ((uint)*(ushort *)(local_4[1] + 0x1c) < (uint)(*(int *)(param_2 + 8) + iVar7)) {
          return 0x887601d6;
        }
      }
      if ((*(int *)(param_2 + 0x34) != 0) && (*(int *)(param_2 + 0x2c) == 0)) {
        return 0x88760091;
      }
      if ((local_14 & 0x400) == 0) {
LAB_baac3e96:
        if (*(uint *)(param_2 + 0x34) != 0) {
          if (((local_14 & 0x800) == 0) && ((local_14 & 0x40) != 0)) {
            iVar6 = *(int *)(param_2 + 0x20);
          }
          else {
            iVar6 = piVar1[3];
          }
          if ((local_14 & 0x400) == 0) {
            iVar7 = *(int *)(param_2 + 0x2c);
          }
          else {
            iVar7 = *(int *)(param_2 + 0x30);
          }
          if (*(int *)(iVar7 + 0xc) == 0) {
            uVar9 = iVar6 * 2;
          }
          else {
            uVar9 = (uint)(iVar6 * *(int *)(iVar7 + 0xc)) >> 3;
          }
          if (piVar1[0x24] == 0) {
            if (local_4 == (int *)0x0) {
              uVar8 = 0;
            }
            else {
              uVar8 = (uint)*(ushort *)(local_4[1] + 0x1e);
              if ((local_4[7] & 0x2000U) == 0) {
                uVar8 = *(int *)(*(int *)(*piVar1 + 4) + 0x3c4) * uVar8;
              }
              else {
                uVar8 = *(int *)(local_4[1] + 0x34) * uVar8;
              }
            }
          }
          else {
            iVar6 = *(int *)(piVar1[0x24] + 4);
            uVar8 = *(uint *)(iVar6 + 0x1c);
            if ((uVar8 & 0x10000000) != 0) {
              return 0x887601c2;
            }
            iVar6 = *(int *)(iVar6 + 4);
            if ((uVar8 & 0x2000) == 0) {
              iVar7 = *(int *)(*(int *)(*piVar1 + 4) + 0x3c4);
            }
            else {
              iVar7 = *(int *)(iVar6 + 0x34);
            }
            uVar8 = iVar7 * (uint)*(ushort *)(iVar6 + 0x1e);
            if ((uint)*(ushort *)(iVar6 + 0x1c) < *(uint *)(param_2 + 0x34)) {
              return 0x887601d6;
            }
          }
          if (uVar8 >> 3 < uVar9) {
            return 0x887601ea;
          }
        }
        if ((local_14 & 1) != 0) {
          uVar9 = 0;
          iVar6 = piVar1[0x23];
          iVar7 = iVar6;
          do {
            uVar9 = uVar9 + 1;
            iVar7 = FUN_baaa1070(iVar7);
            if (iVar7 == 0) break;
          } while (*(int *)(iVar7 + 4) != *(int *)(iVar6 + 4));
          if (uVar9 < 2) {
            return 0x80070057;
          }
          iVar6 = piVar1[0x24];
          if (iVar6 != 0) {
            uVar8 = 0;
            iVar7 = iVar6;
            do {
              uVar8 = uVar8 + 1;
              iVar7 = FUN_baaa1070(iVar7);
              if (iVar7 == 0) break;
            } while (*(int *)(iVar7 + 4) != *(int *)(iVar6 + 4));
            if (uVar9 != uVar8) {
              return 0x80070057;
            }
          }
          *param_3 = uVar9;
        }
        return 0;
      }
      if ((local_8 & 0x10000) == 0) {
        return 0x88760064;
      }
      local_c = 0x19;
      iVar6 = FUN_baac3020(param_1,&local_c,(undefined4 *)&DAT_baada380,2);
      if ((iVar6 != 0) && (iVar6 != -0x7789fd4e)) {
        return 0x88760091;
      }
      uVar9 = 0;
      if (local_c != 0) {
        puVar10 = &DAT_baada380;
        do {
          iVar6 = FUN_baaaed60((int)puVar10,*(int *)(param_2 + 0x2c));
          if (iVar6 == 0) break;
          puVar10 = puVar10 + 0x20;
          uVar9 = uVar9 + 1;
        } while (uVar9 < local_c);
        if (uVar9 != local_c) {
          if (*(int *)(param_2 + 0x30) == 0) {
            return 0x88760091;
          }
          local_c = 0x19;
          iVar6 = FUN_baac32d0(param_1,*(int **)(param_2 + 0x2c),&local_c,
                               (undefined4 *)&DAT_baada380,2);
          if ((iVar6 != 0) && (iVar6 != -0x7789fd4e)) {
            return 0x88760091;
          }
          uVar9 = 0;
          if (local_c != 0) {
            puVar10 = &DAT_baada380;
            do {
              iVar6 = FUN_baaaed60((int)puVar10,*(int *)(param_2 + 0x30));
              if (iVar6 == 0) break;
              puVar10 = puVar10 + 0x20;
              uVar9 = uVar9 + 1;
            } while (uVar9 < local_c);
            if (uVar9 != local_c) goto LAB_baac3e96;
          }
          return 0x88760091;
        }
      }
      return 0x88760091;
    }
  }
  return 0x88760091;
}


