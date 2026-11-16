
/* ==== FUN_5003b880 @ 5003b880 ==== 
 * signature: uint __stdcall FUN_5003b880(int param_1, float * param_2)
 * body: 5003b880-5003b96c
 */

uint FUN_5003b880(int param_1,float *param_2)

{
  uint uVar1;
  int local_8;
  float *local_4;
  
  if (param_2 == (float *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(float *)(local_8 + 0x2c) <= *(float *)(local_8 + 0x80)) {
    if (*(float *)(local_8 + 0x30) <= *(float *)(local_8 + 0x84)) {
      local_4 = (float *)(local_8 + 0x88);
      if (*(float *)(local_8 + 0x34) <= *local_4) {
        *param_2 = *(float *)(local_8 + 0x2c);
        param_2[1] = *(float *)(local_8 + 0x30);
        param_2[2] = *(float *)(local_8 + 0x34);
        param_2[3] = *(float *)(local_8 + 0x80);
        param_2[4] = *(float *)(local_8 + 0x84);
        param_2[5] = *local_4;
        return 0;
      }
    }
  }
  uVar1 = FUN_500134b0(0x88760324);
  return uVar1;
}


