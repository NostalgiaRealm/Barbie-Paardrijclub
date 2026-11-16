
/* ==== FUN_7004b3b0 @ 7004b3b0 ==== 
 * signature: uint __stdcall FUN_7004b3b0(int param_1, int * param_2, uint param_3)
 * body: 7004b3b0-7004b3ee
 */

uint FUN_7004b3b0(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004b150(param_1,0,param_2,0,param_3);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


