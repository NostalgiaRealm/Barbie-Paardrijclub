
/* ==== FUN_baab9da0 @ baab9da0 ==== 
 * signature: int __stdcall FUN_baab9da0(int param_1, int * param_2)
 * body: baab9da0-baab9f38
 */

int FUN_baab9da0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_a4;
  int *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int *local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_3c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad85d8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff50;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_a0 = *(int **)(param_1 + 4);
  if ((local_a0[8] & 0x800000U) == 0) {
    iVar1 = local_a0[1];
    if ((((*param_2 < 0) || (param_2[1] < 0)) || (param_2[2] < *param_2)) ||
       (((param_2[3] < param_2[1] || ((int)(uint)*(ushort *)(iVar1 + 0x1c) < param_2[3])) ||
        ((int)(uint)*(ushort *)(iVar1 + 0x1e) < param_2[2])))) {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      local_8 = 0xffffffff;
      if ((local_a0[8] & 0x800U) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        iVar1 = 0;
      }
      else if (*(int *)(*(int *)(*(int *)(*local_a0 + 8) + 0x40) + 0x160) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        iVar1 = -0x7fffbfff;
      }
      else {
        local_74 = 0x38;
        local_a4 = *(undefined4 *)(iVar1 + 0x10);
        local_98 = param_2[1];
        local_9c = *param_2;
        local_94 = param_2[2];
        local_90 = param_2[3];
        local_88 = *param_2;
        local_84 = param_2[1];
        local_80 = param_2[2];
        local_7c = param_2[3];
        local_78 = 0x8000;
        local_8c = local_a0;
        iVar1 = (**(code **)(*(int *)(*(int *)(*local_a0 + 8) + 0x40) + 0x160))(&local_a4);
        if (iVar1 == 1) {
          LeaveCriticalSection(DAT_baadab68);
          iVar1 = local_3c;
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar1 = -0x7789fdb0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


