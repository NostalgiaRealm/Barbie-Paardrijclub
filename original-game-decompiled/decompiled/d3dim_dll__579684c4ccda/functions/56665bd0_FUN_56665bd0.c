
/* ==== FUN_56665bd0 @ 56665bd0 ==== 
 * signature: int __stdcall FUN_56665bd0(int param_1)
 * body: 56665bd0-56665cb4
 */

int FUN_56665bd0(int param_1)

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
  puStack_c = &DAT_56680268;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x38c) == 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x54c) + 0x26c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x270),0x4d,1,0);
      if ((iVar1 == 0) || (iVar1 == -0x7789ff01)) {
        *(undefined4 *)(param_1 + 0x38c) = 1;
        LeaveCriticalSection(DAT_56687464);
        iVar1 = 0;
      }
      else {
        if (iVar1 != -0x7789fe3e) {
          iVar1 = -0x7789fd06;
        }
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd08;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


