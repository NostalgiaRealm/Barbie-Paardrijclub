
/* ==== FUN_5666da60 @ 5666da60 ==== 
 * signature: int __stdcall FUN_5666da60(int param_1)
 * body: 5666da60-5666db47
 */

int FUN_5666da60(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  DWORD DVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807c0;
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
    if (*(int *)(param_1 + 0x5c) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd35;
    }
    else {
      DVar2 = GetCurrentProcessId();
      if (*(DWORD *)(param_1 + 0x14) == DVar2) {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x54c);
        iVar1 = (**(code **)(iVar1 + 0x24c))
                          (*(undefined4 *)(iVar1 + 0x250),0x49,*(undefined4 *)(param_1 + 0x60),0);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          LeaveCriticalSection(DAT_56687464);
        }
        else {
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8ffa9;
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


