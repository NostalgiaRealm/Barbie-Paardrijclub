
/* ==== FUN_004744c0 @ 004744c0 ==== 
 * signature: undefined __thiscall FUN_004744c0(void * this, int * param_1, ushort * param_2)
 * body: 004744c0-00474af0
 */

void __thiscall FUN_004744c0(void *this,int *param_1,ushort *param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_EDI;
  char *pcVar11;
  bool bVar12;
  undefined1 *puStack_154;
  uint local_150;
  uint local_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  char *pcStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_114;
  int aiStack_e4 [5];
  int iStack_d0;
  undefined **ppuStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined *apuStack_bc [17];
  undefined4 auStack_78 [2];
  undefined4 auStack_70 [3];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  LPVOID pvStack_5c;
  undefined4 auStack_58 [17];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed605;
  pvStack_c = ExceptionList;
  local_150 = (uint)*(ushort *)((int)this + 0x5c);
  ExceptionList = &pvStack_c;
  if (*(short *)((int)this + 0x5a) == 0) {
    ExceptionList = &pvStack_c;
    piVar4 = FUN_0046c780();
    (**(code **)(*piVar4 + 0x3c))();
  }
  piVar4 = FUN_0046c780();
  local_148 = piVar4[5];
  (**(code **)(*(int *)this + 0x10))();
  piVar4 = FUN_0046c780();
  sVar2 = (**(code **)(*piVar4 + 0x2c))();
  *(short *)((int)this + 0x54) = sVar2;
  FUN_0046f480(this,sVar2);
  if (*(short *)((int)this + 0x5a) == 0) {
    bVar12 = DAT_0080e9c4 == 1;
  }
  else {
    piVar4 = FUN_0046c780();
    if (((short)piVar4[0xe] == 0) && (DAT_0080e9c4 != 1)) {
      bVar12 = false;
    }
    else {
      *(undefined2 *)((int)this + 0x5c) = 0;
      bVar12 = true;
    }
  }
LAB_00474571:
  while( true ) {
    if (*(short *)((int)this + 0x5a) == 0) {
      *(short *)((int)this + 0x56) = (short)param_1;
      iStack_11c = (int)(short)param_1;
      iStack_120 = (int)(short)param_2;
      *(short *)((int)this + 0x58) = (short)param_2;
      iStack_124 = 7;
      iStack_c0 = 0x2040;
      if (bVar12) {
        iStack_c0 = 0x2840;
      }
    }
    else {
      piVar4 = FUN_0046c780();
      uVar3 = (**(code **)(*piVar4 + 0x24))();
      *(undefined2 *)((int)this + 0x56) = uVar3;
      piVar4 = FUN_0046c780();
      uVar3 = (**(code **)(*piVar4 + 0x28))();
      *(undefined2 *)((int)this + 0x58) = uVar3;
      if (*(short *)((int)this + 0x5c) == 0) {
        iStack_124 = 1;
        iStack_c0 = 0x2200;
      }
      else {
        iStack_124 = 0x21;
        uStack_114 = 1;
        iStack_c0 = (-(uint)bVar12 & 0xffffc800) + 0x6218;
      }
    }
    iStack_128 = 0x6c;
    piVar4 = &iStack_128;
    puVar6 = (undefined4 *)((int)this + 0x40);
    iVar5 = (**(code **)(**(int **)(local_148 + 0xc) + 0x18))(*(int **)(local_148 + 0xc));
    sVar2 = (short)puVar6;
    if (iVar5 == 0) break;
    if (bVar12) {
      if (*(short *)((int)this + 0x5c) == 0) {
        uVar8 = 0x142;
        puStack_154 = &stack0xfffffe8c;
        FUN_004132a0(&stack0xfffffe8c,s_C__projects_omt_OMT_Classes_OS_S_00807f3c);
        puVar6 = FUN_00449b80(auStack_64,0xf,iVar5,(char *)piVar4,sVar2,uVar8);
        uStack_13c = *puVar6;
        uStack_4 = 0;
        uStack_138 = puVar6[1];
        pcStack_134 = (char *)0x0;
        uStack_130 = uStack_130 & 0xffff0000;
        puStack_154 = (undefined1 *)
                      CONCAT22((short)((uint)uStack_13c >> 0x10),*(short *)(puVar6 + 3));
        FUN_0045f020(&pcStack_134,*(short *)(puVar6 + 3) + 1);
        pcVar7 = (char *)puVar6[2];
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        uVar9 = 0xffffffff;
        do {
          pcVar11 = pcVar7;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar11 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar11;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9;
        pcVar7 = pcVar11 + -uVar9;
        pcVar11 = pcStack_134;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar11 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar11 = pcVar11 + 1;
        }
        uStack_130 = CONCAT22(uStack_130._2_2_,puStack_154._0_2_);
        uStack_12c = puVar6[4];
        __CxxThrowException_8(&uStack_13c,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_5c);
      }
      else {
        *(undefined2 *)((int)this + 0x5c) = 0;
      }
    }
    else {
      bVar12 = true;
    }
  }
  if (*(short *)((int)this + 0x5c) != 0) {
    puStack_154 = (undefined1 *)0x4;
    iVar5 = (**(code **)(**(int **)((int)this + 0x40) + 0x30))();
    if (iVar5 == 0) goto LAB_0047477f;
    *(undefined2 *)((int)this + 0x5c) = 0;
    goto LAB_00474571;
  }
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x40);
LAB_0047477f:
  if (((short)local_150 == 0) || (*(short *)((int)this + 0x5c) != 0)) {
LAB_004747f3:
    *(undefined2 *)((int)this + 0x62) = 0;
  }
  else {
    iStack_11c = (int)*(short *)((int)this + 0x56);
    iStack_120 = (int)*(short *)((int)this + 0x58);
    iStack_128 = 0x6c;
    iStack_124 = 7;
    iStack_c0 = 0x2040;
    if (bVar12) {
      iStack_c0 = 0x2840;
    }
    iVar5 = (**(code **)(**(int **)(local_148 + 0xc) + 0x18))(*(int **)(local_148 + 0xc));
    if (iVar5 != 0) goto LAB_004747f3;
    *(undefined2 *)((int)this + 0x62) = 1;
    *(undefined2 *)((int)this + 0x5c) = 1;
  }
  (**(code **)(**(int **)((int)this + 0x3c) + 0x38))();
  if ((local_148 & 0x800) == 0) {
    *(undefined2 *)((int)this + 0x60) = 1;
  }
  else {
    *(undefined2 *)((int)this + 0x60) = 0;
  }
  if (*(short *)((int)this + 0x5a) != 0) {
    if (*(short *)((int)this + 0x60) == 0) {
      piVar4 = FUN_0046c780();
      *(undefined2 *)(piVar4 + 0xe) = 1;
    }
    if (*(short *)((int)this + 0x5a) != 0) goto LAB_00474886;
  }
  if (*(short *)((int)this + 0x60) != 0) {
    iStack_124 = (int)*(short *)((int)this + 0x56);
    iStack_128 = (int)*(short *)((int)this + 0x58);
    uStack_130 = 0x6c;
    uStack_12c = 7;
    uStack_c8 = 0x840;
    iVar5 = (**(code **)(**(int **)(local_150 + 0xc) + 0x18))
                      (*(int **)(local_150 + 0xc),&uStack_130,(undefined4 *)((int)this + 0x48));
    if (iVar5 != 0) {
      *(undefined4 *)((int)this + 0x48) = 0;
    }
  }
LAB_00474886:
  if (*(short *)((int)this + 0x54) == 8) {
    piVar4 = FUN_0046c780();
    iVar5 = (**(code **)(*piVar4 + 0x54))();
    if (iVar5 != 0) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x7c))(*(int **)((int)this + 0x3c));
      piVar4 = *(int **)((int)this + 0x40);
      if ((*(int **)((int)this + 0x3c) != piVar4) && (piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))(piVar4);
      }
    }
  }
  if (param_2 != (ushort *)0x0) {
    FUN_0046c780();
    FUN_0046c8f0(param_2,*(int *)((int)this + 0x14),*(WORD *)((int)this + 0x54),
                 (uint *)((int)this + 100));
    puStack_154 = *(undefined1 **)((int)this + 100);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)param_2;
    *(ushort *)((int)this + 0x6c) = param_2[2];
    (**(code **)(**(int **)((int)this + 0x3c) + 0x74))(*(int **)((int)this + 0x3c),8);
  }
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    sVar2 = (**(code **)(iVar5 + 0x6c))();
    if (sVar2 != 0) {
      (**(code **)(*(int *)this + 0x24))(&puStack_154,0);
    }
    sVar2 = (**(code **)(*(int *)this + 0x3c))(param_1);
    if (sVar2 == 0) {
      apuStack_bc[0] = &DAT_007f57b0;
      FUN_00477c80(auStack_78);
      pvStack_14 = (void *)0x1;
      FUN_00471300(&ppuStack_cc,0);
      ppuStack_cc = &PTR_FUN_007f56f8;
      *(undefined ***)((int)apuStack_bc + *(int *)(apuStack_bc[0] + 4)) = &PTR_FUN_007f56e8;
      *(undefined4 *)((int)apuStack_bc + *(int *)(apuStack_bc[0] + 4) + -4) = 0;
      uVar8 = *(undefined4 *)((int)this + 0x14);
      sVar2 = *(short *)((int)this + 0x54);
      pvStack_14 = (void *)0x2;
      FUN_00469ed0(&uStack_60);
      pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,3);
      (*(code *)ppuStack_cc[0x1c])(uVar8);
      uVar3 = DAT_00808004;
      DAT_00808004 = (ushort)(sVar2 != 0);
      uVar8 = (**(code **)(iVar5 + 0x2c))(0,0,unaff_EDI);
      uVar8 = (**(code **)(iVar5 + 0x28))(uVar8);
      (**(code **)(iStack_d0 + 0xc))(uVar8);
      DAT_00808004 = uVar3;
      FUN_0046a310(auStack_78,aiStack_e4);
      FUN_0046a360((int)auStack_78);
      (**(code **)(iVar5 + 0x14))(aiStack_e4,0,0,0);
      FUN_0046a780((int)auStack_58);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
      FUN_0046a140(auStack_58);
      FUN_004716a0(&uStack_c4,this,(int *)0x0,0,0);
      pvStack_c = (void *)0xffffffff;
      FUN_004713d0(&uStack_c4);
      FUN_00477cb0(auStack_70);
    }
    else {
      (**(code **)(iVar5 + 0x14))(this,0,0,0);
    }
  }
  ExceptionList = pvStack_14;
  return;
}


