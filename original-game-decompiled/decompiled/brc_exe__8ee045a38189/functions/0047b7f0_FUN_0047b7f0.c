
/* ==== FUN_0047b7f0 @ 0047b7f0 ==== 
 * signature: undefined __thiscall FUN_0047b7f0(void * this, int * param_1, int param_2, int param_3)
 * body: 0047b7f0-0047b95f
 */

void __thiscall FUN_0047b7f0(void *this,int *param_1,int param_2,int param_3)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar1;
  int unaff_ESI;
  int iVar2;
  undefined4 unaff_retaddr;
  int local_50 [4];
  undefined2 local_40;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edb18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00469ed0(local_50);
  local_4 = 0;
  if ((0 < *(short *)((int)this + 200)) && (0 < *(short *)((int)this + 0xca))) {
    local_40 = 1;
    iVar2 = param_2 + *(short *)((int)this + 200);
    iVar1 = param_3 + *(short *)((int)this + 0xca);
    FUN_0046a310(local_50,param_1);
    FUN_0046a360((int)local_50);
    if (*(short *)((int)this + 0xe0) == 0) {
      (**(code **)(local_50[0] + 0x10))
                (CONCAT22(extraout_var,*(undefined2 *)((int)this + 0xd8)),
                 CONCAT22(extraout_var_01,*(undefined2 *)((int)this + 0xda)),
                 CONCAT22(extraout_var_00,*(undefined2 *)((int)this + 0xdc)));
      if (*(short *)((int)this + 0xde) == 0) {
        (**(code **)(unaff_ESI + 0x20))(param_2,unaff_retaddr,iVar2,iVar1);
      }
      else {
        (**(code **)(unaff_ESI + 0x1c))();
      }
    }
    else if (*(short *)((int)this + 0xde) == 0) {
      (**(code **)(local_50[0] + 0x44))
                (param_2,param_3,iVar2,iVar1,*(short *)((int)this + 0xe2) == 0,(int)this + 0xd2,
                 (int)this + 0xcc);
    }
    else {
      (**(code **)(local_50[0] + 0x40))
                (param_2,param_3,iVar2,iVar1,*(short *)((int)this + 0xe2) == 0,(int)this + 0xd2,
                 (int)this + 0xcc,(int)this + 0xd8);
    }
    FUN_0046a780((int)local_50);
  }
  local_4 = 0xffffffff;
  FUN_0046a140(local_50);
  ExceptionList = pvStack_c;
  return;
}


