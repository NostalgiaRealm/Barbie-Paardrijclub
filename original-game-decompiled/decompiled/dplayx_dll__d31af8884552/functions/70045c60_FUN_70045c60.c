
/* ==== FUN_70045c60 @ 70045c60 ==== 
 * signature: uint __stdcall FUN_70045c60(int param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * body: 70045c60-70045ca3
 */

uint FUN_70045c60(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004bb00(param_1,param_2,param_3,param_4,1,1);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


