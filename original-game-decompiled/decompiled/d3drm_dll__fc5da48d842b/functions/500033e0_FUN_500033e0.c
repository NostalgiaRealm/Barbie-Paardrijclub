
/* ==== FUN_500033e0 @ 500033e0 ==== 
 * signature: undefined4 __stdcall FUN_500033e0(int param_1, UINT_PTR * param_2, LPSTR param_3)
 * body: 500033e0-50003515
 */

undefined4 FUN_500033e0(int param_1,UINT_PTR *param_2,LPSTR param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  LPCSTR lpString;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_50051a70;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_5004a088;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_2,4);
  if (BVar1 != 0) {
LAB_500034f2:
    FUN_500134a0(0x8876030e);
    LeaveCriticalSection(DAT_50051a70);
    uVar3 = 0x80070057;
    goto LAB_50003537;
  }
  if (param_3 != (LPSTR)0x0) {
    BVar1 = IsBadWritePtr(param_3,*param_2);
    if (BVar1 != 0) goto LAB_500034f2;
  }
  local_8 = 0xffffffff;
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
    LeaveCriticalSection(DAT_50051a70);
LAB_50003532:
    uVar3 = 0x80070057;
  }
  else {
    lpString = (LPCSTR)FUN_50014140(*(int *)(*(int *)(param_1 + 8) + 0xc));
    if (lpString == (LPCSTR)0x0) {
      if ((*param_2 != 0) && (param_3 != (LPSTR)0x0)) {
        *param_3 = '\0';
      }
      *param_2 = 0;
      LeaveCriticalSection(DAT_50051a70);
      uVar3 = 0;
      goto LAB_50003537;
    }
    iVar2 = lstrlenA(lpString);
    if (param_3 != (LPSTR)0x0) {
      if (*param_2 < iVar2 + 1U) {
        FUN_500134a0(0x88760316);
        LeaveCriticalSection(DAT_50051a70);
        goto LAB_50003532;
      }
      lstrcpyA(param_3,lpString);
    }
    *param_2 = iVar2 + 1U;
    LeaveCriticalSection(DAT_50051a70);
    uVar3 = 0;
  }
LAB_50003537:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


