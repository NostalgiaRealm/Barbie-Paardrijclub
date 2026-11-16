
/* ==== FUN_00494d00 @ 00494d00 ==== 
 * signature: undefined __thiscall FUN_00494d00(void * this, SIZE_T param_1)
 * body: 00494d00-00494e0a
 */

void __thiscall FUN_00494d00(void *this,SIZE_T param_1)

{
  char cVar1;
  HLOCAL pvVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *in_stack_ffffffa8;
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
  pcStack_8 = FUN_007ee1a8;
  local_c = ExceptionList;
  sVar8 = 0x4d34;
  ExceptionList = &local_c;
  pvVar2 = LocalReAlloc(*(HLOCAL *)(*(int *)((int)this + 8) + 8),param_1,2);
  if (pvVar2 == (HLOCAL)0x0) {
    uVar9 = 0x3c;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_0080822c);
    puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffa8,sVar8,uVar9);
    local_34 = *puVar3;
    local_4 = 0;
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
  *(SIZE_T *)((int)this + 0xc) = param_1;
  ExceptionList = local_c;
  return;
}


