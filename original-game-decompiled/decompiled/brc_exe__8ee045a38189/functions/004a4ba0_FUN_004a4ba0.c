
/* ==== FUN_004a4ba0 @ 004a4ba0 ==== 
 * signature: undefined __thiscall FUN_004a4ba0(void * this, int * param_1)
 * body: 004a4ba0-004a51de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a4ba0(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int unaff_EBP;
  char *pcVar10;
  bool bVar11;
  char *pcVar12;
  short sVar13;
  int local_f8 [2];
  int iStack_f0;
  undefined4 *puStack_e4;
  uint uStack_e0;
  void *local_dc;
  undefined4 uStack_d8;
  char *pcStack_d4;
  short sStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  void *pvStack_c4;
  undefined1 *local_c0;
  int local_bc;
  int aiStack_b8 [2];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  undefined4 local_88 [2];
  LPVOID pvStack_80;
  int aiStack_74 [2];
  undefined4 local_6c [22];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eebe3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_dc = this;
  FUN_004c53c0(local_6c);
  local_4 = 0;
  local_88[0] = 0x3f800000;
  FUN_0047cfd0(local_f8);
  puVar9 = *(undefined1 **)((int)this + -0x88);
  local_bc = (int)this + -0x88;
  local_4 = CONCAT31(local_4._1_3_,1);
  local_c0 = puVar9;
  (**(code **)(puVar9 + 0x10))();
  FUN_004811f0((int)this + -0x60);
  iVar6 = *param_1;
  uVar4 = (**(code **)(iVar6 + 0x14))();
  FUN_0047d0b0(local_f8,uVar4);
  (**(code **)(iStack_f0 + 0xc))();
  FUN_0047d0a0((int)local_f8);
  (**(code **)(iVar6 + 4))();
  (**(code **)(local_f8[0] + 0x10))();
  pcVar12 = (char *)0x4a4c6d;
  FUN_0047d190(&stack0xffffff00,0,0);
  FUN_00460060(&stack0xffffff00,(uint *)&stack0xfffffefc);
  if (unaff_EBP == 0x33445350) {
    sVar13 = 0x4c97;
    FUN_00460060(&stack0xffffff00,&uStack_e0);
    if (1 < uStack_e0) {
      uVar4 = 0x317;
      puStack_c8 = &stack0xfffffee0;
      FUN_004132a0(&stack0xfffffee0,s_zDC__projects_omt_OMT_Classes_An_00808576 + 2);
      puVar5 = FUN_00449b80(local_88,4,0,pcVar12,sVar13,uVar4);
      local_dc = (void *)*puVar5;
      pvStack_c._0_1_ = 2;
      uStack_d8 = puVar5[1];
      pcStack_d4 = (char *)0x0;
      sStack_d0 = 0;
      sVar13 = *(short *)(puVar5 + 3);
      FUN_0045f020(&pcStack_d4,sVar13 + 1);
      pcVar12 = (char *)puVar5[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar10 + -uVar7;
      pcVar10 = pcStack_d4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uStack_cc = puVar5[4];
      sStack_d0 = sVar13;
      __CxxThrowException_8(&local_dc,&DAT_007f98e8);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      FUN_007dd9e0(pvStack_80);
    }
    puVar5 = puStack_e4;
    DAT_00861528 = uStack_e0;
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puStack_e4 + -0xd));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -0xc));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -0xb));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -9));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -6));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -5));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -4));
    FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -2));
    if (uStack_e0 != 0) {
      FUN_004600b0(&stack0xffffff00,(undefined1 *)(puVar5 + -8));
      FUN_0045ffb0(&stack0xffffff00,(undefined2 *)(puVar5 + -7));
      if (DAT_0082947c != 0) {
        puVar5[-8] = _DAT_00808574;
        *(undefined2 *)(puVar5 + -7) = DAT_00829478;
      }
    }
    FUN_00460060(&stack0xffffff00,(uint *)&stack0xfffffefc);
    uVar7 = 0x3344534f;
    do {
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&local_c0);
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&local_bc);
      FUN_004600b0(&stack0xffffff00,(undefined1 *)aiStack_b8);
      piVar2 = (int *)puVar5[-0x18];
      if (piVar2 == (int *)puVar5[-0x17]) {
        FUN_004aa4f0(puVar5 + -0x19,piVar2,&local_c0);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)local_c0;
          piVar2[1] = local_bc;
          piVar2[2] = aiStack_b8[0];
        }
        puVar5[-0x18] = puVar5[-0x18] + 0x10;
      }
      bVar11 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar11);
    DAT_00861524 = puVar5[-0x1b];
    DAT_0086152c = pvStack_c4;
    FUN_00460060(&stack0xffffff00,(uint *)&stack0xfffffefc);
    uVar7 = 0xfffffffe;
    do {
      FUN_00460360(&stack0xffffff00,aiStack_74);
      this_00 = (void *)puVar5[-0x12];
      if (this_00 == (void *)puVar5[-0x11]) {
        FUN_004aa650(puVar5 + -0x13,this_00,(int)aiStack_74);
      }
      else {
        if (this_00 != (void *)0x0) {
          FUN_004c5320(this_00,(int)aiStack_74);
        }
        puVar5[-0x12] = puVar5[-0x12] + 0x60;
      }
      bVar11 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar11);
    DAT_00861524 = 0;
    DAT_0086152c = (void *)0x0;
    FUN_00460060(&stack0xffffff00,(uint *)&stack0xfffffefc);
    uVar7 = 0xfffffffe;
    do {
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&uStack_a0);
      FUN_004600b0(&stack0xffffff00,auStack_9c);
      FUN_004600b0(&stack0xffffff00,auStack_98);
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&uStack_90);
      puVar3 = (undefined4 *)puVar5[-0xf];
      if (puVar3 == (undefined4 *)puVar5[-0xe]) {
        FUN_004aa7f0(puVar5 + -0x10,puVar3,&uStack_a0);
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          FUN_004a38b0(puVar3,&uStack_a0);
          puVar3[4] = uStack_90;
        }
        puVar5[-0xf] = puVar5[-0xf] + 0x14;
      }
      bVar11 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar11);
    uVar7 = 0xffffffff;
    FUN_00460060(&stack0xffffff00,(uint *)&stack0xfffffefc);
    do {
      uVar7 = uVar7 - 1;
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&uStack_b0);
      FUN_004600b0(&stack0xffffff00,(undefined1 *)&uStack_ac);
      FUN_004600b0(&stack0xffffff00,(undefined1 *)auStack_a8);
      puVar3 = (undefined4 *)puVar5[-0x15];
      if (puVar3 == (undefined4 *)puVar5[-0x14]) {
        FUN_004aa4f0(puVar5 + -0x16,puVar3,&uStack_b0);
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uStack_b0;
          puVar3[1] = uStack_ac;
          puVar3[2] = auStack_a8[0];
        }
        puVar5[-0x15] = puVar5[-0x15] + 0x10;
      }
    } while (uVar7 != 0);
  }
  else {
    pcVar12 = (char *)0x4a507c;
    FUN_0047d190(&stack0xffffff00,-4,2);
    uVar7 = FUN_0047d0a0((int)&stack0xffffff00);
    sVar13 = 0x508b;
    puStack_e4 = operator_new(uVar7);
    if (puStack_e4 == (undefined4 *)0x0) {
      uVar4 = 0x369;
      puStack_8c = &stack0xfffffee0;
      FUN_004132a0(&stack0xfffffee0,s_zDC__projects_omt_OMT_Classes_An_00808576 + 2);
      puVar5 = FUN_00449b80(local_88,1,0,pcVar12,sVar13,uVar4);
      local_dc = (void *)*puVar5;
      pvStack_c._0_1_ = 3;
      uStack_d8 = puVar5[1];
      pcStack_d4 = (char *)0x0;
      sStack_d0 = 0;
      sVar13 = *(short *)(puVar5 + 3);
      FUN_0045f020(&pcStack_d4,sVar13 + 1);
      pcVar12 = (char *)puVar5[2];
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar10 + -uVar7;
      pcVar10 = pcStack_d4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uStack_cc = puVar5[4];
      sStack_d0 = sVar13;
      __CxxThrowException_8(&local_dc,&DAT_007f98e8);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      FUN_007dd9e0(pvStack_80);
      puVar9 = puStack_c8;
    }
    puVar5 = puStack_e4;
    uVar7 = FUN_0047d0a0((int)&stack0xffffff00);
    FUN_0047d0d0(&stack0xffffff00,puVar5,uVar7);
    iVar6 = FUN_0047d0a0((int)&stack0xffffff00);
    FUN_004a5350(pvStack_c4,(uint)puVar5,iVar6 + (int)puVar5);
    FUN_007dd9e0(puVar5);
    (**(code **)(puVar9 + 0x18))();
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_0047d050((undefined4 *)&stack0xffffff00);
  pvStack_c = (void *)0xffffffff;
  FUN_004c5400(aiStack_74);
  ExceptionList = pvStack_14;
  return;
}


