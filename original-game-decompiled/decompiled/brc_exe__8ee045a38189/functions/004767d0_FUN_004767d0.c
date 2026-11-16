
/* ==== FUN_004767d0 @ 004767d0 ==== 
 * signature: undefined4 * __thiscall FUN_004767d0(void * this, int * param_1, int * param_2)
 * body: 004767d0-00476aa9
 */

undefined4 * __thiscall FUN_004767d0(void *this,int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *in_stack_ffffffa4;
  short sVar10;
  undefined4 uVar11;
  undefined4 *local_3c;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed7a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_38 = this;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 4) = &DAT_007f5858;
    FUN_00477c80((undefined4 *)((int)this + 0x9468));
    local_4 = 0;
  }
  FUN_004810f0(this,0);
  local_4 = 1;
  FUN_0045c530((undefined4 *)((int)this + 0x24));
  *(undefined4 *)((int)this + 0x9438) = 0;
  *(undefined2 *)((int)this + 0x943c) = 0;
  local_4._0_1_ = 3;
  FUN_00477570((undefined4 *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x9458) = 0;
  *(undefined4 *)((int)this + 0x945c) = 0;
  *(undefined4 *)((int)this + 0x9460) = 0;
  *(undefined ***)this = &PTR_FUN_007f57f8;
  *(undefined4 *)((int)this + 0x24) = &PTR_FUN_007f57e8;
  *(undefined4 *)((int)this + 0x30) = &PTR_FUN_007f57d8;
  local_4._0_1_ = 4;
  uVar2 = (undefined1)local_4;
  local_4._0_1_ = 4;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f57c8;
  iVar5 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar5) = iVar5 + -0x9464;
  if (DAT_00829448 == (int *)0x0) {
    sVar10 = 0x68b0;
    piVar3 = operator_new(8);
    local_4._0_1_ = 5;
    param_2 = piVar3;
    if (piVar3 == (int *)0x0) {
      DAT_00829448 = (int *)0x0;
    }
    else {
      piVar3[1] = 0;
      DAT_0080eb2c = DAT_0080eb2c + 1;
      puVar4 = FUN_00477400();
      *piVar3 = (int)puVar4;
      *puVar4 = puVar4;
      *(int *)(*piVar3 + 4) = *piVar3;
      DAT_00829448 = piVar3;
    }
    local_4._0_1_ = 4;
    uVar2 = (undefined1)local_4;
    if (DAT_00829448 == (int *)0x0) {
      uVar11 = 0x8f;
      param_2 = (int *)&stack0xffffffa4;
      FUN_004132a0(&stack0xffffffa4,s____include_OMediaPalette_h_00807fe8);
      puVar4 = FUN_00449b80(local_20,1,0,in_stack_ffffffa4,sVar10,uVar11);
      local_4._0_1_ = 6;
      FUN_00449c40(&local_34,puVar4);
      in_stack_ffffffa4 = (char *)0x476935;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4._0_1_ = 4;
      FUN_007dd9e0(local_18);
      uVar2 = (undefined1)local_4;
    }
  }
  local_4._0_1_ = uVar2;
  sVar10 = 0x694e;
  param_2 = operator_new(0x10);
  local_4._0_1_ = 7;
  if (param_2 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_0049d960(param_2);
  }
  local_4._0_1_ = 4;
  uVar2 = (undefined1)local_4;
  local_4._0_1_ = 4;
  *(undefined4 **)((int)this + 0x9440) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    uVar11 = 0x35;
    param_2 = (int *)&stack0xffffffa4;
    FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_00807f90);
    puVar4 = FUN_00449b80(local_20,1,0,in_stack_ffffffa4,sVar10,uVar11);
    local_34 = *puVar4;
    local_4._0_1_ = 8;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    param_2 = (int *)CONCAT22((short)((uint)puVar4 >> 0x10),*(short *)(puVar4 + 3));
    local_3c = puVar4;
    FUN_0045f020(&local_2c,*(short *)(puVar4 + 3) + 1);
    pcVar8 = (char *)puVar4[2];
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_28 = param_2._0_2_;
    local_24 = local_3c[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4._0_1_ = 4;
    FUN_007dd9e0(local_18);
    uVar2 = (undefined1)local_4;
  }
  local_4._0_1_ = uVar2;
  *(undefined2 *)((int)this + 0x9448) = 0;
  *(undefined2 *)((int)this + 0x9444) = 0;
  *(undefined2 *)((int)this + 0x9446) = 0;
  *(undefined4 *)((int)this + 0x9450) = 0;
  iVar5 = FUN_00476770();
  *(int *)((int)this + 0x944c) = iVar5;
  param_2 = this;
  FUN_00477480(DAT_00829448,&local_3c,*DAT_00829448,(int *)&param_2);
  *(undefined4 *)((int)this + 0x9454) = *(undefined4 *)(*DAT_00829448 + 4);
  FUN_00476c00(this,param_1);
  ExceptionList = local_c;
  return this;
}


