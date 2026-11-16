
/* ==== FUN_50038450 @ 50038450 ==== 
 * signature: uint __stdcall FUN_50038450(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 50038450-500384e1
 */

uint FUN_50038450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f770);
  if (uVar1 != 0) {
    uVar1 = FUN_50031ae0(param_1,0x50038450,s_v_v_v_v_5004fbb8);
    return uVar1;
  }
  *(undefined4 *)(local_4 + 0x102) = param_2;
  *(undefined4 *)(local_4 + 0x106) = param_3;
  *(undefined4 *)(local_4 + 0x10e) = param_4;
  *(undefined4 *)(local_4 + 0x10a) = param_5;
  return 0;
}


