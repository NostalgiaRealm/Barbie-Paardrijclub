
/* ==== FUN_5666a1a0 @ 5666a1a0 ==== 
 * signature: undefined4 __stdcall FUN_5666a1a0(int param_1)
 * body: 5666a1a0-5666a233
 */

undefined4 FUN_5666a1a0(int param_1)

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
  puStack_c = &DAT_56680528;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    local_8 = 0xffffffff;
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80004001;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


