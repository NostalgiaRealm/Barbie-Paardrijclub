
/* ==== FUN_5666caa0 @ 5666caa0 ==== 
 * signature: int __stdcall FUN_5666caa0(int param_1, int param_2)
 * body: 5666caa0-5666cb77
 */

int FUN_5666caa0(int param_1,int param_2)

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
  puStack_c = &DAT_56680710;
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
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(int *)(param_1 + 0x6c) = param_2;
    }
    if (*(int *)(param_1 + 0x2c) == *(int *)(*(int *)(param_1 + 0x14) + 0x40)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
      iVar1 = (**(code **)(iVar1 + 0x184))
                        (*(undefined4 *)(iVar1 + 0x188),0x30,0,*(undefined4 *)(param_1 + 0x6c));
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666cb99;
      }
    }
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666cb99:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


