
/* ==== FUN_7005db20 @ 7005db20 ==== 
 * signature: uint __stdcall FUN_7005db20(int param_1, int param_2, uint param_3, int * param_4)
 * body: 7005db20-7005db77
 */

uint FUN_7005db20(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d24);
  uVar1 = FUN_7005d900(param_1,param_2,param_3,param_4);
  LeaveCriticalSection(DAT_70067d24);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


