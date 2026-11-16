
/* ==== FUN_0049f490 @ 0049f490 ==== 
 * signature: undefined4 * __stdcall FUN_0049f490(void)
 * body: 0049f490-0049f4e6
 */

undefined4 * FUN_0049f490(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee73b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x40);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_004ae1a0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


