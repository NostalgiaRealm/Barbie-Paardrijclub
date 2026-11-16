
/* ==== FUN_004a08b0 @ 004a08b0 ==== 
 * signature: undefined4 * __stdcall FUN_004a08b0(void)
 * body: 004a08b0-004a090d
 */

undefined4 * FUN_004a08b0(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee8bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x9c);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00474000(this,0,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


