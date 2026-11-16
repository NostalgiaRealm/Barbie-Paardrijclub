
/* ==== FUN_004605f0 @ 004605f0 ==== 
 * signature: undefined __fastcall FUN_004605f0(int * param_1)
 * body: 004605f0-00460756
 */

void __fastcall FUN_004605f0(int *param_1)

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
  char *in_stack_ffffff9c;
  short in_stack_ffffffa0;
  undefined4 uVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  LPVOID pvStack_20;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec8c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(*(int *)param_1[3] + 0x14))();
  if (iVar3 == 0) {
    uStack_3c = 0;
    (**(code **)(*(int *)param_1[3] + 0xc))();
    FUN_004602a0((void *)param_1[3],(uint *)&stack0xffffffb8);
    FUN_004602a0((void *)param_1[3],(uint *)&stack0xffffffbc);
    *(undefined2 *)(param_1 + 4) = 1;
    ExceptionList = pvStack_14;
    return;
  }
  (**(code **)(*(int *)param_1[3] + 0xc))();
  FUN_00460060((void *)param_1[3],(uint *)&stack0xffffffb8);
  if (unaff_ESI != 0x304d4653) {
    uVar9 = 0x43;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_Stre_008078ac);
    puVar4 = FUN_00449b80(auStack_28,0x1a,0,in_stack_ffffff9c,in_stack_ffffffa0,uVar9);
    uStack_3c = *puVar4;
    pvStack_c = (void *)0x0;
    uStack_38 = puVar4[1];
    pcStack_34 = (char *)0x0;
    sStack_30 = 0;
    sVar2 = *(short *)(puVar4 + 3);
    FUN_0045f020(&pcStack_34,sVar2 + 1);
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
    pcVar8 = pcStack_34;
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
    uStack_2c = puVar4[4];
    sStack_30 = sVar2;
    __CxxThrowException_8(&uStack_3c,&DAT_007f98e8);
    pvStack_c = (void *)0xffffffff;
    FUN_007dd9e0(pvStack_20);
  }
  (**(code **)(*param_1 + 0x58))();
  ExceptionList = pvStack_14;
  return;
}


