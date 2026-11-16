
/* ==== FUN_0045ca90 @ 0045ca90 ==== 
 * signature: undefined4 * __thiscall FUN_0045ca90(void * this, undefined4 param_1)
 * body: 0045ca90-0045caf5
 */

undefined4 * __thiscall FUN_0045ca90(void *this,undefined4 param_1)

{
  void *this_00;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec45b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this_00 = operator_new(0x38);
  local_4 = 0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_00494f70(this_00,this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


