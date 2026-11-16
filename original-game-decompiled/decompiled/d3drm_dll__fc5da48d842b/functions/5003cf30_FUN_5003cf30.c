
/* ==== FUN_5003cf30 @ 5003cf30 ==== 
 * signature: undefined4 __stdcall FUN_5003cf30(int param_1, undefined1 param_2, undefined1 param_3)
 * body: 5003cf30-5003cf88
 */

undefined4 FUN_5003cf30(int param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined1 *)(local_4 + 0x1ec) = param_2;
  *(undefined1 *)(local_4 + 0x1ed) = param_3;
  *(undefined1 *)(local_4 + 0x1ef) = 0;
  return 0;
}


