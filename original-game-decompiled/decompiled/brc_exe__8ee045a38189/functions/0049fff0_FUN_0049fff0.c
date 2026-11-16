
/* ==== FUN_0049fff0 @ 0049fff0 ==== 
 * signature: bool __thiscall FUN_0049fff0(void * this, undefined4 param_1, byte param_2)
 * body: 0049fff0-004a05d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0049fff0(void *this,undefined4 param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  uint uVar10;
  uint uVar11;
  undefined2 extraout_var;
  undefined4 *puVar12;
  code *unaff_ESI;
  char *pcVar13;
  code *pcVar14;
  char *pcVar15;
  code *pcVar16;
  char *in_stack_ffffff80;
  short in_stack_ffffff84;
  short sVar17;
  char *pcVar18;
  undefined *puVar20;
  undefined4 uVar21;
  char *pcStack_48;
  LPVOID pvStack_44;
  code *pcStack_40;
  char *pcStack_3c;
  uint uStack_38;
  LPVOID pvStack_34;
  int aiStack_30 [2];
  LPVOID pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *pvStack_18;
  code *pcStack_14;
  void *pvStack_c;
  code *pcStack_8;
  code *pcStack_4;
  code *pcVar19;
  
  pcStack_4 = (code *)0xffffffff;
  pcStack_8 = FUN_007ee83b;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)this;
  iVar2 = *(int *)((int)this + 0x14);
  ExceptionList = &pvStack_c;
  uStack_38 = (**(code **)(iVar4 + 0x2c))();
  pcStack_48 = (char *)0x1;
  if ((param_2 & 1) == 0) {
    *(undefined2 *)((int)this + 0x38) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x38) = 1;
  }
  pcStack_40 = *(code **)(iVar4 + 4);
  (*pcStack_40)();
  FUN_0049d4b0();
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))();
  }
  (**(code **)(**(int **)(iVar2 + 0x10) + 8))();
  *(undefined4 *)(iVar2 + 0x10) = 0;
  if (*(int **)((int)this + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x44) + 8))();
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  pcVar14 = (code *)(iVar2 + 0xc);
  pcStack_4 = pcVar14;
  (**(code **)(**(int **)(iVar2 + 0xc) + 8))();
  *(int *)pcVar14 = 0;
  if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x14) + 8))();
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  pcVar16 = (code *)(iVar2 + 0x10);
  if (pvStack_c != (void *)0x0) {
    puVar5 = *(undefined4 **)((int)pvStack_c + 0x14);
    pcVar18 = (char *)0x0;
    sVar17 = *(short *)(puVar5 + 1);
    FUN_0045f020(&stack0xffffff90,sVar17 + 1);
    pcVar13 = (char *)*puVar5;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar15 = pcVar13;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar15 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar15;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar13 = pcVar15 + -uVar10;
    pcVar15 = pcVar18;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    FUN_004a05e0(&pvStack_44,pcVar18,sVar17);
    pcStack_14 = (code *)0x0;
    FUN_004a1450();
    pcStack_14 = (code *)0xffffffff;
    *(char **)pcStack_8 = pcStack_3c;
    FUN_007dd9e0(pvStack_44);
    pcVar14 = pcStack_8;
    pcVar16 = unaff_ESI;
  }
  pvVar6 = pvStack_c;
  if (*(int *)pcVar14 == 0) {
    pcVar13 = (char *)0x0;
    pcVar19 = pcVar14;
    iVar4 = DirectDrawCreate();
    sVar17 = (short)pcVar19;
    if (iVar4 != 0) {
      uVar21 = 0x152;
      FUN_004132a0(&stack0xffffff8c,s_C__projects_omt_OMT_Classes_OS_S_00808488);
      in_stack_ffffff84 = 2;
      in_stack_ffffff80 = (char *)0x4a01a6;
      puVar5 = FUN_00449b80(aiStack_30,2,0,pcVar13,sVar17,uVar21);
      pvStack_44 = (LPVOID)*puVar5;
      pcStack_14 = (code *)0x1;
      pcStack_40 = (code *)puVar5[1];
      pcStack_3c = (char *)0x0;
      uStack_38 = uStack_38 & 0xffff0000;
      sVar17 = *(short *)(puVar5 + 3);
      FUN_0045f020(&pcStack_3c,sVar17 + 1);
      pcVar13 = (char *)puVar5[2];
      if (pcVar13 == (char *)0x0) {
        pcVar13 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar18 = pcVar13;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar18 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar18;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar13 = pcVar18 + -uVar10;
      pcVar18 = pcStack_3c;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar18 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar18 = pcVar18 + 1;
      }
      uStack_38 = CONCAT22(uStack_38._2_2_,sVar17);
      pvStack_34 = (LPVOID)puVar5[4];
      __CxxThrowException_8(&pvStack_44,&DAT_007f98e8);
      pcStack_14 = (code *)0xffffffff;
      FUN_007dd9e0(pvStack_28);
      pvVar6 = pvStack_c;
      pcVar14 = pcStack_8;
      pcVar16 = unaff_ESI;
    }
  }
  puVar20 = &DAT_007f7270;
  iVar4 = (**(code **)**(undefined4 **)pcVar14)();
  if (iVar4 != 0) {
    uVar21 = 0x158;
    FUN_004132a0(&stack0xffffff80,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar5 = FUN_00449b80(&pcStack_3c,6,0,in_stack_ffffff80,in_stack_ffffff84,uVar21);
    pcStack_48 = (char *)0x0;
    pvStack_44 = (LPVOID)((uint)pvStack_44 & 0xffff0000);
    sVar17 = *(short *)(puVar5 + 3);
    uStack_20 = 2;
    FUN_0045f020(&pcStack_48,sVar17 + 1);
    pcVar13 = (char *)puVar5[2];
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar18 = pcVar13;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar18 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar18;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar13 = pcVar18 + -uVar10;
    pcVar18 = pcStack_48;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar18 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar18 = pcVar18 + 1;
    }
    pvStack_44 = (LPVOID)CONCAT22(pvStack_44._2_2_,sVar17);
    pcStack_40 = (code *)puVar5[4];
    in_stack_ffffff80 = (char *)0x4a030c;
    __CxxThrowException_8(&stack0xffffffb0,&DAT_007f98e8);
    uStack_20 = 0xffffffff;
    in_stack_ffffff84 = 0x31e;
    FUN_007dd9e0(pvStack_34);
    pvVar6 = pvStack_18;
    pcVar14 = pcStack_14;
  }
  if (DAT_008253a0 == 0) {
    uVar21 = 0x161;
    FUN_004132a0(&stack0xffffff80,s_C__projects_omt_OMT_Classes_OS_S_00808488);
    puVar5 = FUN_00449b80(&pcStack_3c,6,0,in_stack_ffffff80,in_stack_ffffff84,uVar21);
    uStack_20 = 3;
    pcStack_48 = (char *)0x0;
    pvStack_44 = (LPVOID)((uint)pvStack_44 & 0xffff0000);
    sVar17 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_48,sVar17 + 1);
    pcVar13 = (char *)puVar5[2];
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar18 = pcVar13;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar18 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar18;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar13 = pcVar18 + -uVar10;
    pcVar18 = pcStack_48;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar18 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar18 = pcVar18 + 1;
    }
    pvStack_44 = (LPVOID)CONCAT22(pvStack_44._2_2_,sVar17);
    pcStack_40 = (code *)puVar5[4];
    __CxxThrowException_8(&stack0xffffffb0,&DAT_007f98e8);
    uStack_20 = 0xffffffff;
    FUN_007dd9e0(pvStack_34);
    pvVar6 = pvStack_18;
    pcVar14 = pcStack_14;
  }
  (**(code **)(**(int **)pcVar14 + 0x50))();
  if (pvVar6 == (void *)0x0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = (**(code **)(**(int **)pcVar14 + 0x54))
                          (*(int **)pcVar14,(int)*(short *)((int)pvVar6 + 2),
                           (int)*(short *)((int)pvVar6 + 4),(int)*(short *)((int)pvVar6 + 6));
  }
  iVar4 = *(int *)this;
  (**(code **)(iVar4 + 0x5c))(puVar20);
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xb0))(1);
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))
              (CONCAT22(extraout_var,*(undefined2 *)((int)this + 0x3c)),
               CONCAT22(extraout_var,*(undefined2 *)((int)this + 0x3e)),0,0,0);
  }
  if ((short)puVar20 == 0) {
    uVar3 = FUN_0046c8b0((int)this);
    uStack_24 = CONCAT22(uStack_24._2_2_,uVar3);
    uVar3 = FUN_0046c8c0((int)this);
    uStack_24 = CONCAT22(uVar3,(undefined2)uStack_24);
    puVar5 = &uStack_24;
    uVar21 = 0xfffffe09;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    uVar21 = 0xfffffe0c;
  }
  (*pcVar16)(uVar21,puVar5);
  if ((*(short *)((int)this + 0x40) == 8) && ((short)pcVar16 != 8)) {
    pvVar6 = operator_new(0x946c);
    uStack_38 = 4;
    if (pvVar6 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_004764a0(pvVar6,(int *)0x1);
    }
    uStack_38 = 0xffffffff;
    piVar7 = (int *)(**(code **)(iVar4 + 0x10))();
    (**(code **)(*piVar7 + 8))(puVar5);
    if (puVar5 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = puVar5 + 0xc;
    }
    DAT_00818f56 = *(short *)((int)puVar12 + 0x9406);
    _DAT_00818f54 = *(undefined2 *)(puVar12 + 0x2501);
    FUN_0045ddf0(puVar12 + 0x2401,(undefined4 *)&DAT_00818b54,0x400);
    if (DAT_00818f56 == 0) {
      FUN_0045ddf0(puVar12 + 1,(undefined4 *)&DAT_0080fb54,0x1000);
      FUN_0045ddf0(puVar12 + 0x401,(undefined4 *)&DAT_00810b54,0x8000);
    }
    DAT_0081d35c = 1;
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)puVar5[9])(1);
    }
  }
  (**(code **)(iVar4 + 0x50))();
  DVar8 = GetTickCount();
  while (DVar9 = GetTickCount(), DVar9 - DVar8 < 1000) {
    FUN_0045c390();
  }
  GetTickCount();
  ExceptionList = pcStack_40;
  return aiStack_30[0] == 0;
}


