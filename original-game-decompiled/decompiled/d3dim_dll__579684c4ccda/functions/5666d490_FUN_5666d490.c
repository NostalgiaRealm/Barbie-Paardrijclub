
/* ==== FUN_5666d490 @ 5666d490 ==== 
 * signature: int __stdcall FUN_5666d490(int param_1)
 * body: 5666d490-5666d502
 */

int FUN_5666d490(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680780;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


