
/* ==== FUN_58883490 @ 58883490 ==== 
 * signature: uint __stdcall FUN_58883490(int param_1, undefined4 * param_2)
 * body: 58883490-588834fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883490(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 == 0) {
    _DAT_588972e8 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588972e8 = FUN_58883f80(*(int *)(param_1 + 4),param_2);
  uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


