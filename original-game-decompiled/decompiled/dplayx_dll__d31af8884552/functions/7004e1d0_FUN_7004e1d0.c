
/* ==== FUN_7004e1d0 @ 7004e1d0 ==== 
 * signature: uint __stdcall FUN_7004e1d0(int param_1, uint param_2, int * param_3, uint param_4)
 * body: 7004e1d0-7004e213
 */

uint FUN_7004e1d0(int param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004df10(param_1,param_2,param_3,0,param_4,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


