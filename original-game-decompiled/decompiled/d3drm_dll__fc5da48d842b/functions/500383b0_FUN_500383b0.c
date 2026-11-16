
/* ==== FUN_500383b0 @ 500383b0 ==== 
 * signature: uint __stdcall FUN_500383b0(int param_1, float param_2)
 * body: 500383b0-50038440
 */

uint FUN_500383b0(int param_1,float param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x500383b0,&DAT_5004f474);
    return uVar1;
  }
  if ((int)param_2 < 1) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  *(float *)(local_4 + 0x102) = -param_2;
  *(float *)(local_4 + 0x106) = param_2;
  *(float *)(local_4 + 0x10e) = -param_2;
  *(float *)(local_4 + 0x10a) = param_2;
  return 0;
}


