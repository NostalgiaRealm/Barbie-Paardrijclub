
/* ==== FUN_7004bfb0 @ 7004bfb0 ==== 
 * signature: uint __stdcall FUN_7004bfb0(int param_1, uint param_2, uint * param_3)
 * body: 7004bfb0-7004bfec
 */

uint FUN_7004bfb0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004be60(param_1,param_2,param_3,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


