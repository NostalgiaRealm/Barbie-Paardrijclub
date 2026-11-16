
/* ==== FUN_58881e20 @ 58881e20 ==== 
 * signature: uint __stdcall FUN_58881e20(int param_1, LPCSTR param_2)
 * body: 58881e20-58881eac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881e20(int param_1,LPCSTR param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_2 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58885000(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


