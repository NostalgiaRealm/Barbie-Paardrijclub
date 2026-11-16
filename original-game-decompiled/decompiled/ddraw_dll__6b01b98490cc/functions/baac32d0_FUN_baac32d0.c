
/* ==== FUN_baac32d0 @ baac32d0 ==== 
 * signature: int __stdcall FUN_baac32d0(int param_1, int * param_2, uint * param_3, undefined4 * param_4, uint param_5)
 * body: baac32d0-baac3576
 */

int FUN_baac32d0(int param_1,int *param_2,uint *param_3,undefined4 *param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_5c;
  int *local_58;
  uint local_54;
  int *local_50;
  undefined4 *local_4c;
  uint local_48;
  int local_44;
  int local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8848;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (undefined4 *)0x0;
  local_1c = &stack0xffffff98;
  EnterCriticalSection(DAT_baadab68);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    local_58 = *(int **)(param_1 + 4);
    if (*param_2 == 0x20) {
      if (param_3 == (uint *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        local_44 = -0x7ff8ffa9;
      }
      else if ((param_4 == (undefined4 *)0x0) || (*param_3 != 0)) {
        if ((param_5 == 0) || ((param_5 & 0xfffffffc) != 0)) {
          LeaveCriticalSection(DAT_baadab68);
          local_44 = -0x7ff8ffa9;
        }
        else {
          local_8 = 0xffffffff;
          pcVar1 = *(code **)(*(int *)(*local_58 + 0x40) + 0x238);
          if (pcVar1 == (code *)0x0) {
            LeaveCriticalSection(DAT_baadab68);
            local_44 = -0x7fffbfff;
          }
          else {
            local_5c = *local_58;
            local_54 = param_5;
            local_4c = (undefined4 *)0x0;
            local_50 = param_2;
            if (pcVar1 == FUN_baac7cc0) {
              local_24 = FUN_baac7cc0((int)&local_5c);
            }
            else {
              Ordinal_97(DAT_baadab40);
              local_24 = (*pcVar1)(&local_5c);
              Ordinal_98(DAT_baadab40);
            }
            if (local_24 == 1) {
              if (local_44 == 0) {
                if (param_4 != (undefined4 *)0x0) {
                  if (*param_3 < local_48) {
                    local_4c = (undefined4 *)FUN_baac8b60(local_48 << 5);
                    local_20 = local_4c;
                  }
                  else {
                    local_4c = param_4;
                  }
                  if (pcVar1 == FUN_baac7cc0) {
                    iVar2 = FUN_baac7cc0((int)&local_5c);
                  }
                  else {
                    Ordinal_97(DAT_baadab40);
                    iVar2 = (*pcVar1)(&local_5c);
                    Ordinal_98(DAT_baadab40);
                  }
                  if (iVar2 != 1) {
                    FUN_baac8b80(local_20);
                    LeaveCriticalSection(DAT_baadab68);
                    local_44 = -0x7fffbfff;
                    goto LAB_baac3598;
                  }
                  if (local_44 != 0) {
                    FUN_baac8b80(local_20);
                    LeaveCriticalSection(DAT_baadab68);
                    goto LAB_baac3598;
                  }
                  if (local_4c != param_4) {
                    puVar3 = local_20;
                    for (iVar2 = (*param_3 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
                      *param_4 = *puVar3;
                      puVar3 = puVar3 + 1;
                      param_4 = param_4 + 1;
                    }
                    FUN_baac8b80(local_20);
                    LeaveCriticalSection(DAT_baadab68);
                    local_44 = -0x7789fd4e;
                    goto LAB_baac3598;
                  }
                }
                *param_3 = local_48;
                LeaveCriticalSection(DAT_baadab68);
                local_44 = 0;
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
              }
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              local_44 = -0x7fffbfff;
            }
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        local_44 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      local_44 = -0x7ff8ffa9;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    local_44 = -0x7789ffd8;
  }
LAB_baac3598:
  *unaff_FS_OFFSET = local_14;
  return local_44;
}


