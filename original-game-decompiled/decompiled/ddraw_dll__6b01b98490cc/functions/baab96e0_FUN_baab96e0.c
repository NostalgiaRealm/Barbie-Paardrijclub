
/* ==== FUN_baab96e0 @ baab96e0 ==== 
 * signature: int __stdcall FUN_baab96e0(int param_1, int param_2, int param_3)
 * body: baab96e0-baab9939
 */

int FUN_baab96e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  code *pcVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_6c;
  int *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  code *local_54;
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
  puStack_c = &DAT_baad85a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7789fe3e;
    goto LAB_baab995b;
  }
  local_20 = *(int *)(*(int *)(*piVar1 + 8) + 4);
  uVar2 = piVar1[8];
  if ((uVar2 & 0x80) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7789fdbc;
    goto LAB_baab995b;
  }
  if ((uVar2 & 0x8000) == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7789fdbf;
    goto LAB_baab995b;
  }
  if (piVar1[0x17] == 0) {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7789fdbe;
    goto LAB_baab995b;
  }
  iVar3 = *(int *)(piVar1[0x17] + 4);
  if (((((int)(((uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x1c) - piVar1[0x23]) - piVar1[0x21]) <
         param_3) ||
       ((int)(((uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x1e) - piVar1[0x22]) - piVar1[0x20]) <
        param_2)) || (param_3 < 0)) || (param_2 < 0)) {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7789fdbd;
    goto LAB_baab995b;
  }
  local_8 = 0xffffffff;
  if (((*(uint *)(iVar3 + 0x20) & 0x800) == 0) && ((uVar2 & 0x800) == 0)) {
    if ((*(uint *)(local_20 + 0x10) & 0x800) == 0) {
      iVar5 = -0x7789fefc;
    }
    else {
      local_24 = 0;
LAB_baab9858:
      iVar5 = 0;
    }
  }
  else {
    if ((*(uint *)(local_20 + 0x194) & 0x800) != 0) {
      local_24 = 1;
      goto LAB_baab9858;
    }
    iVar5 = -0x7fffbfff;
  }
  if (iVar5 == 0) {
    iVar5 = *(int *)(*(int *)(*piVar1 + 8) + 0x40);
    if (local_24 == 0) {
      pcVar6 = *(code **)(iVar5 + 0xe4);
      pcVar4 = *(code **)(iVar5 + 100);
    }
    else {
      pcVar4 = *(code **)(iVar5 + 0x164);
      pcVar6 = pcVar4;
    }
    if (pcVar4 != (code *)0x0) {
      local_5c = param_3;
      local_60 = param_2;
      local_6c = local_20;
      local_68 = piVar1;
      local_64 = iVar3;
      local_54 = pcVar4;
      if ((pcVar6 == FUN_baac7a20) || (local_24 != 0)) {
        iVar3 = (*pcVar6)(&local_6c);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar3 = (*pcVar6)(&local_6c);
        Ordinal_98(DAT_baadab40);
      }
      if (iVar3 == 1) {
        LeaveCriticalSection(DAT_baadab68);
        if (local_58 == 0) {
          piVar1[0x26] = param_2;
          piVar1[0x27] = param_3;
        }
        goto LAB_baab995b;
      }
    }
    LeaveCriticalSection(DAT_baadab68);
    local_58 = -0x7fffbfff;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = iVar5;
  }
LAB_baab995b:
  *unaff_FS_OFFSET = local_14;
  return local_58;
}


