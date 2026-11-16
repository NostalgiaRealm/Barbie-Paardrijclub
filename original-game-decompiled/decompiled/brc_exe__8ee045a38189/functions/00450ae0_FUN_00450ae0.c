
/* ==== FUN_00450ae0 @ 00450ae0 ==== 
 * signature: undefined __fastcall FUN_00450ae0(int * param_1, undefined4 param_2)
 * body: 00450ae0-00450e93
 */

void __fastcall FUN_00450ae0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 extraout_EDX;
  short sVar7;
  undefined1 *this;
  short sVar8;
  int iVar9;
  undefined1 *puVar10;
  char *_Str;
  uint local_62c;
  int *local_628;
  void *local_624;
  uint local_620;
  short sStack_61c;
  short sStack_61a;
  short sStack_618;
  short sStack_616;
  short sStack_614;
  short sStack_612;
  undefined1 auStack_610 [4];
  undefined1 local_60c [1536];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebe2e;
  local_c = ExceptionList;
  if ((param_1[0x3d] != 0) || (param_1[0x3e] == 0)) {
    ExceptionList = &local_c;
    local_628 = param_1;
    if ((*(int *)(param_1[0x38] + 0x68) != 0) && (ExceptionList = &local_c, param_1[0x3f] != 0)) {
      this = local_60c;
      puVar10 = (undefined1 *)(param_1[0x38] + 0x6e);
      iVar9 = 0x100;
      ExceptionList = &local_c;
      do {
        local_620 = CONCAT31(local_620._1_3_,*puVar10);
        local_62c = CONCAT31(local_62c._1_3_,puVar10[-1]);
        FUN_00469e50(this,CONCAT31((int3)((uint)param_2 >> 8),puVar10[-2]));
        FUN_00469e70(this,local_62c);
        FUN_00469ea0(this,local_620);
        puVar10 = puVar10 + 3;
        this = this + 6;
        iVar9 = iVar9 + -1;
        param_2 = extraout_EDX;
      } while (iVar9 != 0);
      local_624 = operator_new(0x946c);
      local_4 = 0;
      if (local_624 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_004764a0(local_624,(int *)0x1);
      }
      iVar9 = *piVar4;
      local_4 = 0xffffffff;
      (**(code **)(iVar9 + 0x20))(0x100);
      (**(code **)(iVar9 + 0x10))(auStack_610,0x100);
      if (((param_1[0x42] == 0) || ((short)param_1[0x44] != 0x280)) ||
         (*(short *)((int)param_1 + 0x112) != 0x1e0)) {
        iVar9 = (**(code **)(*param_1 + 0x7c))();
        (**(code **)(**(int **)(iVar9 + 0x24) + 0x70))(piVar4);
      }
      else {
        FUN_0044e670(param_1[0x37]);
        piVar5 = FUN_0046c780();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
        (**(code **)(*piVar5 + 4))(piVar4,0);
      }
    }
    if (param_1[0x41] == 0) {
      iVar9 = (**(code **)(*param_1 + 0x7c))();
      iVar9 = **(int **)(iVar9 + 0x24);
      (**(code **)(iVar9 + 0x48))(0);
    }
    else {
      piVar4 = FUN_0046c780();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x3c))();
      iVar9 = *piVar4;
      (**(code **)(iVar9 + 0x48))(0);
      (**(code **)(iVar9 + 100))
                (param_1 + 0x45,param_1 + 0x44,(short *)((int)param_1 + 0x112),&stack0xfffff9d0,
                 &local_628);
      _SmackToBuffer_28(param_1[0x38],0,0,(int)(short)param_1[0x44],
                        (int)*(short *)((int)param_1 + 0x112),param_1[0x45],0);
    }
    _SmackDoFrame_4(param_1[0x38]);
    (**(code **)(iVar9 + 0x4c))();
    if (param_1[0x40] != 0) {
      iVar9 = (int)(short)param_1[0x44] / 2;
      _SmackBlit_44(param_1[0x47],param_1[0x45],(int)(short)param_1[0x44],0,0,param_1[0x46],iVar9,0,
                    0,iVar9,(int)*(short *)((int)param_1 + 0x112) / 2);
    }
    if (param_1[0x41] == 0) {
      if (*(int *)(param_1[0x48] + 0x1c) == 3) {
        iVar9 = *(int *)(param_1[0x48] + 8);
        local_620 = *(uint *)(iVar9 + 0xac);
        uVar1 = *(undefined4 *)(iVar9 + 0xb0);
        iVar9 = _SmackToBufferRect_8(param_1[0x38],0);
        while (iVar9 != 0) {
          iVar9 = param_1[0x38];
          local_624 = (void *)local_628[0x48];
          sVar2 = (short)*(undefined4 *)(iVar9 + 0x380) + (short)local_620;
          sVar3 = (short)*(undefined4 *)(iVar9 + 900) + (short)uVar1;
          sVar7 = (short)*(undefined4 *)(iVar9 + 0x388) + sVar2;
          sVar8 = (short)*(undefined4 *)(iVar9 + 0x38c) + sVar3;
          sStack_61c = sVar2;
          sStack_61a = sVar3;
          sStack_618 = sVar7;
          sStack_616 = sVar8;
          (**(code **)(*(int *)((int)local_624 + *(short *)((int)local_624 + 0x18) * 0xc + 0x20) + 8
                      ))(&sStack_61c);
          sStack_618 = sVar2;
          sStack_616 = sVar3;
          sStack_614 = sVar7;
          sStack_612 = sVar8;
          (**(code **)(local_628[*(short *)((int)local_628 + 0x1a) * 3 + 8] + 8))(&sStack_618);
          iVar9 = _SmackToBufferRect_8(local_628[0x38],0);
          param_1 = local_628;
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x1f) = 1;
      }
    }
    iVar9 = param_1[0x38];
    if ((*(int *)(iVar9 + 0x374) == *(int *)(iVar9 + 0xc) + -1) && (param_1[0x3d] == 0)) {
      _Str = (char *)param_1[0x39];
      if (_Str == (char *)0x0) {
        _Str = &DAT_008098d4;
      }
      pcVar6 = _strrchr(_Str,0x5c);
      if (pcVar6 != (char *)0x0) {
        _Str = pcVar6 + 1;
      }
      (**(code **)(**(int **)(DAT_0080a36c + 0xec) + 0x84))(_Str);
      param_1[0x3e] = 1;
    }
    else {
      _SmackNextFrame_4(iVar9);
    }
  }
  ExceptionList = local_c;
  return;
}


