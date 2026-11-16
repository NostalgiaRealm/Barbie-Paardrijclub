
/* ==== FUN_0040cd80 @ 0040cd80 ==== 
 * signature: undefined __thiscall FUN_0040cd80(void * this, int * param_1, undefined4 param_2)
 * body: 0040cd80-0040ce0e
 */

void __thiscall FUN_0040cd80(void *this,int *param_1,undefined4 param_2)

{
  undefined4 uStack_5c;
  undefined4 local_50 [4];
  undefined2 local_40;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9c88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  local_40 = 1;
  uStack_5c = 0x40cdc1;
  FUN_0046a310(local_50,param_1);
  FUN_0046a360((int)local_50);
  uStack_5c = param_2;
  (**(code **)(*(int *)this + 0xa4))(local_50);
  FUN_0046a780((int)&uStack_5c);
  uStack_10 = 0xffffffff;
  FUN_0046a140(&uStack_5c);
  ExceptionList = pvStack_18;
  return;
}


