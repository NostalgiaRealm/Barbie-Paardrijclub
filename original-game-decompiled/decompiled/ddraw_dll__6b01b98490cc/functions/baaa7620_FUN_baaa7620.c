
/* ==== FUN_baaa7620 @ baaa7620 ==== 
 * signature: undefined4 __stdcall FUN_baaa7620(int param_1, uint * param_2, int * param_3, int * param_4)
 * body: baaa7620-baaa7823
 */

undefined4 FUN_baaa7620(int param_1,uint *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_2c;
  int local_28;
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
  puStack_c = &DAT_baad82d0;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff9c;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_2c = *(int *)(param_1 + 4);
  local_20 = *(int *)(local_2c + 4);
  if ((*(byte *)(local_20 + 5) & 1) == 0) {
    if ((*param_2 & 0x3000000) == 0) {
      if ((*param_2 & 0x5893c) == 0) {
        if ((param_3 == (int *)0x0) && (param_4 == (int *)0x0)) {
          LeaveCriticalSection(DAT_baadab68);
          uVar2 = 0x80070057;
        }
        else {
          local_8 = 0xffffffff;
          local_24 = 0;
          if (param_3 != (int *)0x0) {
            *param_3 = 0;
          }
          if (param_4 != (int *)0x0) {
            *param_4 = 0;
          }
          iVar5 = 0;
          local_28 = 0;
          if (0 < *(int *)(local_20 + 0x3ec)) {
            do {
              iVar4 = *(int *)(local_20 + 0x3f0) + iVar5;
              if ((*param_2 & *(uint *)(iVar4 + 0x10)) == 0) {
                iVar3 = VidMemAmountFree(*(uint **)(iVar4 + 0x14));
                local_24 = local_24 + iVar3;
                if (param_3 != (int *)0x0) {
                  iVar4 = FUN_baac05e0(*(uint **)(iVar4 + 0x14));
                  *param_3 = *param_3 + iVar4;
                }
              }
              iVar5 = iVar5 + 0x18;
              local_28 = local_28 + 1;
            } while (local_28 < *(int *)(local_20 + 0x3ec));
          }
          pcVar1 = *(code **)(*(int *)(local_2c + 0x40) + 0x29c);
          if (pcVar1 != (code *)0x0) {
            local_58 = local_20;
            local_54 = *param_2;
            if (pcVar1 == FUN_baac7370) {
              iVar5 = FUN_baac7370(&local_58);
            }
            else {
              Ordinal_97(DAT_baadab40);
              iVar5 = (*pcVar1)(&local_58);
              Ordinal_98(DAT_baadab40);
            }
            if (iVar5 == 1) {
              if (param_4 != (int *)0x0) {
                *param_4 = *param_4 + local_4c;
              }
              if (param_3 != (int *)0x0) {
                *param_3 = *param_3 + local_50;
              }
            }
          }
          if (param_4 != (int *)0x0) {
            *param_4 = *param_4 + local_24;
          }
          if (param_3 != (int *)0x0) {
            *param_3 = *param_3 + local_24;
          }
          LeaveCriticalSection(DAT_baadab68);
          uVar2 = 0;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760064;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x88760233;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


