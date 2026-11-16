
/* ==== FUN_5003d6c0 @ 5003d6c0 ==== 
 * signature: uint __stdcall FUN_5003d6c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 5003d6c0-5003d73d
 */

uint FUN_5003d6c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5003d6c0,s_v_v_v_5004e7b8);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x2d8) = param_2;
  *(undefined4 *)(local_4 + 0x2dc) = param_3;
  *(undefined4 *)(local_4 + 0x2e0) = param_4;
  return 0;
}


