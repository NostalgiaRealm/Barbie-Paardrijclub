
/* ==== FUN_baab3260 @ baab3260 ==== 
 * signature: int __stdcall FUN_baab3260(int param_1, undefined4 * param_2)
 * body: baab3260-baab3658
 */

int FUN_baab3260(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  int local_90;
  int *local_8c;
  int local_88;
  int local_84;
  code *local_80;
  int local_7c;
  uint local_44;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8418;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff64;
  EnterCriticalSection(lpCriticalSection);
  Ordinal_97(DAT_baadab40);
  local_8 = 0;
  piVar2 = *(int **)(param_1 + 4);
  local_20 = piVar2[1];
  local_44 = piVar2[8];
  if ((local_44 & 0x820000) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_84 = -0x7789fdb0;
    goto LAB_baab3685;
  }
  local_38 = piVar2[7];
  if ((local_38 & 0x10000000) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_84 = -0x7789fe3e;
    goto LAB_baab3685;
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar5 = 0;
    iVar7 = 0;
  }
  else {
    iVar5 = param_2[1];
    iVar7 = *(int *)(iVar5 + 4);
  }
  local_2c = *(int *)(*piVar2 + 8);
  local_90 = *(int *)(local_2c + 4);
  local_30 = local_90;
  if ((((param_2 != (undefined4 *)0x0) &&
       (iVar5 = *(int *)(*(int *)(iVar5 + 0x14) + 4), local_90 != iVar5)) &&
      ((*(byte *)(*(int *)(local_20 + 0x10) + 4) & 0x20) != 0)) &&
     ((*(byte *)(iVar5 + 4) & 0x20) != 0)) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_84 = -0x7ff8ffa9;
    goto LAB_baab3685;
  }
  local_34 = 0;
  if ((local_44 & 0x200) != 0) {
    local_34 = 1;
    if ((*(int *)(local_90 + 0x3f8) != 0) && (local_2c != *(int *)(local_90 + 0x3f8))) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_84 = -0x7789ff1f;
      goto LAB_baab3685;
    }
  }
  local_28 = (undefined4 *)piVar2[9];
  local_24 = 1;
  puVar6 = param_2;
  if (iVar7 == 0) {
    local_24 = 0;
    if (local_28 == (undefined4 *)0x0) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_84 = -0x7789fdc4;
      goto LAB_baab3685;
    }
    iVar7 = *(int *)(local_28[1] + 4);
    puVar6 = local_28;
  }
  if (local_24 != 0) {
    if ((local_38 & 0x2000) == 0) {
      iVar5 = *(int *)(local_20 + 0x10) + 0x3b8;
    }
    else {
      iVar5 = local_20 + 0x28;
    }
    uVar3 = *(uint *)(iVar7 + 4);
    if ((((((uVar3 & 0x800) != 0) && ((*(byte *)(iVar5 + 5) & 8) == 0)) ||
         (((uVar3 & 0x400) != 0 && ((*(byte *)(iVar5 + 5) & 0x10) == 0)))) ||
        (((uVar3 & 2) != 0 && ((*(byte *)(iVar5 + 4) & 8) == 0)))) ||
       (((uVar3 & 1) != 0 && ((*(byte *)(iVar5 + 4) & 0x20) == 0)))) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_84 = -0x7789ff6f;
      goto LAB_baab3685;
    }
    if ((uVar3 & 0x1000) == 0) {
      if ((*(byte *)(iVar5 + 4) & 0x10) != 0) {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_84 = -0x7789ff6f;
        goto LAB_baab3685;
      }
    }
    else if ((*(byte *)(iVar5 + 4) & 0x10) == 0) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_84 = -0x7789ff6f;
      goto LAB_baab3685;
    }
  }
  local_8 = 0xffffffff;
  if ((*(uint *)(iVar7 + 4) & 0x80) == 0) {
    pcVar4 = *(code **)(*(int *)(local_2c + 0x40) + 0xec);
    if (pcVar4 == (code *)0x0) goto LAB_baab351c;
    local_80 = *(code **)(*(int *)(local_2c + 0x40) + 0x6c);
  }
  else {
LAB_baab351c:
    local_80 = *(code **)(*(int *)(local_2c + 0x40) + 0x16c);
    pcVar4 = local_80;
  }
  if (local_80 == (code *)0x0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_84 = 0;
  }
  else {
    local_7c = local_24;
    local_8c = piVar2;
    local_88 = iVar7;
    iVar5 = (*pcVar4)(&local_90);
    if (iVar5 == 1) {
      if (local_84 == 0) {
        if (local_24 == 0) {
          piVar2[9] = 0;
        }
        else if ((undefined4 *)piVar2[9] != puVar6) {
          piVar2[9] = (int)puVar6;
          FUN_baab28f0((int)param_2);
        }
        if ((local_28 != (undefined4 *)0x0) && (param_2 != local_28)) {
          if ((local_34 != 0) && (*(int *)(local_30 + 0x3f8) == local_2c)) {
            puVar1 = (uint *)(*(int *)(local_28[1] + 4) + 4);
            *puVar1 = *puVar1 & 0xffffffbf;
          }
          FUN_baab2b90(local_28);
        }
        if (local_24 == 0) {
          iVar7 = 0;
        }
        FUN_baab6f00(piVar2,iVar7);
        iVar5 = *(int *)(*(int *)(local_20 + -4) + 0x34);
        if (iVar5 != 0) {
          *(int *)(*(int *)(local_20 + -4) + 0x34) = iVar5 + 1;
          if (*(int *)(*(int *)(local_20 + -4) + 0x34) == 0) {
            *(undefined4 *)(*(int *)(local_20 + -4) + 0x34) = 1;
          }
        }
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
    }
    else {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_84 = -0x7fffbfff;
    }
  }
LAB_baab3685:
  *unaff_FS_OFFSET = local_14;
  return local_84;
}


