
/* ==== FUN_50003550 @ 50003550 ==== 
 * signature: undefined4 __stdcall FUN_50003550(int param_1, uint * param_2, LPSTR param_3)
 * body: 50003550-5000365a
 */

undefined4 FUN_50003550(int param_1,uint *param_2,LPSTR param_3)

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
  puStack_c = &DAT_5004a098;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_2,4);
  if (BVar1 != 0) {
LAB_50003637:
    FUN_500134a0(0x8876030e);
    LeaveCriticalSection(DAT_50051a70);
    uVar3 = 0x80070057;
    goto LAB_5000367c;
  }
  if (param_3 != (LPSTR)0x0) {
    BVar1 = IsBadWritePtr(param_3,*param_2);
    if (BVar1 != 0) goto LAB_50003637;
  }
  local_8 = 0xffffffff;
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
    LeaveCriticalSection(DAT_50051a70);
LAB_50003677:
    uVar3 = 0x80070057;
  }
  else {
    lpString = (LPCSTR)FUN_50014060(*(int *)(*(int *)(param_1 + 8) + 0xc));
    iVar2 = lstrlenA(lpString);
    if (param_3 != (LPSTR)0x0) {
      if (*param_2 < iVar2 + 1U) {
        FUN_500134a0(0x88760316);
        LeaveCriticalSection(DAT_50051a70);
        goto LAB_50003677;
      }
      lstrcpyA(param_3,lpString);
    }
    *param_2 = iVar2 + 1U;
    LeaveCriticalSection(DAT_50051a70);
    uVar3 = 0;
  }
LAB_5000367c:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


