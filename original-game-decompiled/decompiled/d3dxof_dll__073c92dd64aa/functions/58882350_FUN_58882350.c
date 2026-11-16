
/* ==== FUN_58882350 @ 58882350 ==== 
 * signature: uint __stdcall FUN_58882350(int param_1, uint param_2, LPCSTR param_3, LPCSTR param_4, uint * param_5)
 * body: 58882350-588823eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882350(int param_1,uint param_2,LPCSTR param_3,LPCSTR param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_3 == (LPCSTR)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888d70(param_2,param_3,param_4,param_5);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


