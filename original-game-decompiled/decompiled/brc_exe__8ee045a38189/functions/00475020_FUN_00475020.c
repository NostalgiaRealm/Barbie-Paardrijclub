
/* ==== FUN_00475020 @ 00475020 ==== 
 * signature: undefined __fastcall FUN_00475020(int param_1)
 * body: 00475020-00475188
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00475020(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffff98;
  short in_stack_ffffff9c;
  undefined1 auStack_34 [8];
  LPVOID pvStack_2c;
  void *pvStack_20;
  undefined4 uStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed618;
  pvStack_c = ExceptionList;
  _DAT_0080e9e8 = 0x6c;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 100))();
  if (iVar2 == -0x7789fe3e) {
    uVar3 = FUN_00476180(param_1);
    iVar2 = -0x7789fe3e;
    if ((short)uVar3 != 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 100))(*(int **)(param_1 + 0x3c),0);
    }
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      ExceptionList = pvStack_20;
      return;
    }
  }
  else if (iVar2 != 0) {
    uVar3 = 0x227;
    FUN_004132a0(&stack0xffffff98,s_C__projects_omt_OMT_Classes_OS_S_00807f3c);
    puVar4 = FUN_00449b80(auStack_34,0xf,iVar2,in_stack_ffffff98,in_stack_ffffff9c,uVar3);
    uStack_18 = 0;
    FUN_0045f020(&stack0xffffffc0,*(short *)(puVar4 + 3) + 1);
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
    pcVar8 = (char *)0x0;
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
    __CxxThrowException_8(&stack0xffffffb8,&DAT_007f98e8);
    uStack_18 = 0xffffffff;
    FUN_007dd9e0(pvStack_2c);
  }
  *(undefined4 *)(param_1 + 0x74) = DAT_0080ea0c;
  *(undefined4 *)(param_1 + 0x70) = DAT_0080e9f8;
  ExceptionList = pvStack_20;
  return;
}


