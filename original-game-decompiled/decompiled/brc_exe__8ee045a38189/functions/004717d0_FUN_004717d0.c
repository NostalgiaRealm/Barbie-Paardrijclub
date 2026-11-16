
/* ==== FUN_004717d0 @ 004717d0 ==== 
 * signature: undefined4 * __stdcall FUN_004717d0(void)
 * body: 004717d0-00471828
 */

undefined4 * FUN_004717d0(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed52b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x58);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00471300(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


