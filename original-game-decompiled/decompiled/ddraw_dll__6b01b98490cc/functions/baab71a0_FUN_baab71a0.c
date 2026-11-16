
/* ==== FUN_baab71a0 @ baab71a0 ==== 
 * signature: int __stdcall FUN_baab71a0(int param_1, int * param_2, int param_3)
 * body: baab71a0-baab7749
 */

int FUN_baab71a0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  uchar local_100 [4];
  uint local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_b8 [8];
  uint local_98;
  uint local_94;
  uchar *local_90;
  undefined4 local_8c;
  uint local_88;
  code *local_84;
  uint local_7c [17];
  uint local_38;
  uint local_34;
  code *local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8538;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffef4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_24 = *(int **)(param_1 + 4);
  local_20 = local_24[1];
  local_38 = *(uint *)(*local_24 + 0x14);
  local_28 = *(int *)(*local_24 + 8);
  local_2c = *(uint *)(local_28 + 4);
  if (param_3 != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  if (*param_2 != 0x6c) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  local_34 = local_24[7];
  if ((local_34 & 0x10000000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x887601c2;
    goto LAB_baab776b;
  }
  if (*(int *)(local_20 + 0x20) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x887601ae;
    goto LAB_baab776b;
  }
  if ((*(byte *)(local_20 + 4) & 2) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x88760250;
    goto LAB_baab776b;
  }
  if ((local_24[8] & 0x84000680U) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x88760250;
    goto LAB_baab776b;
  }
  if ((local_34 & 0x20) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x88760250;
    goto LAB_baab776b;
  }
  uVar2 = param_2[1];
  if ((uVar2 & 0xffffe7f1) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  uVar9 = uVar2 & 4;
  if ((uVar9 != 0) && (param_2[3] == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  if (((uVar2 & 2) != 0) && (param_2[2] == 0)) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  uVar6 = uVar2 & 8;
  if ((uVar6 != 0) &&
     ((uVar1 = param_2[4], (int)uVar1 < 1 ||
      (uVar5 = (int)uVar1 >> 0x1f, ((uVar1 ^ uVar5) - uVar5 & 3 ^ uVar5) != uVar5)))) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  if ((uVar2 & 0x1000) != 0) {
    if ((local_34 & 0x2000) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      local_88 = 0x80070057;
      goto LAB_baab776b;
    }
    if (*(int *)(local_20 + 0x28) != 0x20) {
      LeaveCriticalSection(DAT_baadab68);
      local_88 = 0x80070057;
      goto LAB_baab776b;
    }
  }
  if (((uVar9 != 0) && (uVar6 == 0)) || ((uVar6 != 0 && (uVar9 == 0)))) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  if ((uVar2 & 0x800) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  if (param_2[9] == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = 0x80070057;
    goto LAB_baab776b;
  }
  local_8 = 0xffffffff;
  FUN_baab07d0(local_24,(undefined4 *)local_100);
  uVar2 = param_2[1];
  if ((uVar2 & 4) != 0) {
    local_f4 = param_2[3];
  }
  if ((uVar2 & 2) != 0) {
    local_f8 = param_2[2];
  }
  if ((uVar2 & 8) != 0) {
    local_f0 = param_2[4];
  }
  if ((uVar2 & 0x1000) != 0) {
    piVar8 = param_2 + 0x12;
    piVar10 = local_b8;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
  }
  uVar9 = local_98 & 0x800;
  uVar2 = FUN_baaae4e0(local_100,local_2c,local_7c,uVar9,*(uint *)(local_20 + 4) & 2,local_38);
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_88 = uVar2;
    goto LAB_baab776b;
  }
  if (uVar9 == 0) {
    iVar4 = *(int *)(local_28 + 0x40);
    if ((local_98 & 0x800000) == 0) {
      pcVar7 = *(code **)(iVar4 + 0x9c);
      local_30 = *(code **)(iVar4 + 0x1c);
    }
    else {
      pcVar7 = *(code **)(iVar4 + 0x1a4);
      local_30 = *(code **)(iVar4 + 0x188);
    }
  }
  else if ((local_98 & 0x800000) == 0) {
    pcVar7 = *(code **)(*(int *)(local_28 + 0x40) + 0x11c);
    local_30 = pcVar7;
  }
  else {
    pcVar7 = *(code **)(*(int *)(local_28 + 0x40) + 0x1c0);
    local_30 = pcVar7;
  }
  if (local_30 != (code *)0x0) {
    local_8c = 0;
    if ((local_fc & 0x1000) != 0) {
      local_8c = FUN_baaaed60(local_2c + 0x3b8,(int)local_b8);
    }
    local_84 = local_30;
    local_94 = local_2c;
    local_90 = local_100;
    if ((local_98 & 0x800000) == 0) {
      if ((pcVar7 != FUN_baac7260) && (uVar9 == 0)) goto LAB_baab75e0;
LAB_baab7603:
      iVar4 = (*pcVar7)(&local_94);
    }
    else {
      if ((pcVar7 == FUN_baac7c20) || (uVar9 != 0)) goto LAB_baab7603;
LAB_baab75e0:
      Ordinal_97(DAT_baadab40);
      iVar4 = (*pcVar7)(&local_94);
      Ordinal_98(DAT_baadab40);
    }
    if ((iVar4 == 1) && (local_88 != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baab776b;
    }
  }
  FUN_baabb780(local_24);
  if ((param_2[1] & 4U) != 0) {
    *(short *)(local_20 + 0x1e) = (short)param_2[3];
  }
  if ((param_2[1] & 2U) != 0) {
    *(short *)(local_20 + 0x1c) = (short)param_2[2];
  }
  if ((param_2[1] & 8U) != 0) {
    *(int *)(local_20 + 0x18) = param_2[4];
  }
  if ((param_2[1] & 0x1000U) != 0) {
    piVar8 = param_2 + 0x12;
    piVar10 = (int *)(local_20 + 0x28);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
  }
  *(undefined4 *)(local_20 + 0xc) = 0;
  *(int *)(local_20 + 0x14) = param_2[9];
  *(uint *)(local_20 + 4) = *(uint *)(local_20 + 4) & 0xfffffffe | 0x100;
  local_24[7] = local_24[7] & 0xefffffff;
  iVar4 = *(int *)(local_20 + -4);
  if ((local_24[8] & 0x4000U) == 0) {
    *(undefined4 *)(iVar4 + 0x14) = 0;
  }
  else {
    iVar3 = FUN_baaa1bc0(local_2c,(int)local_24,*(uint *)(local_24[1] + 0x14));
    *(int *)(iVar4 + 0x14) = iVar3;
  }
  iVar4 = *(int *)(local_20 + -4);
  if ((param_2[1] & 0x800U) == 0) {
    if (*(int *)(iVar4 + 0x34) != 0) {
      *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + 1;
      if (*(int *)(*(int *)(local_20 + -4) + 0x34) == 0) {
        *(undefined4 *)(*(int *)(local_20 + -4) + 0x34) = 1;
      }
    }
  }
  else {
    *(undefined4 *)(iVar4 + 0x34) = 0;
  }
  LeaveCriticalSection(DAT_baadab68);
  local_88 = 0;
LAB_baab776b:
  *unaff_FS_OFFSET = local_14;
  return local_88;
}


