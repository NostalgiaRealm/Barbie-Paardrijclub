
/* ==== FUN_0041ac90 @ 0041ac90 ==== 
 * signature: undefined __fastcall FUN_0041ac90(uint param_1)
 * body: 0041ac90-0041ace2
 */

void __fastcall FUN_0041ac90(uint param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea80b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041a510((int *)(-(uint)(param_1 != 0x14) & param_1));
  local_4 = 0xffffffff;
  FUN_0041aac0((undefined4 *)(param_1 - 0x14));
  ExceptionList = local_c;
  return;
}


