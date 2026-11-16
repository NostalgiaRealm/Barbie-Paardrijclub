
/* ==== FUN_004c3ae0 @ 004c3ae0 ==== 
 * signature: undefined __thiscall FUN_004c3ae0(void * this, short param_1, short param_2, int * param_3, ushort * param_4, short param_5)
 * body: 004c3ae0-004c41e7
 */

void __thiscall
FUN_004c3ae0(void *this,short param_1,short param_2,int *param_3,ushort *param_4,short param_5)

{
  short *psVar1;
  char cVar2;
  undefined2 uVar3;
  byte bVar4;
  short sVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined3 extraout_var;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_ESI;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  char *in_stack_fffffe74;
  short in_stack_fffffe78;
  undefined4 uVar16;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  short sStack_158;
  int iStack_154;
  int iStack_150;
  undefined1 auStack_148 [8];
  LPVOID pvStack_140;
  undefined **appuStack_13c [2];
  undefined4 uStack_134;
  undefined *apuStack_130 [18];
  undefined4 auStack_e8 [2];
  undefined4 uStack_e0;
  char acStack_dc [8];
  int iStack_d4;
  int iStack_d0;
  undefined4 auStack_94 [8];
  undefined4 uStack_74;
  undefined4 auStack_70 [6];
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [17];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ef1ef;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0x10))();
  piVar6 = FUN_0046c780();
  (**(code **)(*piVar6 + 0x3c))();
  iStack_150 = DAT_0082941c;
  if ((DAT_0082941c == 0) || (*(int *)(*(int *)(DAT_0082941c + 0x2c) + 4) != 3)) {
    uVar16 = 0x47;
    FUN_004132a0(&stack0xfffffe74,s_C__projects_omt_OMT_Classes_OS_S_0080876c);
    puVar7 = FUN_00449b80(auStack_148,6,0,in_stack_fffffe74,in_stack_fffffe78,uVar16);
    uStack_164 = *puVar7;
    uStack_160 = puVar7[1];
    piStack_15c = (int *)0x0;
    sStack_158 = 0;
    sVar5 = *(short *)(puVar7 + 3);
    uStack_4 = 0;
    FUN_0045f020(&piStack_15c,sVar5 + 1);
    pcVar8 = (char *)puVar7[2];
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar8;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar8 + 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar14;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    piVar6 = (int *)(pcVar14 + -uVar10);
    piVar15 = piStack_15c;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *piVar15 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar15 = piVar15 + 1;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(char *)piVar15 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar15 = (int *)((int)piVar15 + 1);
    }
    iStack_154 = puVar7[4];
    sStack_158 = sVar5;
    __CxxThrowException_8(&uStack_164,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_140);
  }
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iStack_150 + 0x4c);
  piVar6 = FUN_0046c780();
  iVar9 = piVar6[5];
  psVar1 = (short *)((int)this + 0x54);
  *(undefined2 *)((int)this + 0x5c) = 0;
  *psVar1 = param_5;
  if (param_5 == 0) {
    piVar6 = FUN_0046c780();
    sVar5 = (**(code **)(*piVar6 + 0x2c))();
    *psVar1 = sVar5;
  }
  FUN_004c4430(*(int **)((int)this + 0x9c));
  if (*psVar1 == -1) {
    *psVar1 = 0;
  }
  else {
    bVar4 = FUN_004c4390((int)auStack_70);
    *(uint *)((int)this + 0x34) = CONCAT31(extraout_var,bVar4);
    *(short *)((int)this + 0x58) = param_2;
    iStack_d4 = (int)param_2;
    *(short *)((int)this + 0x56) = param_1;
    iStack_d0 = (int)param_1;
    acStack_dc[0] = 'l';
    acStack_dc[1] = '\0';
    acStack_dc[2] = '\0';
    acStack_dc[3] = '\0';
    acStack_dc[4] = '\a';
    acStack_dc[5] = '\x10';
    acStack_dc[6] = '\0';
    acStack_dc[7] = '\0';
    uStack_74 = 0x1800;
    puVar7 = auStack_70;
    puVar13 = auStack_94;
    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar13 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar13 = puVar13 + 1;
    }
    piVar6 = *(int **)(iVar9 + 0xc);
    pcVar8 = acStack_dc;
    puVar7 = (undefined4 *)((int)this + 0x40);
    iVar12 = (**(code **)(*piVar6 + 0x18))(piVar6);
    sVar5 = (short)puVar7;
    if (iVar12 == 0) {
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x40);
    }
    else {
      uVar16 = 0x69;
      FUN_004132a0(&stack0xfffffe74,s_C__projects_omt_OMT_Classes_OS_S_0080876c);
      puVar7 = FUN_00449b80(auStack_148,0xf,iVar12,pcVar8,sVar5,uVar16);
      uStack_164 = *puVar7;
      uStack_160 = puVar7[1];
      piStack_15c = (int *)0x0;
      sStack_158 = 0;
      sVar5 = *(short *)(puVar7 + 3);
      uStack_4 = 1;
      FUN_0045f020(&piStack_15c,sVar5 + 1);
      pcVar8 = (char *)puVar7[2];
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar14 = pcVar8;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar14 = pcVar8 + 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar14;
      } while (cVar2 != '\0');
      uVar10 = ~uVar10;
      piVar6 = (int *)(pcVar14 + -uVar10);
      piVar15 = piStack_15c;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar15 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar15 = piVar15 + 1;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)piVar15 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar15 = (int *)((int)piVar15 + 1);
      }
      iStack_154 = puVar7[4];
      sStack_158 = sVar5;
      __CxxThrowException_8(&uStack_164,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_140);
    }
    if ((*(byte *)(*(int *)(iStack_150 + 0x2c) + 0x10) & 1) != 0) {
      iStack_d4 = (int)*(short *)((int)this + 0x58);
      iStack_d0 = (int)*(short *)((int)this + 0x56);
      acStack_dc[0] = 'l';
      acStack_dc[1] = '\0';
      acStack_dc[2] = '\0';
      acStack_dc[3] = '\0';
      acStack_dc[4] = '\a';
      acStack_dc[5] = '\x10';
      acStack_dc[6] = '\0';
      acStack_dc[7] = '\0';
      uStack_74 = 0x4005000;
      puVar7 = auStack_70;
      puVar13 = auStack_94;
      for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar13 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar13 = puVar13 + 1;
      }
      piVar6 = *(int **)(iVar9 + 0xc);
      sVar5 = (short)this + 0x98;
      pcVar8 = acStack_dc;
      iVar9 = (**(code **)(*piVar6 + 0x18))(piVar6);
      if (iVar9 != 0) {
        uVar16 = 0x77;
        FUN_004132a0(&stack0xfffffe74,s_C__projects_omt_OMT_Classes_OS_S_0080876c);
        puVar7 = FUN_00449b80(auStack_148,0xf,iVar9,pcVar8,sVar5,uVar16);
        uStack_164 = *puVar7;
        uStack_160 = puVar7[1];
        piStack_15c = (int *)0x0;
        sStack_158 = 0;
        sVar5 = *(short *)(puVar7 + 3);
        uStack_4 = 2;
        FUN_0045f020(&piStack_15c,sVar5 + 1);
        pcVar8 = (char *)puVar7[2];
        if (pcVar8 == (char *)0x0) {
          pcVar8 = &DAT_008098d4;
        }
        uVar10 = 0xffffffff;
        do {
          pcVar14 = pcVar8;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar14 = pcVar8 + 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar2 != '\0');
        uVar10 = ~uVar10;
        piVar6 = (int *)(pcVar14 + -uVar10);
        piVar15 = piStack_15c;
        for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *piVar15 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar15 = piVar15 + 1;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(char *)piVar15 = (char)*piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar15 = (int *)((int)piVar15 + 1);
        }
        iStack_154 = puVar7[4];
        sStack_158 = sVar5;
        __CxxThrowException_8(&uStack_164,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_140);
      }
      *(undefined2 *)((int)this + 0x90) = 1;
    }
    if (*(short *)((int)this + 0x54) == 8) {
      if (*(int **)((int)this + 0x14) == (int *)0x0) {
        piVar6 = FUN_0046c780();
        iVar9 = (**(code **)(*piVar6 + 0x54))();
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x14) + 0x3c))();
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = operator_new(0xc);
          uStack_4 = 3;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = FUN_00476280(puVar7);
          }
          uStack_4 = 0xffffffff;
          (**(code **)(**(int **)((int)this + 0x14) + 0x38))();
        }
        iVar9 = puVar7[2];
      }
      if (iVar9 != 0) {
        (**(code **)(**(int **)((int)this + 0x3c) + 0x7c))();
        if (*(int **)((int)this + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0x7c))();
        }
      }
    }
    if (param_4 != (ushort *)0x0) {
      FUN_0046c780();
      FUN_0046c8f0(param_4,*(int *)((int)this + 0x14),*(WORD *)((int)this + 0x54),
                   (uint *)((int)this + 100));
      piStack_168 = *(int **)((int)this + 100);
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)param_4;
      *(ushort *)((int)this + 0x6c) = param_4[2];
      (**(code **)(**(int **)((int)this + 0x3c) + 0x74))();
    }
    if (param_3 != (int *)0x0) {
      iVar9 = *param_3;
      sVar5 = (**(code **)(iVar9 + 0x6c))();
      if (sVar5 != 0) {
        (**(code **)(*(int *)this + 0x24))();
      }
      sVar5 = (**(code **)(*(int *)this + 0x3c))();
      if (sVar5 == 0) {
        apuStack_130[1] = &DAT_007f57b0;
        FUN_00477c80(auStack_e8);
        pvStack_c = (void *)0x4;
        FUN_00471300(appuStack_13c,0);
        appuStack_13c[0] = &PTR_FUN_007f56f8;
        *(undefined ***)((int)apuStack_130 + *(int *)(apuStack_130[1] + 4) + 4) = &PTR_FUN_007f56e8;
        *(undefined4 *)((int)apuStack_130 + *(int *)(apuStack_130[1] + 4)) = 0;
        sVar5 = *(short *)((int)this + 0x54);
        pvStack_c = (void *)0x5;
        FUN_00469ed0(auStack_58);
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,6);
        (*(code *)appuStack_13c[0][0x1c])();
        uVar3 = DAT_00808004;
        DAT_00808004 = (ushort)(sVar5 != 0);
        uVar16 = (**(code **)(iVar9 + 0x2c))(0,0,unaff_ESI);
        uVar16 = (**(code **)(iVar9 + 0x28))(uVar16);
        (**(code **)((int)pvStack_140 + 0xc))(uVar16);
        DAT_00808004 = uVar3;
        FUN_0046a310(auStack_70,&iStack_154);
        FUN_0046a360((int)auStack_70);
        (**(code **)(iVar9 + 0x14))(&iStack_154,0,0,0);
        FUN_0046a780((int)auStack_50);
        uStack_4 = CONCAT31(uStack_4._1_3_,5);
        FUN_0046a140(auStack_50);
        FUN_004716a0(&uStack_134,this,(int *)0x0,0,0);
        uStack_4 = 0xffffffff;
        FUN_004713d0(&uStack_134);
        FUN_00477cb0(&uStack_e0);
      }
      else {
        (**(code **)(iVar9 + 0x14))(this,0,0);
      }
    }
    if (*(int *)((int)this + 0x98) == 0) {
      *(undefined2 *)((int)this + 0x60) = 0;
      (**(code **)**(undefined4 **)((int)this + 0x3c))();
      (**(code **)(*piStack_15c + 0xc))
                (piStack_15c,*(undefined4 *)((int)this + 0x9c),(int)this + 0x94);
      (**(code **)(*piStack_168 + 8))(piStack_168);
    }
    else {
      *(undefined2 *)((int)this + 0x60) = 1;
    }
  }
  ExceptionList = pvStack_c;
  return;
}


