
/* ==== FUN_0045ee90 @ 0045ee90 ==== 
 * signature: undefined __thiscall FUN_0045ee90(void * this, char * param_1, DWORD param_2)
 * body: 0045ee90-0045efc9
 */

void __thiscall FUN_0045ee90(void *this,char *param_1,DWORD param_2)

{
  char cVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  short sVar8;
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
  pcStack_8 = FUN_007ec700;
  local_c = ExceptionList;
  if ((short)param_2 == 0) {
    param_2 = 0;
  }
  else if ((short)param_2 == 1) {
    param_2 = 2;
  }
  else if ((short)param_2 == 2) {
    param_2 = 1;
  }
  sVar8 = 0;
  ExceptionList = &local_c;
  DVar2 = SetFilePointer(*(HANDLE *)(*(int *)((int)this + 0x10) + 0x10),(LONG)param_1,(PLONG)0x0,
                         param_2);
  *(DWORD *)((int)this + 0x1c) = DVar2;
  if (DVar2 == 0xffffffff) {
    uVar9 = 0xba;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
    local_4 = 0xffffffff;
    DVar2 = GetLastError();
    puVar3 = FUN_00449b80(local_20,0xf,DVar2,param_1,sVar8,uVar9);
    local_34 = *puVar3;
    local_4 = 1;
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
    local_28 = sVar8;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  ExceptionList = local_c;
  return;
}


