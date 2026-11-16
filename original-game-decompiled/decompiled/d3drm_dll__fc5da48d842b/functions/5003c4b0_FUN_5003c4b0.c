
/* ==== FUN_5003c4b0 @ 5003c4b0 ==== 
 * signature: uint __stdcall FUN_5003c4b0(int param_1, int param_2)
 * body: 5003c4b0-5003c55e
 */

uint FUN_5003c4b0(int param_1,int param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    if (((*(float *)(local_4 + 0x2c) <= *(float *)(local_4 + 0x80)) &&
        (*(float *)(local_4 + 0x30) <= *(float *)(local_4 + 0x84))) &&
       (*(float *)(local_4 + 0x34) <= *(float *)(local_4 + 0x88))) {
      *(uint *)(local_4 + 0x90) = *(uint *)(local_4 + 0x90) | 8;
      return 0;
    }
    uVar1 = FUN_500134b0(0x88760324);
    return uVar1;
  }
  *(uint *)(local_4 + 0x90) = *(uint *)(local_4 + 0x90) & 0xfffffff7;
  return 0;
}


