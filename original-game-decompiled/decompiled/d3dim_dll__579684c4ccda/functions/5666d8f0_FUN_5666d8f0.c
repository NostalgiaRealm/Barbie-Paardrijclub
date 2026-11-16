
/* ==== FUN_5666d8f0 @ 5666d8f0 ==== 
 * signature: int __stdcall FUN_5666d8f0(int param_1, int * param_2)
 * body: 5666d8f0-5666da1d
 */

int FUN_5666d8f0(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int local_40 [8];
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807b0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb4;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = -0x7789ff7e;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
    LeaveCriticalSection(DAT_56687464);
    local_20 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)(param_1 + 0x5c) == 0) {
      piVar3 = param_2;
      piVar4 = local_40;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      *(undefined4 *)(param_1 + 0x5c) = 1;
      DVar1 = GetCurrentProcessId();
      *(DWORD *)(param_1 + 0x14) = DVar1;
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x54c);
      local_20 = (**(code **)(iVar2 + 0x244))
                           (*(undefined4 *)(iVar2 + 0x248),0x48,*(undefined4 *)(param_1 + 0x60),
                            local_40);
      if (local_20 == 0) {
        piVar3 = local_40;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_2 = *piVar3;
          piVar3 = piVar3 + 1;
          param_2 = param_2 + 1;
        }
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      local_20 = -0x7789fd36;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


