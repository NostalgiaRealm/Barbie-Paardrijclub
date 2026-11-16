
/* ==== FUN_00462b40 @ 00462b40 ==== 
 * signature: undefined __thiscall FUN_00462b40(void * this, undefined4 param_1, int param_2)
 * body: 00462b40-00462c59
 */

void __thiscall FUN_00462b40(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar10;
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
  pcStack_8 = FUN_007ec9b8;
  pvStack_c = ExceptionList;
  piVar3 = *(int **)((int)this + 8);
  ExceptionList = &pvStack_c;
  if ((piVar3 != (int *)0x0) &&
     (ExceptionList = &pvStack_c, iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x10))(),
     (uint)(iVar4 + param_2) <= (uint)(piVar3[1] + *piVar3))) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
    ExceptionList = pvStack_c;
    return;
  }
  uVar10 = 0x329;
  FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Stre_008078ac);
  puVar5 = FUN_00449b80(auStack_20,0x1c,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar10);
  uStack_34 = *puVar5;
  uStack_4 = 0;
  uStack_30 = puVar5[1];
  pcStack_2c = (char *)0x0;
  sStack_28 = 0;
  sVar2 = *(short *)(puVar5 + 3);
  FUN_0045f020(&pcStack_2c,sVar2 + 1);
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
  pcVar9 = pcStack_2c;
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
  uStack_24 = puVar5[4];
  sStack_28 = sVar2;
  __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
  uStack_4 = 0xffffffff;
  FUN_007dd9e0(pvStack_18);
  ExceptionList = pvStack_c;
  return;
}


