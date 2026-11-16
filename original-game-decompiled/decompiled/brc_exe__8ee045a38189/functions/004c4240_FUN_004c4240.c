
/* ==== FUN_004c4240 @ 004c4240 ==== 
 * signature: undefined4 * __stdcall FUN_004c4240(void)
 * body: 004c4240-004c429b
 */

undefined4 * FUN_004c4240(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ef20b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0xa8);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004c3990(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


