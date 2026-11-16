
/* ==== FUN_0049ede0 @ 0049ede0 ==== 
 * signature: undefined4 * __stdcall FUN_0049ede0(void)
 * body: 0049ede0-0049ee36
 */

undefined4 * FUN_0049ede0(void)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee69b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = operator_new(0x3c);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_004ada60(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


