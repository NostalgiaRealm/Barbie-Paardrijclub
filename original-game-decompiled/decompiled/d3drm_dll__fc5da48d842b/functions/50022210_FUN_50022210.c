
/* ==== FUN_50022210 @ 50022210 ==== 
 * signature: undefined4 __stdcall FUN_50022210(int param_1, undefined4 param_2)
 * body: 50022210-5002225e
 */

undefined4 FUN_50022210(int param_1,undefined4 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined4 *)(*(int *)(local_4 + 0x2c) + 0xc) = param_2;
  FUN_500220c0(*(int *)(local_4 + 0x2c));
  return 0;
}


