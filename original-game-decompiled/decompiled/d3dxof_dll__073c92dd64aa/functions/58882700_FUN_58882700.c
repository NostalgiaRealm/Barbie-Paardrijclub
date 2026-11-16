
/* ==== FUN_58882700 @ 58882700 ==== 
 * signature: uint __stdcall FUN_58882700(int param_1, uint param_2, LPCSTR param_3, uint * param_4, LPCSTR param_5, LPCVOID param_6, uint param_7)
 * body: 58882700-588827a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_58882700(int param_1,uint param_2,LPCSTR param_3,uint *param_4,LPCSTR param_5,
                 LPCVOID param_6,uint param_7)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if (param_6 == (LPCVOID)0x0) {
    _DAT_588970a0 = 2;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980002;
  }
  if (param_1 == 0) {
    _DAT_588970a0 = 1;
    LeaveCriticalSection(DAT_5889c56c);
    return 0x89980001;
  }
  _DAT_588970a0 = FUN_58888f10(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar1 = (uint)(_DAT_588970a0 != 0) * -0x80000000 | _DAT_588970a0;
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1 | 0x9980000;
}


