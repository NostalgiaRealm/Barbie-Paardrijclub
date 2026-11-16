
/* ==== FUN_0046f1f0 @ 0046f1f0 ==== 
 * signature: undefined __fastcall FUN_0046f1f0(uint * param_1)
 * body: 0046f1f0-0046f458
 */

void __fastcall FUN_0046f1f0(uint *param_1)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short unaff_BP;
  short sVar12;
  int *unaff_ESI;
  uint *puVar13;
  short unaff_DI;
  char *pcVar14;
  uint *puVar15;
  undefined1 *puVar16;
  char *in_stack_ffffff6c;
  short in_stack_ffffff70;
  undefined4 uVar17;
  short sStack_76;
  byte *pbVar18;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *local_44;
  void *local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  LPVOID pvStack_30;
  void *pvStack_28;
  undefined4 uStack_1c;
  int *piStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed2d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_44 = param_1;
  if (param_1[5] == 0) {
    ExceptionList = &pvStack_c;
    local_40 = operator_new(0x946c);
    local_4 = 0;
    if (local_40 != (void *)0x0) {
      FUN_004764a0(local_40,(int *)0x1);
    }
    local_4 = 0xffffffff;
    piVar5 = FUN_0046c780();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar5 + 8))();
  }
  uVar9 = *param_1;
  pbVar18 = (byte *)0x0;
  local_40 = (void *)uVar9;
  (**(code **)(uVar9 + 0x48))();
  (**(code **)(uVar9 + 100))();
  if ((pbVar18 == (byte *)0x0) || (sStack_76 = (short)((uint)&uStack_4c >> 0x10), sStack_76 != 8)) {
    (**(code **)(uVar9 + 0x4c))();
    uVar17 = 0x37d;
    FUN_004132a0(&stack0xffffff6c,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    puVar6 = FUN_00449b80(auStack_38,4,0,in_stack_ffffff6c,in_stack_ffffff70,uVar17);
    uStack_4c = *puVar6;
    uStack_1c = 1;
    uStack_48 = puVar6[1];
    local_44 = (uint *)0x0;
    local_40 = (void *)((uint)local_40 & 0xffff0000);
    sVar12 = *(short *)(puVar6 + 3);
    FUN_0045f020(&local_44,sVar12 + 1);
    pcVar7 = (char *)puVar6[2];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar14 = pcVar7;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar14 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar14;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    puVar13 = (uint *)(pcVar14 + -uVar9);
    puVar15 = local_44;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar15 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(char *)puVar15 = (char)*puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
      puVar15 = (uint *)((int)puVar15 + 1);
    }
    local_40 = (void *)CONCAT22(local_40._2_2_,sVar12);
    uStack_3c = puVar6[4];
    __CxxThrowException_8(&uStack_4c,&DAT_007f98e8);
    uStack_1c = 0xffffffff;
    FUN_007dd9e0(pvStack_30);
  }
  sVar12 = 0;
  puVar8 = operator_new(0x100);
  pcVar2 = *(code **)(*unaff_ESI + 0x1c);
  pcVar3 = *(code **)(*piStack_14 + 0x28);
  puVar16 = puVar8;
  do {
    (*pcVar2)();
    uVar4 = (*pcVar3)();
    *puVar16 = uVar4;
    sVar12 = sVar12 + 1;
    puVar16 = puVar16 + 1;
  } while (sVar12 < 0x100);
  while (unaff_DI != 0) {
    unaff_DI = unaff_DI + -1;
    if (unaff_BP != 0) {
      iVar11 = (short)(unaff_BP + -1) + 1;
      do {
        *pbVar18 = puVar8[*pbVar18];
        pbVar18 = pbVar18 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    pbVar18 = pbVar18 + (short)((short)uStack_60 - unaff_BP);
  }
  FUN_007dd9e0(puVar8);
  (**(code **)(iStack_58 + 0x4c))();
  if ((*(int **)(iStack_5c + 0x14) != unaff_ESI) && (unaff_ESI != (int *)0x0)) {
    (**(code **)unaff_ESI[9])();
  }
  (**(code **)(iStack_58 + 0x70))();
  ExceptionList = pvStack_28;
  return;
}


