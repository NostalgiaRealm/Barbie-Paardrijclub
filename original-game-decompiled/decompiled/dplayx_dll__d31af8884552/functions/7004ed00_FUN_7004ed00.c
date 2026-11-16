
/* ==== FUN_7004ed00 @ 7004ed00 ==== 
 * signature: uint __stdcall FUN_7004ed00(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, UINT_PTR * param_5)
 * body: 7004ed00-7004ed46
 */

uint FUN_7004ed00(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,UINT_PTR *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004ea70(param_1,param_2,param_3,param_4,param_5,0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


