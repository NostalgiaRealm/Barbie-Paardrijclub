
/* ==== FUN_50022a10 @ 50022a10 ==== 
 * signature: undefined4 __stdcall FUN_50022a10(int param_1, undefined4 * param_2)
 * body: 50022a10-50022a68
 */

undefined4 FUN_50022a10(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = **(undefined4 **)(local_4 + 0x2c);
  param_2[1] = *(undefined4 *)(*(int *)(local_4 + 0x2c) + 4);
  param_2[2] = *(undefined4 *)(*(int *)(local_4 + 0x2c) + 8);
  return 0;
}


