
/* ==== FUN_566613b0 @ 566613b0 ==== 
 * signature: undefined4 __stdcall FUN_566613b0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 566613b0-56661456
 */

undefined4 FUN_566613b0(int param_1,undefined4 param_2,undefined4 *param_3)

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
  puStack_c = &DAT_56680040;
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
    local_8 = 0xffffffff;
    *param_3 = 0;
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0x34))
                      (*(undefined4 **)(param_1 + 0x34),param_2,param_3);
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


