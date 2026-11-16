
/* ==== FUN_56671ae0 @ 56671ae0 ==== 
 * signature: int __stdcall FUN_56671ae0(int param_1)
 * body: 56671ae0-56671b90
 */

int FUN_56671ae0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  void *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_56687464;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_56680b50;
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
    if (*(int *)(param_1 + 0x996) == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fcfd;
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
      iVar1 = FUN_566716b0(this,param_1,1);
      FUN_5666e290(param_1);
      LeaveCriticalSection(DAT_56687464);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


