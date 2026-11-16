
/* ==== FUN_baabcf70 @ baabcf70 ==== 
 * signature: undefined4 __stdcall FUN_baabcf70(int param_1, int param_2, HWND param_3)
 * body: baabcf70-baabd017
 */

undefined4 FUN_baabcf70(int param_1,int param_2,HWND param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8678;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 != (HWND)0x0) {
    BVar2 = IsWindow(param_3);
    if (BVar2 == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
      goto LAB_baabd039;
    }
  }
  if (param_2 == 0) {
    local_8 = 0xffffffff;
    *(HWND *)(*(int *)(iVar1 + 4) + 0x14) = param_3;
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0;
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x80070057;
  }
LAB_baabd039:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


