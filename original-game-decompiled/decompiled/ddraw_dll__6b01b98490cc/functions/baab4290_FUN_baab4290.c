
/* ==== FUN_baab4290 @ baab4290 ==== 
 * signature: undefined4 __stdcall FUN_baab4290(int param_1, uint param_2)
 * body: baab4290-baab4480
 */

undefined4 FUN_baab4290(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_64;
  int *local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8448;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if ((param_2 & 0xfffffffc) == 0) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      local_58 = 0x80070057;
    }
    else if (((byte)param_2 & 3) == 3) {
      LeaveCriticalSection(DAT_baadab68);
      local_58 = 0x80070057;
    }
    else {
      piVar1 = *(int **)(param_1 + 4);
      iVar5 = *(int *)(*(int *)(*piVar1 + 8) + 4);
      uVar2 = piVar1[8];
      if (((uVar2 & 0x800000) == 0) && ((uVar2 & 0x10) != 0)) {
        if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) == 0) {
          if (*(int *)(iVar5 + 0x42c) == 0) {
            if ((**(byte **)(iVar5 + 0x45c) & 0x10) == 0) {
              if ((uVar2 & 0x800) == 0) {
                local_8 = 0xffffffff;
                iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 0x40);
                pcVar4 = *(code **)(iVar3 + 0xdc);
                iVar3 = *(int *)(iVar3 + 0x5c);
                if (iVar3 != 0) {
                  local_5c = param_2;
                  local_64 = iVar5;
                  local_60 = piVar1;
                  local_54 = iVar3;
                  if (pcVar4 == FUN_baac7bc0) {
                    iVar5 = FUN_baac7bc0(&local_64);
                  }
                  else {
                    Ordinal_97(DAT_baadab40);
                    iVar5 = (*pcVar4)(&local_64);
                    Ordinal_98(DAT_baadab40);
                  }
                  if (iVar5 == 1) {
                    LeaveCriticalSection(DAT_baadab68);
                    goto LAB_baab44a2;
                  }
                }
                LeaveCriticalSection(DAT_baadab68);
                local_58 = 0;
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                local_58 = 0;
              }
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              local_58 = 0x887601ae;
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            local_58 = 0x887601ae;
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          local_58 = 0x887601c2;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        local_58 = 0x88760250;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_58 = 0x80070057;
  }
LAB_baab44a2:
  *unaff_FS_OFFSET = local_14;
  return local_58;
}


