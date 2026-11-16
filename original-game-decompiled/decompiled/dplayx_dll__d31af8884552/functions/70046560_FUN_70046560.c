
/* ==== FUN_70046560 @ 70046560 ==== 
 * signature: uint __stdcall FUN_70046560(int param_1, int * param_2, int * param_3, uint param_4, uint * param_5, UINT_PTR * param_6)
 * body: 70046560-700465df
 */

uint FUN_70046560(int param_1,int *param_2,int *param_3,uint param_4,uint *param_5,UINT_PTR *param_6
                 )

{
  uint uVar1;
  uint *in_stack_00000034;
  
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_7004d4d0(param_1,param_2,param_3,param_4,param_5,param_6,1);
  if ((int)uVar1 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    return uVar1;
  }
  if (*param_2 == 0) {
    uVar1 = FUN_70045e80(param_1,param_5,in_stack_00000034);
  }
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


