
/* ==== FUN_00481730 @ 00481730 ==== 
 * signature: undefined4 * __stdcall FUN_00481730(void)
 * body: 00481730-00481788
 */

undefined4 * FUN_00481730(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edf3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x58);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004815a0(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


