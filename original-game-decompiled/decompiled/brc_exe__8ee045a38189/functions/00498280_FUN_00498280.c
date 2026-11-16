
/* ==== FUN_00498280 @ 00498280 ==== 
 * signature: undefined4 * __stdcall FUN_00498280(void)
 * body: 00498280-004982d8
 */

undefined4 * FUN_00498280(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee40b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x6c);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00497930(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


