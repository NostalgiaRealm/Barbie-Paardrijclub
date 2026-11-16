
/* ==== FUN_58881680 @ 58881680 ==== 
 * signature: uint __stdcall FUN_58881680(int param_1, undefined4 param_2, int param_3, int param_4, uint * param_5)
 * body: 58881680-5888172a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881680(int param_1,undefined4 param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (((param_5 != (uint *)0x0) && (param_3 != 0)) && (param_4 != 0)) {
    *param_5 = 0;
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58889670(param_2,param_3,param_4,param_5);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}


