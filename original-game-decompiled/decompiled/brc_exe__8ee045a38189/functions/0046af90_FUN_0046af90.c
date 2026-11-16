
/* ==== FUN_0046af90 @ 0046af90 ==== 
 * signature: undefined __thiscall FUN_0046af90(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0046af90-0046b0b6
 */

void __thiscall FUN_0046af90(void *this,int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  HDC hdc;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar8;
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
  pcStack_8 = FUN_007ece98;
  local_c = ExceptionList;
  if (DAT_0080e99c == this) {
    hdc = *(HDC *)(*(int *)((int)this + 0x40) + 0x18);
    if (hdc != (HDC)0x0) {
      ExceptionList = &local_c;
      Rectangle(hdc,param_1 + *(int *)((int)this + 0x30),param_2 + *(int *)((int)this + 0x34),
                param_3 + *(int *)((int)this + 0x30),param_4 + *(int *)((int)this + 0x34));
    }
  }
  else {
    uVar8 = 0x144;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    puVar3 = FUN_00449b80(local_20,0x12,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar8);
    local_34 = *puVar3;
    local_4 = 0;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar2 = *(short *)(puVar3 + 3);
    FUN_0045f020(&local_2c,sVar2 + 1);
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
    local_28 = sVar2;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  ExceptionList = local_c;
  return;
}


