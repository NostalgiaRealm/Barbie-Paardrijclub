
/* ==== FUN_7004be10 @ 7004be10 ==== 
 * signature: uint __stdcall FUN_7004be10(int param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * body: 7004be10-7004be53
 */

uint FUN_7004be10(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004bb00(param_1,param_2,param_3,param_4,1,0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


