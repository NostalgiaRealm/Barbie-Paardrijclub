
/* ==== FUN_70045cb0 @ 70045cb0 ==== 
 * signature: uint __stdcall FUN_70045cb0(int param_1, undefined4 * param_2, uint * param_3)
 * body: 70045cb0-70045cec
 */

uint FUN_70045cb0(int param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004c030(param_1,param_2,param_3,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


