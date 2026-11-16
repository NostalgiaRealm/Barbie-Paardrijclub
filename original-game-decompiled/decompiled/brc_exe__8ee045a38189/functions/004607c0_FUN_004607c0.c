
/* ==== FUN_004607c0 @ 004607c0 ==== 
 * signature: undefined __thiscall FUN_004607c0(void * this, undefined * param_1, uint param_2)
 * body: 004607c0-004609f6
 */

void __thiscall FUN_004607c0(void *this,undefined *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  void *pvVar11;
  char *in_stack_ffffff88;
  code *pcVar12;
  code *pcVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  short sStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [2];
  LPVOID pvStack_2c;
  void *pvStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  code *pcStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ec8e8;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)this;
  pcVar3 = *(code **)(iVar2 + 0x1c);
  ExceptionList = &pvStack_c;
  (*pcVar3)();
  uVar4 = (**(code **)(iVar2 + 0x14))();
  (*pcVar3)();
  (**(code **)(iVar2 + 0x18))();
  if (uVar4 != 0) {
    sVar14 = 0x822;
    pvVar5 = operator_new(0x800);
    uVar7 = uVar4;
    if (pvVar5 == (void *)0x0) {
      uVar15 = 0x6b;
      FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_Stre_008078ac);
      puVar6 = FUN_00449b80(aiStack_34,1,0,in_stack_ffffff88,sVar14,uVar15);
      uStack_48 = *puVar6;
      uStack_18 = 0;
      uStack_44 = puVar6[1];
      pcStack_40 = (char *)0x0;
      sStack_3c = 0;
      sVar14 = *(short *)(puVar6 + 3);
      FUN_0045f020(&pcStack_40,sVar14 + 1);
      pcVar9 = (char *)puVar6[2];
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
      pcVar10 = pcStack_40;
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
      uStack_38 = puVar6[4];
      sStack_3c = sVar14;
      __CxxThrowException_8(&uStack_48,&DAT_007f98e8);
      uStack_18 = 0xffffffff;
      FUN_007dd9e0(pvStack_2c);
      uVar7 = param_2;
    }
    uVar8 = 0;
    pcVar13 = pcStack_10;
    for (uVar7 = uVar7 >> 0xb; uVar7 != 0; uVar7 = uVar7 - 1) {
      pcStack_10 = pcVar13;
      (*pcVar3)();
      pcVar12 = (code *)0x0;
      (*(code *)param_1)(uVar8);
      (*(code *)param_1)(pvVar5,0x800);
      (*pcVar3)(pvStack_20,iStack_1c);
      (*pcVar12)(uVar8,0);
      (*pcVar13)(pvVar5,0x800);
      uVar8 = uVar8 + 0x800;
      pcVar13 = pcStack_10;
    }
    if (param_2 != uVar8) {
      (*pcVar3)();
      iStack_14 = *(int *)this;
      pcVar13 = (code *)0x0;
      (**(code **)(iStack_14 + 0xc))(uVar8);
      pvVar11 = pvVar5;
      (**(code **)(iStack_1c + 4))(pvVar5,uVar4);
      (*pcVar3)(pvStack_20,iStack_1c);
      (*pcVar13)(uVar8,0);
      (**(code **)(aiStack_34[0] + 8))(pvVar5,pvVar11);
    }
    FUN_007dd9e0(pvVar5);
  }
  ExceptionList = pvStack_20;
  return;
}


