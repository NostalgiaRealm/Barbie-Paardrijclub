
/* ==== FUN_0049f4f0 @ 0049f4f0 ==== 
 * signature: undefined4 * __stdcall FUN_0049f4f0(void)
 * body: 0049f4f0-0049f546
 */

undefined4 * FUN_0049f4f0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee75b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x28);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_004af080(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


