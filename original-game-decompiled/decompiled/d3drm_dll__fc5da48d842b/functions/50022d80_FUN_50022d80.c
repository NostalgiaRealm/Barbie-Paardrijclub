
/* ==== FUN_50022d80 @ 50022d80 ==== 
 * signature: uint __stdcall FUN_50022d80(int param_1, float param_2, float param_3, float param_4)
 * body: 50022d80-50022e22
 */

uint FUN_50022d80(int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f730);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50022d80,s_v_v_v_5004e7b8);
    return uVar1;
  }
  *(float *)(local_4 + 0x34) = param_2;
  *(float *)(local_4 + 0x38) = param_3;
  *(float *)(local_4 + 0x3c) = param_4;
  *(float *)(local_4 + 0x40) = (param_2 * 77.0 + param_3 * 150.0 + param_4 * 29.0) * 0.00390625;
  return 0;
}


