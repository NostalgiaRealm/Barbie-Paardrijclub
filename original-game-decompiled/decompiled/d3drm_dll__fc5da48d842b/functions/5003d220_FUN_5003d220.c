
/* ==== FUN_5003d220 @ 5003d220 ==== 
 * signature: undefined4 __stdcall FUN_5003d220(int param_1, undefined1 param_2)
 * body: 5003d220-5003d25e
 */

undefined4 FUN_5003d220(int param_1,undefined1 param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *(undefined1 *)(local_4 + 0xab) = param_2;
  return 0;
}


