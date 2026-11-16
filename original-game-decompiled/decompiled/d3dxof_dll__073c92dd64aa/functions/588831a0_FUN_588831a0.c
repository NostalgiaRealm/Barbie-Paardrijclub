
/* ==== FUN_588831a0 @ 588831a0 ==== 
 * signature: uint __stdcall FUN_588831a0(int param_1, undefined4 * param_2)
 * body: 588831a0-58883275
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588831a0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_2 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884500(*(int *)(param_1 + 4),&local_4);
  uVar2 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250 | 0x9980000;
  if (-1 < (int)uVar2) {
    _DAT_58897254 = local_4;
    if (local_4 == 0) {
      *param_2 = 0;
    }
    else {
      piVar1 = FUN_58882ea0(local_4,0x58897280);
      *param_2 = piVar1;
    }
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar2;
}


