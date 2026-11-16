
/* ==== FUN_004ae750 @ 004ae750 ==== 
 * signature: undefined __fastcall FUN_004ae750(int param_1)
 * body: 004ae750-004ae865
 */

void __fastcall FUN_004ae750(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int unaff_ESI;
  char *pcVar8;
  char *in_stack_ffffffa4;
  short in_stack_ffffffa8;
  undefined4 uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  LPVOID pvStack_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eef88;
  local_c = ExceptionList;
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    ExceptionList = &local_c;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x48))();
    if (iVar3 != 0) {
      uVar9 = 0x77;
      FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      puVar4 = FUN_00449b80(auStack_24,0xf,iVar3,in_stack_ffffffa4,in_stack_ffffffa8,uVar9);
      uStack_38 = *puVar4;
      pcStack_8 = (code *)0x0;
      uStack_34 = puVar4[1];
      pcStack_30 = (char *)0x0;
      sStack_2c = 0;
      sVar2 = *(short *)(puVar4 + 3);
      FUN_0045f020(&pcStack_30,sVar2 + 1);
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
      pcVar8 = pcStack_30;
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
      uStack_28 = puVar4[4];
      sStack_2c = sVar2;
      __CxxThrowException_8(&uStack_38,&DAT_007f98e8);
      pcStack_8 = (code *)0xffffffff;
      FUN_007dd9e0(pvStack_1c);
      param_1 = unaff_ESI;
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  ExceptionList = local_c;
  return;
}


