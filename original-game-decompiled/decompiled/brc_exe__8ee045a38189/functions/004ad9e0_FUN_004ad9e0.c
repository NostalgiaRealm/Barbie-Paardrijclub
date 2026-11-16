
/* ==== FUN_004ad9e0 @ 004ad9e0 ==== 
 * signature: undefined4 * __stdcall FUN_004ad9e0(void)
 * body: 004ad9e0-004ada36
 */

undefined4 * FUN_004ad9e0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eeeab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x10);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_004c5880(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


