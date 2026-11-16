
/* ==== FUN_50038240 @ 50038240 ==== 
 * signature: uint __stdcall FUN_50038240(int param_1, float param_2)
 * body: 50038240-500382be
 */

uint FUN_50038240(int param_1,float param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50038240,&DAT_5004f474);
    return uVar1;
  }
  if (param_2 <= *(float *)(local_4 + 0xfe)) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  *(float *)(local_4 + 0xce) = param_2;
  return 0;
}


