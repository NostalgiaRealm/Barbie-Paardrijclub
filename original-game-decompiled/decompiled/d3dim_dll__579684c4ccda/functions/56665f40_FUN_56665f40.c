
/* ==== FUN_56665f40 @ 56665f40 ==== 
 * signature: undefined4 __stdcall FUN_56665f40(int param_1, undefined4 * param_2)
 * body: 56665f40-56665fdd
 */

undefined4 FUN_56665f40(int param_1,undefined4 *param_2)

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
  puStack_c = &DAT_566802a8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_2 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    piVar1 = *(int **)(param_1 + 8);
    *param_2 = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


