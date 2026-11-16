
/* ==== FUN_0046b5e0 @ 0046b5e0 ==== 
 * signature: undefined __thiscall FUN_0046b5e0(void * this, int param_1, int param_2)
 * body: 0046b5e0-0046b73c
 */

void __thiscall FUN_0046b5e0(void *this,int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar9;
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
  pcStack_8 = FUN_007ecf38;
  local_c = ExceptionList;
  iVar3 = *(int *)((int)this + 0x40);
  if (DAT_0080e99c == this) {
    if (*(HDC *)(iVar3 + 0x18) != (HDC)0x0) {
      ExceptionList = &local_c;
      LineTo(*(HDC *)(iVar3 + 0x18),param_1 + *(int *)((int)this + 0x30),
             param_2 + *(int *)((int)this + 0x34));
      uVar4 = FUN_00469d10((ushort *)((int)this + 0x20));
      SetPixel(*(HDC *)(iVar3 + 0x18),*(int *)((int)this + 0x28) + *(int *)((int)this + 0x30),
               *(int *)((int)this + 0x2c) + *(int *)((int)this + 0x34),uVar4);
      MoveToEx(*(HDC *)(iVar3 + 0x18),*(int *)((int)this + 0x28) + *(int *)((int)this + 0x30),
               *(int *)((int)this + 0x2c) + *(int *)((int)this + 0x34),(LPPOINT)0x0);
    }
  }
  else {
    uVar9 = 0x19c;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    puVar5 = FUN_00449b80(local_20,0x12,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar9);
    local_34 = *puVar5;
    local_4 = 0;
    local_30 = puVar5[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar2 = *(short *)(puVar5 + 3);
    FUN_0045f020(&local_2c,sVar2 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar8 + -uVar4;
    pcVar8 = local_2c;
    for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    local_24 = puVar5[4];
    local_28 = sVar2;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  ExceptionList = local_c;
  return;
}


