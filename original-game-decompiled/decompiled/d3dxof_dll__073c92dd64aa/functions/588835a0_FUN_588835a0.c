
/* ==== FUN_588835a0 @ 588835a0 ==== 
 * signature: uint __stdcall FUN_588835a0(int param_1, char * param_2, uint param_3, DWORD * param_4)
 * body: 588835a0-58883645
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_588835a0(int param_1,char *param_2,uint param_3,DWORD *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_5889c56c);
  if ((param_2 != (char *)0x0) && (param_4 != (DWORD *)0x0)) {
    *param_4 = 0;
    if (param_1 == 0) {
      _DAT_588972e8 = 1;
      LeaveCriticalSection(DAT_5889c56c);
      return 0x89980001;
    }
    _DAT_588972e8 = FUN_58883fe0(*(int *)(param_1 + 4),param_2,param_3,param_4);
    uVar1 = (uint)(_DAT_588972e8 != 0) * -0x80000000 | _DAT_588972e8;
    LeaveCriticalSection(DAT_5889c56c);
    return uVar1 | 0x9980000;
  }
  _DAT_588972e8 = 2;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x89980002;
}


