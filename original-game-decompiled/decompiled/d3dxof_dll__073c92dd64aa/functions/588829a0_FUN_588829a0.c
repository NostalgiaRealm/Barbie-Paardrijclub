
/* ==== FUN_588829a0 @ 588829a0 ==== 
 * signature: uint __stdcall FUN_588829a0(int param_1, uint param_2, undefined4 * param_3)
 * body: 588829a0-58882a31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588829a0(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (undefined4 *)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889060(param_2,param_3);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


