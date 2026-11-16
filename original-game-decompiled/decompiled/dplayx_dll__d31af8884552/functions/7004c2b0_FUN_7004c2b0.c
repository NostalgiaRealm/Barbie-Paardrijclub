
/* ==== FUN_7004c2b0 @ 7004c2b0 ==== 
 * signature: uint __stdcall FUN_7004c2b0(int param_1, undefined4 * param_2, uint * param_3)
 * body: 7004c2b0-7004c2ec
 */

uint FUN_7004c2b0(int param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004c030(param_1,param_2,param_3,0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


