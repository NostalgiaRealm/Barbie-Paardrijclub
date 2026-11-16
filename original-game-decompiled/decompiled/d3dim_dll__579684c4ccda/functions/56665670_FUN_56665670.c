
/* ==== FUN_56665670 @ 56665670 ==== 
 * signature: undefined4 __stdcall FUN_56665670(int param_1, undefined4 * param_2)
 * body: 56665670-56665763
 */

undefined4 FUN_56665670(int param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680218;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x88760082;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      *param_2 = 0;
      iVar2 = *(int *)(iVar2 + 0x54c);
      iVar2 = (**(code **)(iVar2 + 0x2c))(*(undefined4 *)(iVar2 + 0x30),5,0,&local_20);
      if (iVar2 == 0) {
        *param_2 = local_20;
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x8007000e;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


