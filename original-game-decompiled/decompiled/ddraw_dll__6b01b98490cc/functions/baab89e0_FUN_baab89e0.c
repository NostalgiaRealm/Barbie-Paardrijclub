
/* ==== FUN_baab89e0 @ baab89e0 ==== 
 * signature: int __stdcall FUN_baab89e0(int param_1, uint * param_2, undefined4 * param_3, uint * param_4, uint param_5, int * param_6)
 * body: baab89e0-baab934a
 */

int FUN_baab89e0(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,uint param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  int *piVar12;
  code *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  int local_150;
  int *local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  int *local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined4 local_120;
  uint local_f0;
  int local_e8;
  code *local_e4;
  uint local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  undefined4 *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8588;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_2c = param_1;
  local_20 = *(int **)(param_1 + 4);
  iVar8 = local_20[1];
  if ((*(byte *)((int)local_20 + 0x1f) & 0x10) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789fe3e;
    goto LAB_baab936c;
  }
  local_34 = param_3;
  local_30 = (int *)param_3[1];
  iVar5 = local_30[1];
  if ((*(byte *)((int)local_30 + 0x1f) & 0x10) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789fe3e;
    goto LAB_baab936c;
  }
  if (param_5._3_1_ != '\0') {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7ff8ffa9;
    goto LAB_baab936c;
  }
  if (param_6 == (int *)0x0) {
    if ((param_5 & 0x80000) != 0) {
      LeaveCriticalSection(DAT_baadab68);
      local_24 = -0x7ff8ffa9;
      goto LAB_baab936c;
    }
  }
  else if (*param_6 != 0x38) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7ff8ffa9;
    goto LAB_baab936c;
  }
  local_38 = *(int *)(*local_30 + 8);
  iVar1 = *(int *)(local_38 + 4);
  local_58 = local_20[8];
  if ((local_58 & 0x80) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789fdbc;
    goto LAB_baab936c;
  }
  uVar11 = local_30[8];
  if ((uVar11 & 0x800000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789fdb0;
    goto LAB_baab936c;
  }
  if (*(int *)(*(int *)(*local_20 + 8) + 4) != *(int *)(local_38 + 4)) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789fd45;
    goto LAB_baab936c;
  }
  if (((uVar11 & 0x800) == 0) && ((local_58 & 0x800) == 0)) {
    if ((*(uint *)(iVar1 + 0x10) & 0x800) == 0) {
      local_24 = -0x7789fefc;
    }
    else {
      local_28 = 0;
LAB_baab8bbf:
      local_24 = 0;
    }
  }
  else {
    if ((*(byte *)(iVar1 + 0x195) & 8) != 0) {
      local_28 = 1;
      goto LAB_baab8bbf;
    }
    local_24 = -0x7fffbfff;
  }
  if (local_24 != 0) {
    LeaveCriticalSection(DAT_baadab68);
    goto LAB_baab936c;
  }
  if (param_4 == (uint *)0x0) {
    if (((*(byte *)(*(int *)(iVar5 + 0x10) + 4) & 8) == 0) || ((uVar11 & 0x200) == 0)) {
      local_dc = 0;
      local_e0 = 0;
      local_d4 = (uint)*(ushort *)(iVar5 + 0x1c);
      local_d8 = (uint)*(ushort *)(iVar5 + 0x1e);
    }
    else {
      local_dc = *(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x5cc);
      local_e0 = *(uint *)(*(int *)(iVar5 + 0x10) + 0x5c8);
      local_d8 = *(uint *)(*(int *)(iVar5 + 0x10) + 0x5d0);
      local_d4 = *(uint *)(*(int *)(iVar5 + 0x10) + 0x5d4);
    }
    param_4 = &local_e0;
  }
  if (param_2 == (uint *)0x0) {
    if (((*(byte *)(*(int *)(iVar8 + 0x10) + 4) & 8) == 0) ||
       ((*(byte *)((int)local_20 + 0x21) & 2) == 0)) {
      local_cc = 0;
      local_d0 = 0;
      local_c4 = (uint)*(ushort *)(iVar8 + 0x1c);
      local_c8 = (uint)*(ushort *)(iVar8 + 0x1e);
    }
    else {
      local_cc = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x5cc);
      local_d0 = *(uint *)(*(int *)(iVar8 + 0x10) + 0x5c8);
      local_c8 = *(uint *)(*(int *)(iVar8 + 0x10) + 0x5d0);
      local_c4 = *(uint *)(*(int *)(iVar8 + 0x10) + 0x5d4);
    }
    param_2 = &local_d0;
  }
  if ((param_5 & 0x200) == 0) {
    FUN_baac1270(param_1,&param_5);
  }
  local_54 = param_4[3];
  local_44 = local_54 - param_4[1];
  local_50 = param_4[2];
  uVar11 = *param_4;
  local_3c = local_50 - uVar11;
  if ((((((int)local_44 < 1) || ((int)local_3c < 1)) || ((int)param_4[1] < 0)) ||
      (((int)uVar11 < 0 || (*(ushort *)(iVar5 + 0x1c) < local_54)))) ||
     (*(ushort *)(iVar5 + 0x1e) < local_50)) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789ff6a;
    goto LAB_baab936c;
  }
  local_4c = param_2[3];
  local_48 = local_4c - param_2[1];
  local_40 = *param_2;
  uVar9 = param_2[2] - local_40;
  if ((((int)local_48 < 1) || ((int)uVar9 < 1)) ||
     (((int)param_2[1] < 0 ||
      ((((int)local_40 < 0 || (*(ushort *)(iVar8 + 0x1c) < local_4c)) ||
       ((uint)*(ushort *)(iVar8 + 0x1e) < param_2[2])))))) {
    LeaveCriticalSection(DAT_baadab68);
    local_24 = -0x7789ff6a;
    goto LAB_baab936c;
  }
  if ((local_28 == 0) && (uVar2 = *(uint *)(iVar1 + 0x10), (uVar2 & 0x1e) != 0)) {
    if (((uVar2 & 2) != 0) && (uVar11 % *(uint *)(iVar1 + 100) != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_24 = -0x7789fdd0;
      goto LAB_baab936c;
    }
    if (((uVar2 & 8) != 0) && (local_40 % *(uint *)(iVar1 + 0x5c) != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_24 = -0x7789fdd0;
      goto LAB_baab936c;
    }
    if (((uVar2 & 4) != 0) && (local_3c % *(uint *)(iVar1 + 0x68) != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_24 = -0x7789fdd0;
      goto LAB_baab936c;
    }
    if (((uVar2 & 0x10) != 0) && (uVar9 % *(uint *)(iVar1 + 0x60) != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_24 = -0x7789fdd0;
      goto LAB_baab936c;
    }
  }
  if (((param_5 & 0x200) == 0) &&
     (local_24 = FUN_baab8810(iVar1,local_44,local_3c,local_48,uVar9,local_20[8],local_28),
     local_24 != 0)) {
    LeaveCriticalSection(DAT_baadab68);
    goto LAB_baab936c;
  }
  if (((*(byte *)((int)local_20 + 0x23) & 8) != 0) && ((*(uint *)(local_20[1] + 4) & 0x1000) != 0))
  {
    if ((*(uint *)(local_20[1] + 4) & 0x800) == 0) {
      param_5 = param_5 & 0xff7fffff;
    }
    else {
      param_5 = param_5 | 0x800000;
    }
  }
  local_120 = 0x38;
  if (((param_5 & 0x703c00) != 0) &&
     (local_24 = FUN_baab9380(iVar1,&param_5,local_2c,(int)local_30,(int)&local_150,(int)param_6,
                              local_28), local_24 != 0)) {
    LeaveCriticalSection(DAT_baadab68);
    goto LAB_baab936c;
  }
  if ((param_5 & 0x80000) != 0) {
    local_f0 = param_6[0xc];
    if ((((local_f0 & 2) != 0) && ((*(uint *)(iVar1 + 0x490) & 0x8000000) == 0)) &&
       ((*(uint *)(iVar1 + 0x1a0) & 0x8000000) != 0)) {
      local_28 = 1;
    }
    if ((((local_f0 & 4) != 0) && ((*(uint *)(iVar1 + 0x490) & 0x10000000) == 0)) &&
       ((*(uint *)(iVar1 + 0x1a0) & 0x10000000) != 0)) {
      local_28 = 1;
    }
  }
  iVar5 = *(int *)(local_38 + 0x40);
  if (local_28 == 0) {
    pcVar13 = *(code **)(iVar5 + 0xe0);
    pcVar10 = *(code **)(iVar5 + 0x60);
  }
  else {
    pcVar10 = *(code **)(iVar5 + 0x160);
    pcVar13 = pcVar10;
  }
  local_8 = 0xffffffff;
  if (pcVar10 != (code *)0x0) {
    uVar11 = local_20[8];
    local_5c = (uVar11 & 0x8000) >> 0xf;
    if ((param_5 & 0x4000) == 0) {
      if ((param_5 & 0x200) != 0) {
        uVar11 = uVar11 & 0xffff7fff;
        goto LAB_baab9025;
      }
    }
    else {
      uVar11 = uVar11 | 0x8000;
LAB_baab9025:
      local_20[8] = uVar11;
    }
    local_138 = local_20;
    local_14c = local_30;
    local_148 = *param_4;
    local_144 = param_4[1];
    local_140 = param_4[2];
    local_13c = param_4[3];
    local_134 = *param_2;
    local_130 = param_2[1];
    local_12c = param_2[2];
    local_128 = param_2[3];
    local_124 = param_5;
    if ((*(uint *)(iVar8 + 4) & 8) != 0) {
      local_124 = param_5 & 0xffefffff;
    }
    local_150 = iVar1;
    local_e4 = pcVar10;
    if ((pcVar13 == FUN_baac7970) || (local_28 != 0)) {
      iVar5 = (*pcVar13)(&local_150);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar5 = (*pcVar13)(&local_150);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar5 == 1) {
      if (((local_e8 != 0) && ((local_124 & 0x100000) != 0)) && ((*(uint *)(iVar8 + 4) & 8) == 0)) {
        piVar6 = (int *)FUN_baac1190(local_2c);
        bVar4 = FUN_baac6a80(piVar6);
        if (CONCAT31(extraout_var,bVar4) != 0) {
          local_124 = local_124 & 0xffefffff;
          if ((pcVar13 == FUN_baac7970) || (local_28 != 0)) {
            iVar5 = (*pcVar13)(&local_150);
          }
          else {
            Ordinal_97(DAT_baadab40);
            iVar5 = (*pcVar13)(&local_150);
            Ordinal_98(DAT_baadab40);
          }
          if (iVar5 != 1) goto LAB_baab91b4;
          if (local_e8 == 0) {
            *(uint *)(local_20[1] + 4) = *(uint *)(local_20[1] + 4) | 8;
            FUN_baac1210(local_2c);
          }
        }
      }
      if ((iVar5 != 1) || (local_e8 != 0)) goto LAB_baab91b4;
    }
    else {
LAB_baab91b4:
      if (local_5c == 0) {
        uVar11 = local_20[8] & 0xffff7fff;
      }
      else {
        uVar11 = local_20[8] | 0x8000;
      }
      local_20[8] = uVar11;
    }
    if (iVar5 == 1) {
      iVar8 = local_2c;
      if (local_e8 == 0) {
        do {
          *(uint *)(*(int *)(iVar8 + 4) + 0x80) = local_148;
          *(uint *)(*(int *)(iVar8 + 4) + 0x84) = local_144;
          *(uint *)(*(int *)(iVar8 + 4) + 0x88) = local_140;
          *(uint *)(*(int *)(iVar8 + 4) + 0x8c) = local_13c;
          *(uint *)(*(int *)(iVar8 + 4) + 0x70) = local_134;
          *(uint *)(*(int *)(iVar8 + 4) + 0x74) = local_130;
          *(uint *)(*(int *)(iVar8 + 4) + 0x78) = local_12c;
          *(uint *)(*(int *)(iVar8 + 4) + 0x7c) = local_128;
          *(uint *)(**(int **)(iVar8 + 4) + 0x24) = param_5;
          if ((param_5 & 0x80000) != 0) {
            iVar5 = **(int **)(iVar8 + 4);
            if (*(int *)(iVar5 + 0x30) == 0) {
              uVar7 = FUN_baac8b60(0x38);
              *(undefined4 *)(iVar5 + 0x30) = uVar7;
            }
            piVar6 = *(int **)(**(int **)(iVar8 + 4) + 0x30);
            if (piVar6 != (int *)0x0) {
              piVar12 = param_6;
              for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
                *piVar6 = *piVar12;
                piVar12 = piVar12 + 1;
                piVar6 = piVar6 + 1;
              }
            }
          }
          FUN_baac6210(*(int **)(iVar8 + 4));
          iVar8 = FUN_baaa1070(iVar8);
        } while ((iVar8 != 0) && (*(int *)(iVar8 + 4) != *(int *)(local_2c + 4)));
        puVar3 = (undefined4 *)local_20[0x17];
        if (local_34 != puVar3) {
          if (puVar3 != (undefined4 *)0x0) {
            FUN_baabbfe0(puVar3);
          }
          local_20[0x17] = (int)local_34;
          FUN_baabb6d0((int)local_34);
        }
      }
      LeaveCriticalSection(DAT_baadab68);
      local_24 = local_e8;
      goto LAB_baab936c;
    }
  }
  LeaveCriticalSection(DAT_baadab68);
  local_24 = -0x7fffbfff;
LAB_baab936c:
  *unaff_FS_OFFSET = local_14;
  return local_24;
}


