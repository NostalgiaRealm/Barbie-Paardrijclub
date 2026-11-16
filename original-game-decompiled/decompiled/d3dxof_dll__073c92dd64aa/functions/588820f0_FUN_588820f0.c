
/* ==== FUN_588820f0 @ 588820f0 ==== 
 * signature: uint __stdcall FUN_588820f0(int param_1, uint param_2, LPCSTR param_3, uint * param_4)
 * body: 588820f0-5888218a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588820f0(int param_1,uint param_2,LPCSTR param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_3 != (LPCSTR)0x0) && (param_4 != (uint *)0x0)) {
    if (param_1 == 0) {
      _DAT_588970a0 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588970a0 = FUN_58888c00(param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588970a0 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}


