
/* ==== FUN_0047d6b0 @ 0047d6b0 ==== 
 * signature: undefined __thiscall FUN_0047d6b0(void * this, int param_1)
 * body: 0047d6b0-0047d7e0
 */

void __thiscall FUN_0047d6b0(void *this,int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffac;
  short in_stack_ffffffb0;
  undefined4 uVar9;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edd18;
  local_c = ExceptionList;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    return;
  }
  ExceptionList = &local_c;
  if (*(void **)(param_1 + 4) != this) {
    uVar9 = 0x5e;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Anim_0080810c);
    puVar4 = FUN_00449b80(local_20,0x19,0,in_stack_ffffffac,in_stack_ffffffb0,uVar9);
    local_34 = *puVar4;
    local_4 = 0;
    local_30 = puVar4[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar2 = *(short *)(puVar4 + 3);
    FUN_0045f020(&local_2c,sVar2 + 1);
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
    local_28 = sVar2;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  iVar3 = *(int *)this;
  (**(code **)(iVar3 + 4))();
  *(int *)((int)this + 0x10) = param_1;
  (**(code **)(iVar3 + 0x24))();
  *(undefined2 *)((int)this + 0x26) = 0;
  ExceptionList = pvStack_14;
  return;
}


