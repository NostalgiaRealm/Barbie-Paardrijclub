
/* ==== FUN_5666a4f0 @ 5666a4f0 ==== 
 * signature: undefined4 __stdcall FUN_5666a4f0(int param_1, undefined4 param_2, int param_3)
 * body: 5666a4f0-5666a593
 */

undefined4 FUN_5666a4f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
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
  puStack_c = &DAT_56680568;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x88760082;
  }
  else if (param_3 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
    uVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


