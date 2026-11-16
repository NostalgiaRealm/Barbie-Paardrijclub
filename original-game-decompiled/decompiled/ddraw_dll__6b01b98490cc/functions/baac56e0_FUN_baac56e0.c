
/* ==== FUN_baac56e0 @ baac56e0 ==== 
 * signature: int __stdcall FUN_baac56e0(int param_1, int * param_2)
 * body: baac56e0-baac5857
 */

int FUN_baac56e0(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_6c [10];
  int local_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad88f8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  local_20 = *(int *)(*piVar1 + 8);
  if ((param_2 == (int *)0x0) || (*param_2 != 0x28)) {
    LeaveCriticalSection(DAT_baadab68);
    local_34 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    iVar5 = *(int *)(piVar1[1] + -4);
    if (*(int *)(iVar5 + 0x2c) == 0) {
      local_6c[0] = 0x28;
      iVar3 = FUN_baac5580(param_1,local_6c);
      if (iVar3 == 0) {
        piVar4 = (int *)FUN_baac8b60(0x28);
        *(int **)(iVar5 + 0x2c) = piVar4;
        if (piVar4 != (int *)0x0) {
          piVar6 = local_6c;
          for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar4 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar4 = piVar4 + 1;
          }
        }
      }
    }
    local_30 = *(int *)(*(int *)(local_20 + 0x40) + 0x26c);
    pcVar2 = *(code **)(*(int *)(local_20 + 0x40) + 0x278);
    if ((pcVar2 == (code *)0x0) || (local_30 == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      local_34 = -0x7fffbfff;
    }
    else {
      local_44 = *(int *)(local_20 + 4);
      local_38 = 2;
      local_3c = param_2;
      local_40 = piVar1;
      if (pcVar2 == FUN_baac7d60) {
        iVar5 = FUN_baac7d60(&local_44);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar5 = (*pcVar2)(&local_44);
        Ordinal_98(DAT_baadab40);
      }
      if (iVar5 == 1) {
        if (local_34 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          local_34 = 0;
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        local_34 = -0x7fffbfff;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_34;
}


