
/* ==== FUN_baab4560 @ baab4560 ==== 
 * signature: undefined4 __stdcall FUN_baab4560(int param_1, uint param_2)
 * body: baab4560-baab46cd
 */

undefined4 FUN_baab4560(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8458;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  if ((param_2 & 0xfffffffc) == 0) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
    }
    else if (((byte)param_2 & 3) == 3) {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
    }
    else {
      iVar2 = *(int *)(*(int *)(*piVar1 + 8) + 4);
      if ((*(byte *)((int)piVar1 + 0x1f) & 0x10) == 0) {
        if (*(int *)(iVar2 + 0x42c) == 0) {
          if ((**(byte **)(iVar2 + 0x45c) & 0x10) == 0) {
            if (((*(byte *)((int)piVar1 + 0x21) & 8) == 0) ||
               ((*(byte *)(iVar2 + 0x13) & 0x80) != 0)) {
              local_8 = 0xffffffff;
              uVar3 = FUN_baab44c0(*(int *)(*piVar1 + 8),(int)piVar1,param_2);
              LeaveCriticalSection(DAT_baadab68);
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              uVar3 = 0;
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            uVar3 = 0x887601ae;
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          uVar3 = 0x887601ae;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0x887601c2;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


