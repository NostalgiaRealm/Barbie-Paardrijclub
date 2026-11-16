
/* ==== FUN_58881880 @ 58881880 ==== 
 * signature: uint __stdcall FUN_58881880(int param_1, uint param_2)
 * body: 58881880-588818e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58881880(int param_1,uint param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58889330(param_2);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


