
/* ==== FUN_100010c9 @ 100010c9 ==== 
 * signature: undefined __stdcall FUN_100010c9(undefined4 param_1)
 * body: 100010c9-100010cc
 */

void FUN_100010c9(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000014;
  
  uVar1 = SMapLS_IP_EBP_12(param_1);
  uVar1 = SMapLS_IP_EBP_16(uVar1);
  uVar1 = SMapLS_IP_EBP_20(uVar1);
  (*(code *)&SUB_100050c8)(in_stack_00000014,uVar1);
  SUnMapLS_IP_EBP_12();
  SUnMapLS_IP_EBP_16();
  SUnMapLS_IP_EBP_20();
  return;
}


