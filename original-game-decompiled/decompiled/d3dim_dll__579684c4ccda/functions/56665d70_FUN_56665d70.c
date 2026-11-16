
/* ==== FUN_56665d70 @ 56665d70 ==== 
 * signature: undefined4 __stdcall FUN_56665d70(int param_1)
 * body: 56665d70-56665e6e
 */

undefined4 FUN_56665d70(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680288;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x38c) == 0) {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x887602f9;
    }
    else {
      (**(code **)(param_1 + 0x98a))(param_1);
      iVar2 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x26c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x270),0x4d,0,0);
      if ((iVar2 == 0) || (iVar2 == -0x7789ff01)) {
        *(undefined4 *)(param_1 + 0x38c) = 0;
        (**(code **)(*(int *)(param_1 + 0x54c) + 0x14c))
                  (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x150),0x29,0,0);
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        uVar1 = 0x887602fb;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


