
/* ==== FUN_56672240 @ 56672240 ==== 
 * signature: undefined4 __stdcall FUN_56672240(int param_1, int param_2, undefined4 * param_3)
 * body: 56672240-566722d1
 */

undefined4 FUN_56672240(int param_1,int param_2,undefined4 *param_3)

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
  puStack_c = &DAT_56680bb0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if ((param_2 < 0x61) && (param_2 != 0)) {
    local_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else {
      local_8 = 0xffffffff;
      *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x54c) + 0x10c + param_2 * 4);
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0;
    }
  }
  else {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


