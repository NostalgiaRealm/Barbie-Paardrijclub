
/* ==== FUN_00457280 @ 00457280 ==== 
 * signature: undefined2 * __cdecl FUN_00457280(int * param_1)
 * body: 00457280-0045742c
 */

undefined2 * __cdecl FUN_00457280(int *param_1)

{
  char cVar1;
  code *pcVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  char *in_stack_ffffffa4;
  short sVar13;
  undefined4 uVar14;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec128;
  pvStack_c = ExceptionList;
  pcVar2 = *(code **)(*param_1 + 0x24);
  ExceptionList = &pvStack_c;
  sVar3 = (*pcVar2)();
  if (sVar3 == 0) {
    ExceptionList = pvStack_c;
    return (undefined2 *)0x0;
  }
  sVar13 = 0x72de;
  puVar4 = operator_new(sVar3 * 4 + 8);
  if (puVar4 == (undefined2 *)0x0) {
    uVar14 = 0;
    FUN_004132a0(&stack0xffffffa4,&DAT_008098d4);
    puVar5 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa4,sVar13,uVar14);
    uStack_34 = *puVar5;
    uStack_4 = 0;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar13 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar13 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar6;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar12;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar6 = pcVar12 + -uVar8;
    pcVar12 = pcStack_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar13;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  puVar10 = *(undefined1 **)(param_1[0x2510] + 8);
  puVar4[1] = sVar3;
  *puVar4 = 0x300;
  iVar11 = (short)(sVar3 + -1) + 1;
  puVar7 = puVar4 + 2;
  do {
    *(undefined1 *)puVar7 = puVar10[2];
    *(undefined1 *)((int)puVar7 + 1) = puVar10[1];
    *(undefined1 *)(puVar7 + 1) = *puVar10;
    *(undefined1 *)((int)puVar7 + 3) = 5;
    puVar7 = puVar7 + 2;
    iVar11 = iVar11 + -1;
    puVar10 = puVar10 + 4;
  } while (iVar11 != 0);
  sVar3 = (*pcVar2)();
  if (sVar3 == 0x100) {
    *(undefined1 *)((int)puVar4 + 0x403) = 0;
    *(undefined1 *)(puVar4 + 0x200) = 0xff;
    *(undefined1 *)((int)puVar4 + 0x401) = 0xff;
    *(undefined1 *)(puVar4 + 0x201) = 0xff;
  }
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  ExceptionList = pvStack_c;
  return puVar4;
}


