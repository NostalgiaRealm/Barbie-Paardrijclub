
/* ==== FUN_004a2460 @ 004a2460 ==== 
 * signature: undefined4 * __stdcall FUN_004a2460(void)
 * body: 004a2460-004a24b8
 */

undefined4 * FUN_004a2460(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eeaeb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x38);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004a2340(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


