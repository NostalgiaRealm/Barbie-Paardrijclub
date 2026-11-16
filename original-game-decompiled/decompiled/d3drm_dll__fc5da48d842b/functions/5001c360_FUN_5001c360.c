
/* ==== FUN_5001c360 @ 5001c360 ==== 
 * signature: uint __stdcall FUN_5001c360(int param_1, float param_2, float param_3, float param_4)
 * body: 5001c360-5001c3de
 */

uint FUN_5001c360(int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5001c360,s_v_v_v_5004e7b8);
    return uVar1;
  }
  FUN_5000dea0(local_4,param_2,param_3,param_4);
  return 0;
}


