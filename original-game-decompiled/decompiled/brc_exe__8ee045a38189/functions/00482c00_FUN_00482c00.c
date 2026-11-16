
/* ==== FUN_00482c00 @ 00482c00 ==== 
 * signature: undefined __thiscall FUN_00482c00(void * this, void * param_1)
 * body: 00482c00-00482c89
 */

void __thiscall FUN_00482c00(void *this,void *param_1)

{
  undefined4 local_50;
  int *local_4c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edfd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00469ed0(&local_50);
  local_4 = 0;
  FUN_0046a310(&local_50,(int *)((int)this + -0x54));
  FUN_0046a360((int)&local_50);
  if (local_4c != (int *)0x0) {
    local_4c = (int *)(*(int *)(local_4c[4] + 4) + 0x10 + (int)local_4c);
  }
  FUN_00460340(param_1,local_4c);
  FUN_0046a780((int)&local_50);
  local_4 = 0xffffffff;
  FUN_0046a140(&local_50);
  ExceptionList = local_c;
  return;
}


