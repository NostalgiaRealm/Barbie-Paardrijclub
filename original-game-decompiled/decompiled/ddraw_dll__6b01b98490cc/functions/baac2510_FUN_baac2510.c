
/* ==== FUN_baac2510 @ baac2510 ==== 
 * signature: undefined4 __stdcall FUN_baac2510(int param_1, char * param_2, int * param_3)
 * body: baac2510-baac25f4
 */

undefined4 FUN_baac2510(int param_1,char *param_2,int *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  BOOL BVar2;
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
  puStack_c = &DAT_baad87e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    *param_3 = 0;
    BVar2 = IsBadReadPtr(param_2,0x10);
    if (BVar2 == 0) {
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
        pcVar4 = &DAT_baad80b0;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *param_2 == *pcVar4;
          param_2 = param_2 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) {
          LeaveCriticalSection(DAT_baadab68);
          uVar1 = 0x80004002;
          goto LAB_baac2616;
        }
      }
      *param_3 = param_1;
      FUN_baac2460(param_1);
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0;
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar1 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar1 = 0x88760028;
  }
LAB_baac2616:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


