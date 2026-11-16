
/* ==== FUN_7004e580 @ 7004e580 ==== 
 * signature: uint __stdcall FUN_7004e580(int param_1, int * param_2, int param_3)
 * body: 7004e580-7004e5bc
 */

uint FUN_7004e580(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004e270(param_1,param_2,param_3,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


