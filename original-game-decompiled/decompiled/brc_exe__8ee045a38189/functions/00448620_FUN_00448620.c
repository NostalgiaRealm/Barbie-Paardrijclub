
/* ==== FUN_00448620 @ 00448620 ==== 
 * signature: undefined __thiscall FUN_00448620(void * this, short param_1)
 * body: 00448620-0044868a;004487e6-004487f8
 */

void __thiscall FUN_00448620(void *this,short param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007eb900;
  local_10 = ExceptionList;
  if (DAT_0080a300 == 0) {
    ExceptionList = &local_10;
    if (*(int *)((int)this + 0xa4) != 0) {
      ExceptionList = &local_10;
      (**(code **)(*(int *)this + 0xc4))();
    }
    local_8 = 0;
    FUN_0045d270(this,param_1);
    ExceptionList = local_10;
    return;
  }
  return;
}


