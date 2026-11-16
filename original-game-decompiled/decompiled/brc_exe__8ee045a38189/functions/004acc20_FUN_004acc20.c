
/* ==== FUN_004acc20 @ 004acc20 ==== 
 * signature: undefined4 * __stdcall FUN_004acc20(void)
 * body: 004acc20-004acc78
 */

undefined4 * FUN_004acc20(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eee0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x34);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_004ac930(this,1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


