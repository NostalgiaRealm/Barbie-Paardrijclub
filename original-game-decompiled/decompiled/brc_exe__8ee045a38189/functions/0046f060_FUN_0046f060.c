
/* ==== FUN_0046f060 @ 0046f060 ==== 
 * signature: undefined __thiscall FUN_0046f060(void * this, undefined2 * param_1, int * param_2)
 * body: 0046f060-0046f153
 */

void __thiscall FUN_0046f060(void *this,undefined2 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 unaff_EBX;
  int iVar4;
  int iVar5;
  int iStack_5c;
  int local_50 [10];
  void *pvStack_28;
  undefined4 uStack_20;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed2a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  iVar5 = 0;
  local_4 = 0;
  if (param_2 == (int *)0x0) {
    iVar4 = *(int *)this;
    iVar3 = (**(code **)(iVar4 + 0x2c))();
    (**(code **)(iVar4 + 0x28))();
    iVar4 = 0;
  }
  else {
    iVar5 = *param_2;
    iVar4 = param_2[1];
    iVar3 = param_2[3];
    if (*(short *)((int)this + 0x28) != 0) {
      iVar3 = iVar3 * 2 - iVar4;
    }
  }
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x20);
  FUN_0046a310(local_50,this);
  FUN_0046a360((int)local_50);
  (**(code **)(local_50[0] + 0x10))
            (*param_1,CONCAT22(extraout_var_00,param_1[1]),CONCAT22(extraout_var,param_1[2]));
  (**(code **)(iStack_5c + 0x1c))(iVar5 - iVar1,iVar4 + -iVar2,unaff_EBX,iVar3 + -iVar2);
  FUN_0046a780((int)&stack0xffffff94);
  uStack_20 = 0xffffffff;
  FUN_0046a140((undefined4 *)&stack0xffffff94);
  ExceptionList = pvStack_28;
  return;
}


