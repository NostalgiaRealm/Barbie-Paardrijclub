
/* ==== FUN_baab7ab0 @ baab7ab0 ==== 
 * signature: int __stdcall FUN_baab7ab0(uint param_1, uint param_2)
 * body: baab7ab0-baab807e
 */

int FUN_baab7ab0(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined3 extraout_var_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  code *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_a8;
  int *local_a4;
  int *local_a0;
  int local_9c;
  code *local_98;
  uint local_50;
  int local_3c;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8548;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff4c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_24 = param_1;
  local_28 = param_2;
  local_20 = *(int **)(param_1 + 4);
  piVar1 = *(int **)(param_2 + 4);
  iVar4 = local_20[1];
  local_30 = piVar1[1];
  local_34 = *(int *)(*local_20 + 8);
  uVar8 = local_20[8];
  local_2c = piVar1[8];
  if (((local_2c | uVar8) & 0x800000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fff6;
    goto LAB_baab80a0;
  }
  if (((uVar8 & 0x200) != 0) &&
     ((*(int *)(*(int *)(iVar4 + 0x10) + 0x3f8) != local_34 ||
      ((*(byte *)(*(int *)(iVar4 + 0x10) + 4) & 0x40) == 0)))) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789ff1f;
    goto LAB_baab80a0;
  }
  if (piVar1 == local_20) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fff6;
    goto LAB_baab80a0;
  }
  if ((*(byte *)((int)local_20 + 0x1f) & 0x10) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fe3e;
    goto LAB_baab80a0;
  }
  if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fe3e;
    goto LAB_baab80a0;
  }
  local_3c = local_20[3];
  for (iVar7 = local_3c; iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
    if (*(uint *)(iVar7 + 0xc) == param_2) {
      LeaveCriticalSection(DAT_baadab68);
      local_9c = -0x7789fe66;
      goto LAB_baab80a0;
    }
  }
  if (((*(int *)(*(int *)(*piVar1 + 8) + 4) != *(int *)(local_34 + 4)) &&
      ((*(byte *)(*(int *)(iVar4 + 0x10) + 4) & 0x20) != 0)) &&
     ((*(byte *)(*(int *)(local_30 + 0x10) + 4) & 0x20) != 0)) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fd45;
    goto LAB_baab80a0;
  }
  if ((uVar8 & local_2c & 0x401000) == 0x401000) {
    if ((*(ushort *)(iVar4 + 0x1e) < *(ushort *)(local_30 + 0x1e)) ||
       (*(ushort *)(iVar4 + 0x1c) < *(ushort *)(local_30 + 0x1c))) {
      LeaveCriticalSection(DAT_baadab68);
      local_9c = -0x7789fff6;
      goto LAB_baab80a0;
    }
  }
  else if (((((uVar8 & 0x1000) != 0) || ((local_2c & 0x1000) == 0)) &&
           (((uVar8 & 0x1000) == 0 || ((local_2c & 0x1000) != 0)))) &&
          ((*(short *)(local_30 + 0x1c) != *(short *)(iVar4 + 0x1c) ||
           (*(short *)(local_30 + 0x1e) != *(short *)(iVar4 + 0x1e))))) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fff6;
    goto LAB_baab80a0;
  }
  uVar8 = local_2c & 0x421002;
  iVar4 = local_3c;
  if (uVar8 != 0) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      uVar2 = *(uint *)(*(int *)(iVar4 + 8) + 0x20);
      local_50 = uVar8 & uVar2;
      if ((local_50 != 0) && (((local_50 & 0x1000) == 0 || (((uVar8 ^ uVar2) & 0x400000) == 0)))) {
        LeaveCriticalSection(DAT_baadab68);
        local_9c = -0x7789fff6;
        goto LAB_baab80a0;
      }
    }
  }
  if (((local_2c & 0x10) != 0) &&
     (bVar3 = FUN_baaa1000((int)local_20,(int)piVar1), CONCAT31(extraout_var,bVar3) != 0)) {
    LeaveCriticalSection(DAT_baadab68);
    local_9c = -0x7789fff6;
    goto LAB_baab80a0;
  }
  uVar8 = local_20[8] & 0x800;
  if ((uVar8 == 0) || ((*(byte *)((int)piVar1 + 0x21) & 8) != 0)) {
    if (uVar8 == 0) {
      if ((*(byte *)((int)piVar1 + 0x21) & 8) != 0) goto LAB_baab7d92;
      goto LAB_baab7dbf;
    }
LAB_baab7dc3:
    pcVar9 = *(code **)(*(int *)(local_34 + 0x40) + 0x154);
    bVar3 = true;
    pcVar11 = pcVar9;
  }
  else {
LAB_baab7d92:
    if (((piVar1[8] & 0x20000U) == 0) || ((piVar1[8] & 0x800U) == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_9c = -0x7789fff6;
      goto LAB_baab80a0;
    }
LAB_baab7dbf:
    if (uVar8 != 0) goto LAB_baab7dc3;
    pcVar9 = *(code **)(*(int *)(local_34 + 0x40) + 0x54);
    pcVar11 = *(code **)(*(int *)(local_34 + 0x40) + 0xd4);
    bVar3 = false;
  }
  local_8 = 0xffffffff;
  if (pcVar9 != (code *)0x0) {
    local_a8 = *(undefined4 *)(local_34 + 4);
    local_a4 = local_20;
    local_a0 = piVar1;
    local_98 = pcVar9;
    if ((pcVar11 == FUN_baac7800) || (bVar3)) {
      iVar4 = (*pcVar11)(&local_a8);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar4 = (*pcVar11)(&local_a8);
      Ordinal_98(DAT_baadab40);
    }
    if ((iVar4 == 1) && (local_9c != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baab80a0;
    }
  }
  bVar3 = FUN_baaa1000((int)local_20,(int)piVar1);
  if ((CONCAT31(extraout_var_00,bVar3) == 0) || ((piVar1[8] & 0x10U) != 0)) {
    FUN_baab79c0(local_24,local_28,0);
    if ((*(uint *)(*(int *)(local_28 + 4) + 0x20) & 0x400000) != 0) {
      FUN_baab7960(local_24);
    }
  }
  else {
    if ((local_20[8] & 0x10U) != 0) {
      puVar5 = (undefined4 *)FUN_baaa1070(local_24);
      puVar6 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        do {
          puVar10 = puVar6;
          if ((*(uint *)(puVar6[1] + 0x20) & 0x20) != 0) break;
          puVar6 = (undefined4 *)FUN_baaa1070((int)puVar6);
          puVar10 = (undefined4 *)0x0;
        } while (puVar6 != (undefined4 *)0x0);
        if ((puVar5 != (undefined4 *)0x0) && (puVar10 != (undefined4 *)0x0)) {
          iVar4 = puVar10[1];
          iVar7 = puVar5[1];
          uVar8 = piVar1[8];
          piVar1[8] = uVar8 & 0xffffffdb;
          if ((*(byte *)(local_20 + 8) & 0x20) != 0) {
            piVar1[8] = uVar8 & 0xffffffdb | 4;
            *(uint *)(iVar7 + 0x20) = *(uint *)(iVar7 + 0x20) & 0xfffffffb;
          }
          piVar1[8] = piVar1[8] | 0x10;
          *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          iVar4 = FUN_baab7a70(local_24,(uint)puVar5);
          FUN_baabb6d0((int)puVar5);
          iVar7 = FUN_baab80c0(local_24,(uint)puVar5,0,1);
          if ((iVar7 == 0) && (iVar7 = FUN_baab79c0(local_24,local_28,0), iVar7 == 0)) {
            iVar7 = FUN_baab79c0(local_28,(uint)puVar5,iVar4);
          }
          FUN_baabbfe0(puVar5);
          if (iVar7 != 0) {
            LeaveCriticalSection(DAT_baadab68);
            local_9c = -0x7789fff6;
            goto LAB_baab80a0;
          }
          goto LAB_baab8055;
        }
      }
      LeaveCriticalSection(DAT_baadab68);
      local_9c = -0x7789fff6;
      goto LAB_baab80a0;
    }
    iVar4 = FUN_baab79c0(local_24,local_28,0);
    if ((iVar4 != 0) || (iVar4 = FUN_baab79c0(local_28,local_24,1), iVar4 != 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_9c = -0x7789fff6;
      goto LAB_baab80a0;
    }
    if ((local_20[8] & 4U) == 0) {
      piVar1[8] = piVar1[8] | 4;
      local_20[8] = local_20[8] | 0x20;
      local_20[0xc] = 1;
    }
    else {
      piVar1[8] = piVar1[8] | 0x20;
      piVar1[0xc] = 1;
    }
    local_20[8] = local_20[8] | 0x10;
    piVar1[8] = piVar1[8] | 0x10;
  }
LAB_baab8055:
  LeaveCriticalSection(DAT_baadab68);
  local_9c = 0;
LAB_baab80a0:
  *unaff_FS_OFFSET = local_14;
  return local_9c;
}


