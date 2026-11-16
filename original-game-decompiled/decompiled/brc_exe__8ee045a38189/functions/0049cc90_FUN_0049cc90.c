
/* ==== FUN_0049cc90 @ 0049cc90 ==== 
 * signature: undefined4 * __stdcall FUN_0049cc90(void)
 * body: 0049cc90-0049cceb
 */

undefined4 * FUN_0049cc90(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee57b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x946c);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004764a0(this,(int *)0x1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


