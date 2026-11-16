
/* ==== FUN_5666a5d0 @ 5666a5d0 ==== 
 * signature: undefined4 __stdcall FUN_5666a5d0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5666a5d0-5666a676
 */

undefined4 FUN_5666a5d0(int param_1,undefined4 param_2,undefined4 *param_3)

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
  puStack_c = &DAT_56680578;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_3 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0;
    local_8 = 0xffffffff;
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


