
/* ==== FUN_5003b530 @ 5003b530 ==== 
 * signature: undefined4 __stdcall FUN_5003b530(int param_1, undefined4 * param_2)
 * body: 5003b530-5003b5f3
 */

undefined4 FUN_5003b530(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50015110(local_4);
  *param_2 = *(undefined4 *)(local_4 + 0xb0);
  param_2[1] = *(undefined4 *)(local_4 + 0xb4);
  param_2[2] = *(undefined4 *)(local_4 + 0xb8);
  param_2[4] = *(undefined4 *)(local_4 + 0xc0);
  param_2[5] = *(undefined4 *)(local_4 + 0xc4);
  param_2[6] = *(undefined4 *)(local_4 + 200);
  param_2[8] = *(undefined4 *)(local_4 + 0xd0);
  param_2[9] = *(undefined4 *)(local_4 + 0xd4);
  param_2[10] = *(undefined4 *)(local_4 + 0xd8);
  param_2[0xc] = *(undefined4 *)(local_4 + 0xe0);
  param_2[0xd] = *(undefined4 *)(local_4 + 0xe4);
  param_2[0xe] = *(undefined4 *)(local_4 + 0xe8);
  param_2[3] = 0;
  param_2[7] = 0;
  param_2[0xf] = 0x3f800000;
  param_2[0xb] = 0;
  return 0;
}


