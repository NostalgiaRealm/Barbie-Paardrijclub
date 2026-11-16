
/* ==== FUN_56668680 @ 56668680 ==== 
 * signature: undefined4 __stdcall FUN_56668680(int param_1)
 * body: 56668680-566686f9
 */

undefined4 FUN_56668680(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680378;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0;
  }
  else {
    local_8 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x550) + 8))(*(int **)(param_1 + 0x550));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


