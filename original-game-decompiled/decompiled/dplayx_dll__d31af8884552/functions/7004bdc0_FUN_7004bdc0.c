
/* ==== FUN_7004bdc0 @ 7004bdc0 ==== 
 * signature: uint __stdcall FUN_7004bdc0(int param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * body: 7004bdc0-7004be03
 */

uint FUN_7004bdc0(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004bb00(param_1,param_2,param_3,param_4,0,0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


