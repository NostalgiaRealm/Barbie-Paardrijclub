
/* ==== FUN_50019ec0 @ 50019ec0 ==== 
 * signature: undefined4 __stdcall FUN_50019ec0(int param_1, undefined4 * param_2)
 * body: 50019ec0-50019f43
 */

undefined4 FUN_50019ec0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  FUN_50017260(local_4,1);
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(local_4 + 0x2c);
  param_2[1] = *(undefined4 *)(local_4 + 0x30);
  param_2[2] = *(undefined4 *)(local_4 + 0x34);
  param_2[3] = *(undefined4 *)(local_4 + 0x80);
  param_2[4] = *(undefined4 *)(local_4 + 0x84);
  param_2[5] = *(undefined4 *)(local_4 + 0x88);
  return 0;
}


