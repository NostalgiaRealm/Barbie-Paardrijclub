
/* ==== FUN_0045f300 @ 0045f300 ==== 
 * signature: undefined4 * __thiscall FUN_0045f300(void * this, LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 0045f300-0045f45d
 */

undefined4 * __thiscall
FUN_0045f300(void *this,LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *in_stack_ffffffa4;
  char *in_stack_ffffffa8;
  short sVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec74b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_007f4c88;
  sVar8 = -0xccb;
  puVar3 = operator_new(0x14);
  local_4._0_1_ = 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00496790(puVar3);
  }
  local_4._0_1_ = 0;
  uVar2 = (undefined1)local_4;
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 4) = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    uVar9 = 0x22;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_0080781c);
    in_stack_ffffffa4 = (char *)0x0;
    puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar8,uVar9);
    local_34 = *puVar3;
    local_4._0_1_ = 2;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar8 = *(short *)(puVar3 + 3);
    FUN_0045f020(&local_2c,sVar8 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar7 + -uVar5;
    pcVar7 = local_2c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_24 = puVar3[4];
    in_stack_ffffffa8 = (char *)0x45f3f8;
    local_28 = sVar8;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4._0_1_ = 0;
    FUN_007dd9e0(local_18);
    uVar2 = (undefined1)local_4;
  }
  local_4._0_1_ = uVar2;
  sVar8 = (short)in_stack_ffffffa8;
  puVar10 = param_4;
  param_4 = &stack0xffffffa4;
  uVar9 = param_3;
  FUN_00401f80(&stack0xffffffa4,&param_1);
  FUN_0045f480(this,in_stack_ffffffa4,sVar8,uVar9,puVar10);
  local_4 = 0xffffffff;
  FUN_007dd9e0(param_1);
  ExceptionList = local_c;
  return this;
}


