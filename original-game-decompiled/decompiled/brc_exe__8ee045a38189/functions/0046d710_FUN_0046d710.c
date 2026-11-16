
/* ==== FUN_0046d710 @ 0046d710 ==== 
 * signature: undefined __fastcall FUN_0046d710(undefined4 * param_1)
 * body: 0046d710-0046d763
 */

void __fastcall FUN_0046d710(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed168;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007dd9e0((LPVOID)param_1[3]);
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)*param_1);
  ExceptionList = local_c;
  return;
}


