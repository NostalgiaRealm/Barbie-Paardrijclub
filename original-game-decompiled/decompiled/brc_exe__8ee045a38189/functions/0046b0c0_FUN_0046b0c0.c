
/* ==== FUN_0046b0c0 @ 0046b0c0 ==== 
 * signature: undefined __thiscall FUN_0046b0c0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0046b0c0-0046b208
 */

void __thiscall FUN_0046b0c0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  HGDIOBJ pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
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
  pcStack_8 = FUN_007eceb8;
  local_c = ExceptionList;
  iVar3 = *(int *)((int)this + 0x40);
  if (DAT_0080e99c == this) {
    if (*(int *)(iVar3 + 0x18) != 0) {
      ExceptionList = &local_c;
      pvVar4 = GetStockObject(5);
      pvVar4 = SelectObject(*(HDC *)(iVar3 + 0x18),pvVar4);
      Rectangle(*(HDC *)(iVar3 + 0x18),param_1 + *(int *)((int)this + 0x30),
                param_2 + *(int *)((int)this + 0x34),param_3 + *(int *)((int)this + 0x30),
                param_4 + *(int *)((int)this + 0x34));
      SelectObject(*(HDC *)(iVar3 + 0x18),pvVar4);
    }
  }
  else {
    uVar10 = 0x158;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    puVar5 = FUN_00449b80(local_20,0x12,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar10);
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
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar9 + -uVar7;
    pcVar9 = local_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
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


