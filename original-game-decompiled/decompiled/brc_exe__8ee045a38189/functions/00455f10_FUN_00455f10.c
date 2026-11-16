
/* ==== FUN_00455f10 @ 00455f10 ==== 
 * signature: undefined4 * __stdcall FUN_00455f10(void)
 * body: 00455f10-00455f68
 */

undefined4 * FUN_00455f10(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec06b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x34);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00455be0(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


