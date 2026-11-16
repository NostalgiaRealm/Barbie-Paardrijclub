
/* ==== FUN_00466d20 @ 00466d20 ==== 
 * signature: undefined __thiscall FUN_00466d20(void * this, int * param_1, int param_2, int param_3)
 * body: 00466d20-00466e04
 */

void __thiscall FUN_00466d20(void *this,int *param_1,int param_2,int param_3)

{
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [4];
  undefined2 local_40;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecbd8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  local_40 = 1;
  FUN_0046a310(local_50,param_1);
  FUN_0046a360((int)local_50);
  local_58 = *(short *)((int)this + 0xfc) + param_2;
  local_54 = *(short *)((int)this + 0xfe) + param_3;
  local_60 = param_2;
  local_5c = param_3;
  if (((*(short *)((int)this + 0x134) == 0) || (DAT_0080e97c == this)) ||
     (*(short *)((int)this + 0x120) == 0)) {
    (**(code **)(*(int *)this + 0xa8))(local_50,&local_60);
  }
  (**(code **)(*(int *)this + 0xa4))(local_50,param_2,param_3);
  FUN_0046a780((int)&local_5c);
  uStack_10 = 0xffffffff;
  FUN_0046a140(&local_5c);
  ExceptionList = pvStack_18;
  return;
}


