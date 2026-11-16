
/* ==== FUN_58882460 @ 58882460 ==== 
 * signature: uint __stdcall FUN_58882460(int param_1, uint param_2, undefined4 * param_3, uint param_4, int param_5, int param_6)
 * body: 58882460-58882556
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882460(int param_1,uint param_2,undefined4 *param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 == (undefined4 *)0x0) ||
     ((((param_5 != 0 && (param_5 != 1)) && (param_5 != 3)) || ((param_6 != 0 && (param_6 != 1))))))
  {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (((1 < param_4) && (param_5 != 0)) && (param_5 != 1)) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888e00(param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


