
/* ==== FUN_5666dd30 @ 5666dd30 ==== 
 * signature: undefined4 __stdcall FUN_5666dd30(int param_1, undefined4 param_2, FARPROC param_3)
 * body: 5666dd30-5666ddca
 */

undefined4 FUN_5666dd30(int param_1,undefined4 param_2,FARPROC param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  BOOL BVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566807f0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else {
    BVar2 = IsBadCodePtr(param_3);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80004001;
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


