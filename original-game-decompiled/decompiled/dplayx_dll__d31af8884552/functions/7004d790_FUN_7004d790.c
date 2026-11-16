
/* ==== FUN_7004d790 @ 7004d790 ==== 
 * signature: uint __stdcall FUN_7004d790(int param_1, int * param_2, int * param_3, uint param_4, undefined4 * param_5, UINT_PTR * param_6)
 * body: 7004d790-7004d7db
 */

uint FUN_7004d790(int param_1,int *param_2,int *param_3,uint param_4,undefined4 *param_5,
                 UINT_PTR *param_6)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004d4d0(param_1,param_2,param_3,param_4,param_5,param_6,0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


