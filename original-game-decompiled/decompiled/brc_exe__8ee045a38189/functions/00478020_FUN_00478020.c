
/* ==== FUN_00478020 @ 00478020 ==== 
 * signature: undefined __thiscall FUN_00478020(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00478020-0047816b
 */

void __thiscall
FUN_00478020(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *in_stack_ffffffb0;
  short sVar9;
  undefined4 uVar10;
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
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed918;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0x30) = param_3;
  *(int *)((int)this + 0x28) = param_1;
  *(int *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x34) = param_4;
  FUN_007dd9e0(*(LPVOID *)((int)this + 0x24));
  iVar6 = param_2 * param_1;
  sVar9 = -0x7f8a;
  pvVar2 = operator_new(iVar6 * 4);
  *(void **)((int)this + 0x24) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    uVar10 = 0x41;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Anim_00808050);
    puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffb0,sVar9,uVar10);
    local_34 = *puVar3;
    local_4 = 0;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar9 = *(short *)(puVar3 + 3);
    FUN_0045f020(&local_2c,sVar9 + 1);
    pcVar7 = (char *)puVar3[2];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar8 + -uVar4;
    pcVar8 = local_2c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    local_24 = puVar3[4];
    local_28 = sVar9;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  puVar3 = *(undefined4 **)((int)this + 0x24);
  if (iVar6 != 0) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  *(undefined2 *)((int)this + 0x22) = 1;
  ExceptionList = local_c;
  return;
}


