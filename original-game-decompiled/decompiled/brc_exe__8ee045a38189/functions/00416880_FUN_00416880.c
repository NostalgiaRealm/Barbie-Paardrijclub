
/* ==== FUN_00416880 @ 00416880 ==== 
 * signature: undefined4 * __thiscall FUN_00416880(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00416880-00416bd5
 */

undefined4 * __thiscall FUN_00416880(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  void *pvVar9;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea497;
  pvStack_c = ExceptionList;
  piVar4 = (int *)((int)this + 0x3c);
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x40) = 0;
  DAT_00809bd0 = DAT_00809bd0 + 1;
  if (DAT_00809bcc == (undefined4 *)0x0) {
    puVar6 = DAT_00809bc8;
    if (DAT_00809bc8 == DAT_00809bc4) {
      FUN_004196c0();
      puVar6 = DAT_00809bc8;
    }
    DAT_00809bc8 = puVar6 + 3;
  }
  else {
    puVar6 = DAT_00809bcc;
    DAT_00809bcc = (undefined4 *)*DAT_00809bcc;
  }
  *piVar4 = (int)puVar6;
  *puVar6 = puVar6;
  *(int *)(*piVar4 + 4) = *piVar4;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f1bec;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(pvVar2,*(int *)((int)this + 8));
  }
  *(int **)((int)this + 0x114) = piVar3;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar3 + 0xc))(s_trashbtn_0080277c,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x114) + 0xac) + 0x11c) = 33000;
  (**(code **)(**(int **)(*(int *)((int)this + 0x114) + 0xac) + 8))(0xc3480000,0,0);
  FUN_00416620((int)this);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)*piVar4;
  if (*(short *)(*(int *)((int)*(void **)((int)this + 8) + 0x1b8) + 0x364) == 1) {
    piVar4 = FUN_0041d020(*(void **)((int)this + 8),s_payoff_award_0080276c,(char *)0x0);
    *(int **)((int)this + 0xb0) = piVar4;
    piVar4[0x47] = 0x80ed;
  }
  else {
    *(undefined4 *)((int)this + 0xb0) = 0;
  }
  puVar6 = (undefined4 *)((int)this + 0xe4);
  uVar7 = 0;
  do {
    uVar1 = uVar7 + 1;
    puVar5 = FUN_004045b0();
    puVar6[-10] = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      *puVar6 = 0;
      *(undefined2 *)((int)this + 0x18) = 1;
    }
    else {
      pvStack_c = operator_new(0xd0);
      if (pvStack_c == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_0046fd40(pvStack_c,puVar6[-10]);
      }
      *puVar6 = piVar4;
      (**(code **)(*piVar4 + 0x58))(*(undefined4 *)((int)this + 8));
      (**(code **)(*(int *)*puVar6 + 0x30))(1);
      uVar7 = uVar7 & 0x80000001;
      bVar8 = uVar7 == 0;
      if ((int)uVar7 < 0) {
        bVar8 = (uVar7 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar8) {
        (**(code **)(*(int *)*puVar6 + 4))(0x42b00000,0x428a0000,0x43cd0000);
      }
      else {
        (**(code **)(*(int *)*puVar6 + 4))(0x43a40000,0x428a0000,0x43cd0000);
      }
    }
    puVar6 = puVar6 + 1;
    uVar7 = uVar1;
  } while ((int)uVar1 < 10);
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 1;
  piVar4 = FUN_0041d020(*(void **)((int)this + 8),s_leftframe_00802760,(char *)0x0);
  *(int **)((int)this + 0xb4) = piVar4;
  piVar4 = FUN_0041d020(*(void **)((int)this + 8),s_rightframe_00802754,(char *)0x0);
  *(int **)((int)this + 0xb8) = piVar4;
  piVar4 = FUN_0041d020(*(void **)((int)this + 8),s_transp_leftframe_00802740,(char *)0x0);
  *(int **)((int)this + 0x2c) = piVar4;
  piVar4[0x47] = 0x80e9;
  pvVar9 = (void *)0x43cf8000;
  *(undefined2 *)(*(int *)((int)this + 0x2c) + 0x84) = 0;
  (**(code **)(**(int **)((int)this + 0x2c) + 8))(0,0);
  pvVar2 = operator_new(0xa0);
  if (pvVar2 == (void *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_00401160(pvVar2,*(undefined4 *)((int)this + 8),*(int *)((int)this + 0x2c),7);
  }
  *(undefined4 **)((int)this + 0x34) = puVar6;
  piVar4 = FUN_0041d020(*(void **)((int)this + 8),s_transp_rightframe_0080272c,(char *)0x0);
  *(int **)((int)this + 0x30) = piVar4;
  piVar4[0x47] = 0x80ea;
  *(undefined2 *)(*(int *)((int)this + 0x30) + 0x84) = 0;
  (**(code **)(**(int **)((int)this + 0x30) + 8))(0,0,0x43cf8000);
  pvVar2 = operator_new(0xa0);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  else {
    puVar6 = FUN_00401160(pvVar2,*(undefined4 *)((int)this + 8),*(int *)((int)this + 0x30),7);
    *(undefined4 **)((int)this + 0x38) = puVar6;
  }
  ExceptionList = pvVar9;
  return this;
}


