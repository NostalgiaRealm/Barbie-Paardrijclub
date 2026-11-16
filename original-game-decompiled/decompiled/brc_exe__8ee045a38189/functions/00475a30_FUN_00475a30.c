
/* ==== FUN_00475a30 @ 00475a30 ==== 
 * signature: undefined4 * __stdcall FUN_00475a30(void)
 * body: 00475a30-00475a8d
 */

undefined4 * FUN_00475a30(void)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed65b;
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


