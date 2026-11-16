
/* ==== FUN_0049d2e0 @ 0049d2e0 ==== 
 * signature: undefined4 __stdcall FUN_0049d2e0(void)
 * body: 0049d2e0-0049d33a
 */

undefined4 FUN_0049d2e0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee5bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(8);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0049d2a0(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}


