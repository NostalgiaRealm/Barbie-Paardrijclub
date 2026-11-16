
/* ==== FUN_56664380 @ 56664380 ==== 
 * signature: undefined4 __stdcall FUN_56664380(int param_1, int * param_2)
 * body: 56664380-5666443b
 */

undefined4 FUN_56664380(int param_1,int *param_2)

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
  puStack_c = &DAT_56680138;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x88760082;
  }
  else if (param_2 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0xffffffff;
    if (param_2[5] == 0) {
      uVar1 = FUN_56664470(param_1,(int)param_2);
      (**(code **)(*param_2 + 4))(param_2);
      LeaveCriticalSection(DAT_56687464);
    }
    else {
      LeaveCriticalSection(DAT_56687464);
      uVar1 = 0x80070057;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


