
/* ==== FUN_7004b7b0 @ 7004b7b0 ==== 
 * signature: uint __stdcall FUN_7004b7b0(int param_1, uint param_2, int * param_3, uint param_4)
 * body: 7004b7b0-7004b7f1
 */

uint FUN_7004b7b0(int param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004b150(param_1,param_2,param_3,1,param_4);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


