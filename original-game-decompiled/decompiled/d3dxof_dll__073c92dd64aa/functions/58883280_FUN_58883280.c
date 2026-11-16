
/* ==== FUN_58883280 @ 58883280 ==== 
 * signature: uint __stdcall FUN_58883280(int param_1, LPCSTR param_2, int * param_3, undefined4 * param_4)
 * body: 58883280-5888334f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58883280(int param_1,LPCSTR param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_4 = 0;
  if (param_3 == (int *)0x0) {
    _DAT_58897250 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    _DAT_58897250 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_58897250 = FUN_58884520(*(int *)(param_1 + 4),param_2,param_3,param_4);
  uVar1 = (uint)(_DAT_58897250 != 0) * -0x80000000 | _DAT_58897250;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


