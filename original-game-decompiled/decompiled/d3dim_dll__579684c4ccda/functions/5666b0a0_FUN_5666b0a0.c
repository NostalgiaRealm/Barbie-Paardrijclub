
/* ==== FUN_5666b0a0 @ 5666b0a0 ==== 
 * signature: int __stdcall FUN_5666b0a0(int param_1, int param_2)
 * body: 5666b0a0-5666b141
 */

int FUN_5666b0a0(int param_1,int param_2)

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
  puStack_c = &DAT_566805e8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_5666b180(*(int **)(param_1 + 4),*(int *)(param_2 + 4));
    LeaveCriticalSection(DAT_56687464);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


