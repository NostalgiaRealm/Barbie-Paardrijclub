
/* ==== FUN_baab83d0 @ baab83d0 ==== 
 * signature: int __stdcall FUN_baab83d0(uint param_1, int param_2, uint param_3)
 * body: baab83d0-baab8535
 */

int FUN_baab83d0(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8558;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
      if (param_3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_3 + 4) + 4);
        if ((*(byte *)(*(int *)(param_3 + 4) + 0x1f) & 0x10) != 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar4 = -0x7789fe3e;
          goto LAB_baab8557;
        }
      }
      if (iVar4 == 0) {
        iVar3 = *(int *)(iVar1 + 0xc);
        do {
          if (iVar3 == 0) goto LAB_baab84f6;
          iVar2 = *(int *)(iVar3 + 4);
          iVar4 = FUN_baab80c0(param_1,*(uint *)(iVar3 + 0xc),1,0);
          iVar3 = iVar2;
        } while (iVar4 == 0);
        LeaveCriticalSection(DAT_baadab68);
      }
      else {
        iVar4 = FUN_baab80c0(param_1,param_3,1,0);
        if (iVar4 == 0) {
LAB_baab84f6:
          if ((*(byte *)(iVar1 + 0x22) & 0x40) != 0) {
            FUN_baab7960(param_1);
          }
          local_8 = 0xffffffff;
          LeaveCriticalSection(DAT_baadab68);
          iVar4 = 0;
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
        }
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar4 = -0x7789fe3e;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar4 = -0x7ff8ffa9;
  }
LAB_baab8557:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


