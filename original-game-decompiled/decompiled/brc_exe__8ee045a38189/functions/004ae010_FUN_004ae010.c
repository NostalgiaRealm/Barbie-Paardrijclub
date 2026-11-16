
/* ==== FUN_004ae010 @ 004ae010 ==== 
 * signature: undefined __fastcall FUN_004ae010(int param_1)
 * body: 004ae010-004ae071
 */

void __fastcall FUN_004ae010(int param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eef0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(8);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_004c5920(puVar1);
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    ExceptionList = local_c;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  ExceptionList = local_c;
  return;
}


