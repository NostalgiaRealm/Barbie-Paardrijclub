
/* ==== FUN_004570f0 @ 004570f0 ==== 
 * signature: undefined2 * __stdcall FUN_004570f0(short param_1)
 * body: 004570f0-00457277
 */

undefined2 * FUN_004570f0(short param_1)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *in_stack_ffffffac;
  undefined4 uVar11;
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
  pcStack_8 = FUN_007ec108;
  local_c = ExceptionList;
  if (param_1 == 0) {
    return (undefined2 *)0x0;
  }
  sVar6 = 0x713d;
  ExceptionList = &local_c;
  puVar2 = operator_new(param_1 * 4 + 8);
  if (puVar2 == (undefined2 *)0x0) {
    uVar11 = 0;
    FUN_004132a0(&stack0xffffffac,&DAT_008098d4);
    puVar3 = FUN_00449b80(local_20,1,0,in_stack_ffffffac,sVar6,uVar11);
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar6 = *(short *)(puVar3 + 3);
    local_4 = 0;
    FUN_0045f020(&local_2c,sVar6 + 1);
    pcVar9 = (char *)puVar3[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = local_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_24 = puVar3[4];
    local_28 = sVar6;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  sVar6 = 0;
  *puVar2 = 0x300;
  puVar2[1] = param_1;
  puVar4 = puVar2 + 2;
  if (0 < param_1) {
    do {
      uVar5 = (undefined1)sVar6;
      *(undefined1 *)puVar4 = uVar5;
      *(undefined1 *)((int)puVar4 + 1) = uVar5;
      *(undefined1 *)(puVar4 + 1) = uVar5;
      *(undefined1 *)((int)puVar4 + 3) = 5;
      sVar6 = sVar6 + 1;
      puVar4 = puVar4 + 2;
    } while (sVar6 < param_1);
  }
  if (param_1 == 0x100) {
    *(undefined1 *)((int)puVar2 + 0x403) = 0;
    *(undefined1 *)(puVar2 + 0x200) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x401) = 0xff;
    *(undefined1 *)(puVar2 + 0x201) = 0xff;
  }
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  ExceptionList = local_c;
  return puVar2;
}


