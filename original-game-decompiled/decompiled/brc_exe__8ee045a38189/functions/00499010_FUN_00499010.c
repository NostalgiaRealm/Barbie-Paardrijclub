
/* ==== FUN_00499010 @ 00499010 ==== 
 * signature: undefined2 * __cdecl FUN_00499010(int * param_1)
 * body: 00499010-0049917d
 */

undefined2 * __cdecl FUN_00499010(int *param_1)

{
  char cVar1;
  undefined2 *puVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  char *in_stack_ffffffa8;
  short sVar12;
  undefined4 uVar13;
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
  pcStack_8 = FUN_007ee448;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  sVar3 = (**(code **)(*param_1 + 0x24))();
  if (sVar3 == 0) {
    ExceptionList = pvStack_c;
    return (undefined2 *)0x0;
  }
  sVar12 = -0x6f9b;
  puVar4 = operator_new(sVar3 * 4 + 8);
  if (puVar4 == (undefined2 *)0x0) {
    uVar13 = 0x45;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    puVar5 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa8,sVar12,uVar13);
    uStack_34 = *puVar5;
    uStack_4 = 0;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar12 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar12 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar11 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar11 + -uVar7;
    pcVar11 = pcStack_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar12;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  puVar9 = *(undefined1 **)(param_1[0x2510] + 8);
  puVar4[1] = sVar3;
  *puVar4 = 0x300;
  iVar10 = (short)(sVar3 + -1) + 1;
  puVar2 = puVar4;
  do {
    *(undefined1 *)(puVar2 + 2) = puVar9[2];
    *(undefined1 *)((int)puVar2 + 5) = puVar9[1];
    *(undefined1 *)(puVar2 + 3) = *puVar9;
    *(undefined1 *)((int)puVar2 + 7) = 1;
    iVar10 = iVar10 + -1;
    puVar9 = puVar9 + 4;
    puVar2 = puVar2 + 2;
  } while (iVar10 != 0);
  ExceptionList = pvStack_c;
  return puVar4;
}


