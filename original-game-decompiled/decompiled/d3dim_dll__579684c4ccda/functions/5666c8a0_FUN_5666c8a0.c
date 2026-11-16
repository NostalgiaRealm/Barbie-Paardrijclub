
/* ==== FUN_5666c8a0 @ 5666c8a0 ==== 
 * signature: int __stdcall FUN_5666c8a0(int param_1, int param_2)
 * body: 5666c8a0-5666c96e
 */

int FUN_5666c8a0(int param_1,int param_2)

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
  puStack_c = &DAT_566806f0;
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
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(undefined4 *)(param_1 + 0x60) = 1;
      *(int *)(param_1 + 100) = param_2;
      if (*(int *)(param_1 + 0x2c) == *(int *)(*(int *)(param_1 + 0x14) + 0x40)) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x54c);
        iVar1 = (**(code **)(iVar1 + 0x17c))(*(undefined4 *)(iVar1 + 0x180),0x2f,0,param_2);
        if (iVar1 != 0) {
          LeaveCriticalSection(DAT_56687464);
          goto LAB_5666c990;
        }
      }
      LeaveCriticalSection(DAT_56687464);
      iVar1 = 0;
    }
  }
LAB_5666c990:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


