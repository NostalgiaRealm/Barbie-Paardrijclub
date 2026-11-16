
/* ==== FUN_70062dd0 @ 70062dd0 ==== 
 * signature: undefined __cdecl FUN_70062dd0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 70062dd0-70062e4f
 */

void __cdecl FUN_70062dd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0x14;
  local_10 = FUN_7005e190(param_1);
  local_4 = param_3;
  local_c = param_2;
  local_8 = 0x105;
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != 0) {
    LeaveCriticalSection(DAT_70067d24);
    (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(&local_14);
    EnterCriticalSection(DAT_70067d24);
  }
  return;
}


