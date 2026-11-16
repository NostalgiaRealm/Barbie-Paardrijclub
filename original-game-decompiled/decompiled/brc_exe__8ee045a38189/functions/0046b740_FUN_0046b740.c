
/* ==== FUN_0046b740 @ 0046b740 ==== 
 * signature: undefined __thiscall FUN_0046b740(void * this, LPCSTR param_1, short param_2, int param_3, int param_4)
 * body: 0046b740-0046b894
 */

void __thiscall FUN_0046b740(void *this,LPCSTR param_1,short param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  HDC hdc;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  LPCSTR lpString;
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
  int local_4;
  
  pcStack_8 = FUN_007ecf60;
  local_c = ExceptionList;
  local_4 = 0;
  if (DAT_0080e99c == this) {
    hdc = *(HDC *)(*(int *)((int)this + 0x40) + 0x18);
    ExceptionList = &local_c;
    if (hdc != (HDC)0x0) {
      lpString = param_1;
      if (param_1 == (LPCSTR)0x0) {
        lpString = &DAT_008098d4;
      }
      ExceptionList = &local_c;
      TextOutA(hdc,*(int *)((int)this + 0x30) + param_3,*(int *)((int)this + 0x34) + param_4,
               lpString,(int)param_2);
    }
  }
  else {
    uVar8 = 0x1a8;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    puVar3 = FUN_00449b80(local_20,0x12,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar8);
    local_34 = *puVar3;
    local_4._0_1_ = 1;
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
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_18);
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(param_1);
  ExceptionList = local_c;
  return;
}


