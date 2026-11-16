
/* ==== FUN_7005bef0 @ 7005bef0 ==== 
 * signature: uint __stdcall FUN_7005bef0(int param_1, int param_2, uint param_3, LPVOID param_4, uint * param_5)
 * body: 7005bef0-7005bf5b
 */

uint FUN_7005bef0(int param_1,int param_2,uint param_3,LPVOID param_4,uint *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d24);
  uVar1 = FUN_7005d500(param_1,param_2,param_3,param_4,param_5);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70061150((int)param_4,param_5);
  }
  LeaveCriticalSection(DAT_70067d24);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


