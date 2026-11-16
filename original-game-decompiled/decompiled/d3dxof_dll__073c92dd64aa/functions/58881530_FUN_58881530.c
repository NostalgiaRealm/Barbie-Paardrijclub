
/* ==== FUN_58881530 @ 58881530 ==== 
 * signature: uint __stdcall FUN_58881530(int param_1, LPCSTR param_2, undefined4 param_3, uint * param_4)
 * body: 58881530-588815d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881530(int param_1,LPCSTR param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_4 != (uint *)0x0) && (param_2 != (LPCSTR)0x0)) {
    *param_4 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_588892b0(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}


