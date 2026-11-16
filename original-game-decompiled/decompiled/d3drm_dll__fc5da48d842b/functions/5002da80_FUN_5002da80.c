
/* ==== FUN_5002da80 @ 5002da80 ==== 
 * signature: undefined4 __stdcall FUN_5002da80(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5002da80-5002dacc
 */

undefined4 FUN_5002da80(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004f8c8);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = *(undefined4 *)(local_4 + 0xdc);
  *param_3 = *(undefined4 *)(local_4 + 0xe0);
  return 0;
}


