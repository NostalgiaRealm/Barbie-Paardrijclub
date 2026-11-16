
/* ==== FUN_5001bdf0 @ 5001bdf0 ==== 
 * signature: uint __stdcall FUN_5001bdf0(int param_1, int param_2, uint param_3, uint param_4, float * param_5)
 * body: 5001bdf0-5001be6c
 */

uint FUN_5001bdf0(int param_1,int param_2,uint param_3,uint param_4,float *param_5)

{
  uint uVar1;
  int local_4;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5001bdf0,s_I_I_I__vvvnvvI_5004e7a4);
    return uVar1;
  }
  uVar1 = FUN_5000db80(local_4,param_2,param_3,param_4,param_5);
  return uVar1;
}


