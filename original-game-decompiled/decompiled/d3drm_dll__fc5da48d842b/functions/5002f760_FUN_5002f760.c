
/* ==== FUN_5002f760 @ 5002f760 ==== 
 * signature: uint __stdcall FUN_5002f760(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 5002f760-5002f7e0
 */

uint FUN_5002f760(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f950);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x5002f760,s_v_v_v_5004e7b8);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x54) = param_2;
  *(undefined4 *)(local_4 + 0x58) = param_3;
  *(undefined4 *)(local_4 + 0x5c) = param_4;
  FUN_500142a0(local_4);
  return 0;
}


