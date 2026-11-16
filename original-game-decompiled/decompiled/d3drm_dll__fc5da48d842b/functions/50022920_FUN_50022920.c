
/* ==== FUN_50022920 @ 50022920 ==== 
 * signature: undefined4 __stdcall FUN_50022920(int param_1, int param_2, int param_3)
 * body: 50022920-50022988
 */

undefined4 FUN_50022920(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(local_4 + 0x2c) + 0x28) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(local_4 + 0x2c) + 0x28) = 0xc;
  }
  if (param_3 != 0) {
    *(undefined1 *)(*(int *)(local_4 + 0x2c) + 0x29) = 0xc;
    return 0;
  }
  *(undefined1 *)(*(int *)(local_4 + 0x2c) + 0x29) = 0;
  return 0;
}


