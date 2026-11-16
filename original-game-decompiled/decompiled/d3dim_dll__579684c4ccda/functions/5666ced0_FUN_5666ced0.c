
/* ==== FUN_5666ced0 @ 5666ced0 ==== 
 * signature: int __stdcall FUN_5666ced0(int param_1, int * param_2)
 * body: 5666ced0-5666cfab
 */

int FUN_5666ced0(int param_1,int *param_2)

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
  puStack_c = &DAT_56680740;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2[5] == 0) {
      iVar1 = FUN_5666cfe0(param_1,(int)param_2);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x70) = 1;
        (**(code **)(*param_2 + 4))(param_2);
        LeaveCriticalSection(DAT_56687464);
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd11;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


