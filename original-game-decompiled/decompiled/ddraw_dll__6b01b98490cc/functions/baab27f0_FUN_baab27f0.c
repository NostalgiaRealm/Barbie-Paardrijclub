
/* ==== FUN_baab27f0 @ baab27f0 ==== 
 * signature: undefined4 __stdcall FUN_baab27f0(int param_1, char * param_2, int * param_3)
 * body: baab27f0-baab28b0
 */

undefined4 FUN_baab27f0(int param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad83a8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_2,0x10);
  if (BVar1 == 0) {
    local_8 = 0xffffffff;
    iVar3 = 0x10;
    bVar6 = true;
    pcVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      iVar3 = 0x10;
      pcVar4 = &DAT_baad8070;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *param_2 == *pcVar4;
        param_2 = param_2 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar6);
      if (!bVar6) {
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0x80004005;
        goto LAB_baab28d2;
      }
    }
    FUN_baab28f0(param_1);
    *param_3 = param_1;
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80070057;
  }
LAB_baab28d2:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


