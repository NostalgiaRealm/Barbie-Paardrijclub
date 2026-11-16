
/* ==== FUN_5666a810 @ 5666a810 ==== 
 * signature: undefined4 __stdcall FUN_5666a810(int param_1)
 * body: 5666a810-5666a889
 */

undefined4 FUN_5666a810(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566805a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10);
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


