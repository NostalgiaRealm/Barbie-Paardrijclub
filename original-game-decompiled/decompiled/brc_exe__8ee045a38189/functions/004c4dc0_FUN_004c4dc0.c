
/* ==== FUN_004c4dc0 @ 004c4dc0 ==== 
 * signature: undefined __thiscall FUN_004c4dc0(void * this, int * param_1)
 * body: 004c4dc0-004c5295
 */

void __thiscall FUN_004c4dc0(void *this,int *param_1)

{
  char cVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *unaff_EBX;
  uint unaff_EBP;
  uint *puVar10;
  int *unaff_ESI;
  int *piVar11;
  int iVar12;
  int unaff_EDI;
  char *pcVar13;
  char *in_stack_ffffff84;
  short in_stack_ffffff88;
  char *in_stack_ffffff8c;
  char *in_stack_ffffff94;
  short sVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint *puStack_50;
  int *local_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  int iStack_40;
  char *local_3c;
  uint uStack_38;
  char *pcStack_34;
  uint uStack_30;
  char *pcStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  LPVOID apvStack_20 [2];
  LPVOID pvStack_18;
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined1 *puStack_4;
  
  puStack_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_007ef280;
  pvStack_c = ExceptionList;
  piVar6 = *(int **)((int)this + -0x10);
  ExceptionList = &pvStack_c;
  local_4c = piVar6;
  local_3c = this;
  (**(code **)(*(int *)((int)this + -0x34) + 0x10))();
  FUN_004811f0((int)this + -0xc);
  sVar14 = 0x4e0b;
  FUN_00460060(param_1,(uint *)&puStack_48);
  if (puStack_48 != (undefined1 *)0x52494646) {
    uVar15 = 0x2a;
    FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_008087c0);
    in_stack_ffffff8c = (char *)0x4;
    in_stack_ffffff88 = 0x4e3c;
    puVar3 = FUN_00449b80(apvStack_20,4,0,in_stack_ffffff94,sVar14,uVar15);
    pcStack_34 = (char *)*puVar3;
    uStack_30 = puVar3[1];
    pcStack_2c = (char *)0x0;
    pvStack_28._0_2_ = 0;
    sVar14 = *(short *)(puVar3 + 3);
    puStack_4 = (undefined1 *)0x0;
    FUN_0045f020(&pcStack_2c,sVar14 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar13 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar13 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar13;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar13 + -uVar7;
    pcVar13 = pcStack_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar13 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pvStack_28 = (void *)CONCAT22(pvStack_28._2_2_,sVar14);
    uStack_24 = puVar3[4];
    in_stack_ffffff94 = (char *)0x4c4eb8;
    __CxxThrowException_8(&pcStack_34,&DAT_007f98e8);
    puStack_4 = (undefined1 *)0xffffffff;
    FUN_007dd9e0(pvStack_18);
    piVar6 = local_4c;
  }
  FUN_00460060(param_1,(uint *)&puStack_50);
  puStack_50 = (uint *)(((int)puStack_50 << 0x10 | (uint)puStack_50 & 0xff00) << 8 |
                       ((uint)puStack_50 & 0xff0000 | (uint)puStack_50 >> 0x10) >> 8);
  sVar14 = 0x4f15;
  FUN_00460060(param_1,(uint *)&puStack_48);
  if (puStack_48 != (undefined1 *)0x57415645) {
    uVar15 = 0x31;
    FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_008087c0);
    in_stack_ffffff8c = (char *)0x4;
    in_stack_ffffff88 = 0x4f46;
    puVar3 = FUN_00449b80(apvStack_20,4,0,in_stack_ffffff94,sVar14,uVar15);
    pcStack_34 = (char *)*puVar3;
    puStack_4 = (undefined1 *)0x1;
    uStack_30 = puVar3[1];
    pcStack_2c = (char *)0x0;
    pvStack_28 = (void *)((uint)pvStack_28 & 0xffff0000);
    sVar14 = *(short *)(puVar3 + 3);
    FUN_0045f020(&pcStack_2c,sVar14 + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar13 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar13 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar13;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar13 + -uVar7;
    pcVar13 = pcStack_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar13 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pvStack_28 = (void *)CONCAT22(pvStack_28._2_2_,sVar14);
    uStack_24 = puVar3[4];
    __CxxThrowException_8(&pcStack_34,&DAT_007f98e8);
    puStack_4 = (undefined1 *)0xffffffff;
    FUN_007dd9e0(pvStack_18);
    piVar6 = local_4c;
  }
  piVar11 = (int *)*param_1;
  puStack_50 = puStack_50 + 2;
  piStack_44 = piVar11;
  (*(code *)piVar11[3])();
  sVar14 = 0x5004;
  pvVar5 = operator_new(unaff_EBP);
  piVar6[2] = (int)pvVar5;
  if (pvVar5 == (void *)0x0) {
    uVar15 = 0x38;
    puStack_4 = &stack0xffffff8c;
    FUN_004132a0(&stack0xffffff8c,s_C__projects_omt_OMT_Classes_OS_S_008087c0);
    in_stack_ffffff88 = 0;
    in_stack_ffffff84 = (char *)0x1;
    puVar3 = FUN_00449b80(&pvStack_28,1,0,in_stack_ffffff8c,sVar14,uVar15);
    local_3c = (char *)*puVar3;
    uStack_38 = puVar3[1];
    pcStack_34 = (char *)0x0;
    uStack_30 = uStack_30 & 0xffff0000;
    puStack_4 = (undefined1 *)CONCAT22((short)(uStack_38 >> 0x10),*(short *)(puVar3 + 3));
    pvStack_c = (void *)0x2;
    FUN_0045f020(&pcStack_34,*(short *)(puVar3 + 3) + 1);
    pcVar4 = (char *)puVar3[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar13 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar13 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar13;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar13 + -uVar7;
    pcVar13 = pcStack_34;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar13 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uStack_30 = CONCAT22(uStack_30._2_2_,puStack_4._0_2_);
    pcStack_2c = (char *)puVar3[4];
    __CxxThrowException_8(&local_3c,&DAT_007f98e8);
    pvStack_c = (void *)0xffffffff;
    FUN_007dd9e0(apvStack_20[0]);
    piVar6 = unaff_EBX;
    piVar11 = local_4c;
  }
  piVar6[3] = unaff_EBP;
  (*(code *)piVar11[1])();
  puVar10 = (uint *)0x0;
  iVar12 = unaff_EDI + -8;
  pvStack_c = (void *)0xffffffff;
  puVar16 = (uint *)0x0;
  puVar2 = (uint *)(piVar6[2] + 8);
  do {
    if (iVar12 == 0) break;
    uVar7 = *puVar2;
    puVar9 = puVar2 + 1;
    iVar12 = iVar12 + -4;
    uVar7 = (uVar7 << 0x10 | uVar7 & 0xff00) << 8 | (uVar7 & 0xff0000 | uVar7 >> 0x10) >> 8;
    if (uVar7 == 0x64617461) {
      pvStack_c = (void *)*puVar9;
      puVar9 = puVar2 + 2;
      puStack_50 = puVar9;
    }
    else if (uVar7 == 0x666d7420) {
      puVar9 = puVar2 + 2;
      puVar10 = puVar9;
      puVar16 = puVar9;
    }
    puVar2 = puVar9;
  } while ((puVar10 == (uint *)0x0) || (pvStack_c == (void *)0xffffffff));
  if ((puVar10 == (uint *)0x0) || (pvStack_c == (void *)0xffffffff)) {
    uVar15 = 0x59;
    puStack_48 = &stack0xffffff84;
    FUN_004132a0(&stack0xffffff84,s_C__projects_omt_OMT_Classes_OS_S_008087c0);
    piVar6 = FUN_00449b80(&uStack_30,4,0,in_stack_ffffff84,in_stack_ffffff88,uVar15);
    piStack_44 = (int *)*piVar6;
    uStack_14 = 3;
    iStack_40 = piVar6[1];
    local_3c = (char *)0x0;
    uStack_38 = uStack_38 & 0xffff0000;
    iVar12 = piVar6[3];
    FUN_0045f020(&local_3c,(short)iVar12 + 1);
    pcVar4 = (char *)piVar6[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar13 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar13 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar13;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar13 + -uVar7;
    pcVar13 = local_3c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar13 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uStack_38 = CONCAT22(uStack_38._2_2_,(short)iVar12);
    pcStack_34 = (char *)piVar6[4];
    __CxxThrowException_8(&piStack_44,&DAT_007f98e8);
    uStack_14 = 0xffffffff;
    FUN_007dd9e0(pvStack_28);
    piVar6 = unaff_ESI;
    puVar10 = puVar16;
  }
  iVar12 = *piVar6;
  local_4c[-2] = (int)(((float)(int)pvStack_c / (float)(int)puVar10[1]) /
                      ((float)(int)*(short *)((int)puVar10 + 0xe) * 0.125 *
                      (float)(int)*(short *)((int)puVar10 + 2)));
  (**(code **)(iVar12 + 4))();
  ExceptionList = pvStack_28;
  return;
}


