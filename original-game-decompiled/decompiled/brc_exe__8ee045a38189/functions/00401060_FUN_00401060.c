
/* ==== FUN_00401060 @ 00401060 ==== 
 * signature: undefined __thiscall FUN_00401060(void * this, char * param_1, char * param_2)
 * body: 00401060-004010d8
 */

void __thiscall FUN_00401060(void *this,char *param_1,char *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e964b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040ed10(this,param_1,param_2);
  this_00 = operator_new(0xa0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00401160(this_00,*(undefined4 *)((int)this + 0xcc),*(int *)((int)this + 0xac),7);
  }
  *(undefined4 **)((int)this + 200) = puVar1;
  ExceptionList = local_c;
  return;
}


