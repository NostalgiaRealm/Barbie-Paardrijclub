
/* ==== FUN_00497930 @ 00497930 ==== 
 * signature: undefined4 * __thiscall FUN_00497930(void * this, int param_1)
 * body: 00497930-00497ad4
 */

undefined4 * __thiscall FUN_00497930(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffa8;
  short sVar9;
  undefined4 uVar10;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee36a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != 0) {
    ExceptionList = &pvStack_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f6250;
    FUN_00477c80((undefined4 *)((int)this + 0x68));
    local_4 = 0;
  }
  sVar9 = 0x798b;
  FUN_0046d780(this,0);
  *(undefined ***)this = &PTR_FUN_007f6198;
  local_4 = 1;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f6188;
  iVar2 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar2 + 0xc) = iVar2 + -0x58;
  if ((DAT_0082941c == 0) || (*(int *)(*(int *)(DAT_0082941c + 0x2c) + 4) != 1)) {
    uVar10 = 0x4e;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_Grap_008082c0);
    puVar4 = FUN_00449b80(local_20,6,0,in_stack_ffffffa8,sVar9,uVar10);
    local_34 = *puVar4;
    local_4._0_1_ = 2;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar9 = *(short *)(puVar4 + 3);
    FUN_0045f020(&local_2c,sVar9 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar8 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar5 = pcVar8 + -uVar6;
    pcVar8 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    }
    local_24 = puVar4[4];
    local_28 = sVar9;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_007dd9e0(local_18);
  }
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x46) = 0;
  *(undefined2 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  uVar3 = (**(code **)(**(int **)(DAT_0082941c + 0x30) + 0x30))();
  *(undefined2 *)((int)this + 0x42) = uVar3;
  FUN_0046f160(this,*(int *)(*(int *)(DAT_0082941c + 0x30) + 0x14));
  ExceptionList = pvStack_c;
  return this;
}


