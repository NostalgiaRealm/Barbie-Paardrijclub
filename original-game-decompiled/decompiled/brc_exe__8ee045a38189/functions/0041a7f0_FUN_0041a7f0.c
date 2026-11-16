
/* ==== FUN_0041a7f0 @ 0041a7f0 ==== 
 * signature: undefined __fastcall FUN_0041a7f0(int param_1)
 * body: 0041a7f0-0041a9cb
 */

void __fastcall FUN_0041a7f0(int param_1)

{
  void *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *this_00;
  uint local_618;
  uint local_614;
  uint local_610;
  undefined1 local_60c [1536];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea7ce;
  local_c = ExceptionList;
  if ((*(short *)(param_1 + 0xec) != 0) || (*(short *)(param_1 + 0xee) == 0)) {
    ExceptionList = &local_c;
    if ((*(int *)(*(int *)(param_1 + 0xdc) + 0x68) != 0) &&
       (ExceptionList = &local_c, *(short *)(param_1 + 0xfc) != 0)) {
      this_00 = local_60c;
      puVar4 = (undefined1 *)(*(int *)(param_1 + 0xdc) + 0x6e);
      iVar3 = 0x100;
      ExceptionList = &local_c;
      do {
        local_610 = CONCAT31(local_610._1_3_,puVar4[-2]);
        local_614 = CONCAT31(local_614._1_3_,puVar4[-1]);
        local_618 = CONCAT31(local_618._1_3_,*puVar4);
        FUN_00469e50(this_00,local_610);
        FUN_00469e70(this_00,local_614);
        FUN_00469ea0(this_00,local_618);
        puVar4 = puVar4 + 3;
        this_00 = this_00 + 6;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      this = operator_new(0x946c);
      local_4 = 0;
      if (this == (void *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = FUN_004764a0(this,(int *)0x1);
      }
      local_4 = 0xffffffff;
      (**(code **)(*piVar1 + 0x20))(0x100);
      (**(code **)(*piVar1 + 0x10))(&local_610,0x100);
      if (*(short *)(param_1 + 0xe0) == 0) {
        (**(code **)(*DAT_00809ee4 + 0x70))(piVar1);
      }
      else {
        FUN_0044e670(DAT_0080a36c);
        piVar2 = FUN_0046c780();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
        (**(code **)(*piVar2 + 4))(piVar1,0);
      }
    }
    (**(code **)(*DAT_00809ee4 + 0x48))(0);
    _SmackDoFrame_4(*(undefined4 *)(param_1 + 0xdc));
    (**(code **)(*DAT_00809ee4 + 0x4c))();
    iVar3 = *(int *)(param_1 + 0xdc);
    *(undefined2 *)(param_1 + 0x7c) = 1;
    if (*(int *)(iVar3 + 0x374) == *(int *)(iVar3 + 0xc) + -1) {
      if (*(short *)(param_1 + 0xec) != 0) {
        _SmackGoto_8(iVar3,1);
        ExceptionList = local_c;
        return;
      }
      *(undefined2 *)(param_1 + 0xee) = 1;
      ExceptionList = local_c;
      return;
    }
    _SmackNextFrame_4(iVar3);
  }
  ExceptionList = local_c;
  return;
}


