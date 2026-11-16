
/* ==== FUN_5003be50 @ 5003be50 ==== 
 * signature: undefined4 __stdcall FUN_5003be50(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5003be50-5003bec3
 */

undefined4 FUN_5003be50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = *(undefined4 *)(local_4 + 0x19c);
  param_2[1] = *(undefined4 *)(local_4 + 0x1a0);
  param_2[2] = *(undefined4 *)(local_4 + 0x1a4);
  *param_3 = *(undefined4 *)(local_4 + 0x18c);
  param_3[1] = *(undefined4 *)(local_4 + 400);
  param_3[2] = *(undefined4 *)(local_4 + 0x194);
  return 0;
}


