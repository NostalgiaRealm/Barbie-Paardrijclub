
/* ==== FUN_7004bab0 @ 7004bab0 ==== 
 * signature: uint __stdcall FUN_7004bab0(int param_1, uint param_2, undefined4 * param_3, UINT_PTR * param_4, uint param_5)
 * body: 7004bab0-7004baf6
 */

uint FUN_7004bab0(int param_1,uint param_2,undefined4 *param_3,UINT_PTR *param_4,uint param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004b820(param_1,param_2,param_3,param_4,param_5,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


