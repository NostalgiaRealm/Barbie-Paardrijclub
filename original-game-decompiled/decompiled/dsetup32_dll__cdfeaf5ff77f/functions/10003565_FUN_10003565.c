
/* ==== FUN_10003565 @ 10003565 ==== 
 * signature: undefined __stdcall FUN_10003565(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003565-10003591
 */

void FUN_10003565(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = SMapLS_IP_EBP_8();
  uVar1 = SMapLS_IP_EBP_12(uVar1);
  (*(code *)&SUB_10008620)(param_3,uVar1);
  SUnMapLS_IP_EBP_8();
  SUnMapLS_IP_EBP_12();
  return;
}


