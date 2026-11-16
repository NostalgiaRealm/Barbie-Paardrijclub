
/* ==== FUN_50022990 @ 50022990 ==== 
 * signature: undefined4 __stdcall FUN_50022990(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 50022990-50022a04
 */

undefined4 FUN_50022990(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (*(char *)(*(int *)(local_4 + 0x2c) + 0x28) == '\0') {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  if (*(char *)(*(int *)(local_4 + 0x2c) + 0x29) != '\0') {
    *param_3 = 1;
    return 0;
  }
  *param_3 = 0;
  return 0;
}


