
/* ==== FUN_0046da30 @ 0046da30 ==== 
 * signature: undefined __thiscall FUN_0046da30(void * this, void * param_1)
 * body: 0046da30-0046e852
 */

void __thiscall FUN_0046da30(void *this,void *param_1)

{
  char cVar1;
  undefined2 uVar2;
  code *pcVar3;
  ushort uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  byte bVar16;
  ushort uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined3 extraout_var;
  undefined4 *puVar15;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  ushort *puVar24;
  int unaff_EBX;
  int *unaff_EBP;
  int *piVar25;
  int *piVar26;
  char *pcVar27;
  char *in_stack_fffffed0;
  LPVOID pvVar28;
  int iVar29;
  char *in_stack_fffffeec;
  int iVar30;
  undefined4 *puVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined4 local_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int local_ec;
  undefined1 *local_e8;
  int *local_e4;
  undefined4 uStack_e0;
  int *local_dc;
  int *local_d8;
  undefined1 *local_d4;
  undefined4 uStack_d0;
  int local_cc;
  undefined2 *local_c8;
  char *local_c4;
  int *local_c0;
  int local_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 local_b0;
  undefined2 local_ac [2];
  int iStack_a8;
  undefined4 uStack_a4;
  uint local_a0;
  LPVOID local_9c;
  undefined4 uStack_94;
  undefined4 local_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 local_80;
  LPVOID pvStack_7c;
  int *local_74;
  int *local_70;
  undefined1 auStack_6c [4];
  undefined1 local_68 [8];
  LPVOID local_60;
  undefined4 local_50 [2];
  void *pvStack_48;
  int iStack_40;
  undefined1 uStack_20;
  int *piStack_18;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed264;
  pvStack_c = ExceptionList;
  piVar9 = (int *)((int)this + -0x40);
  uStack_e0 = (char *)(uint)(uint3)uStack_e0;
  uStack_f0 = (void *)(uint)(uint3)uStack_f0;
  local_80 = 0;
  ExceptionList = &pvStack_c;
  local_e4 = piVar9;
  local_dc = piVar9;
  local_d4 = this;
  FUN_00469ed0(local_50);
  local_4 = 0;
  local_9c = (LPVOID)0x0;
  local_d8 = DAT_00807a2c;
  sVar7 = -0x2559;
  FUN_00460060(param_1,(uint *)&local_70);
  if (local_70 != (int *)0x4f6d4757) {
    uVar32 = 0xd3;
    local_e8 = &stack0xfffffeec;
    FUN_004132a0(&stack0xfffffeec,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    piVar9 = FUN_00449b80(local_68,4,0,in_stack_fffffeec,sVar7,uVar32);
    local_cc = *piVar9;
    local_4._0_1_ = 1;
    local_c8 = (undefined2 *)piVar9[1];
    local_c4 = (char *)0x0;
    local_c0._0_2_ = 0;
    iVar29 = piVar9[3];
    FUN_0045f020(&local_c4,(short)iVar29 + 1);
    pcVar10 = (char *)piVar9[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar18 = 0xffffffff;
    do {
      pcVar27 = pcVar10;
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
      pcVar27 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar27;
    } while (cVar1 != '\0');
    uVar18 = ~uVar18;
    pcVar10 = pcVar27 + -uVar18;
    pcVar27 = local_c4;
    for (uVar19 = uVar18 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
      *(undefined4 *)pcVar27 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar27 = pcVar27 + 4;
    }
    for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
      *pcVar27 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar27 = pcVar27 + 1;
    }
    local_c0 = (int *)CONCAT22(local_c0._2_2_,(short)iVar29);
    local_bc = piVar9[4];
    in_stack_fffffeec = (char *)0x46db58;
    __CxxThrowException_8(&local_cc,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_60);
    piVar9 = local_e4;
  }
  FUN_0045ffb0(param_1,(undefined2 *)&local_a0);
  FUN_0045ffb0(param_1,local_ac);
  FUN_0045ffb0(param_1,(undefined2 *)&local_f8);
  FUN_0045ff90(param_1,(int)&uStack_e0 + 3);
  FUN_0045ff90(param_1,(int)&uStack_f0 + 3);
  sVar7 = -0x243b;
  FUN_0045ffb0(param_1,(undefined2 *)&local_b0);
  if (uStack_e0._3_1_ == '\0') {
    local_90 = (undefined1 *)0x0;
  }
  else if (uStack_e0._3_1_ == '\x01') {
    local_90 = (undefined1 *)0x1;
  }
  else if (uStack_e0._3_1_ == '\x02') {
    local_90 = (undefined1 *)0x2;
  }
  else {
    uVar32 = 0xed;
    local_e8 = &stack0xfffffeec;
    FUN_004132a0(&stack0xfffffeec,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    piVar9 = FUN_00449b80(local_68,4,0,in_stack_fffffeec,sVar7,uVar32);
    local_cc = *piVar9;
    local_4._0_1_ = 2;
    local_c8 = (undefined2 *)piVar9[1];
    local_c4 = (char *)0x0;
    local_c0 = (int *)((uint)local_c0 & 0xffff0000);
    iVar29 = piVar9[3];
    FUN_0045f020(&local_c4,(short)iVar29 + 1);
    pcVar10 = (char *)piVar9[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar18 = 0xffffffff;
    do {
      pcVar27 = pcVar10;
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
      pcVar27 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar27;
    } while (cVar1 != '\0');
    uVar18 = ~uVar18;
    pcVar10 = pcVar27 + -uVar18;
    pcVar27 = local_c4;
    for (uVar19 = uVar18 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
      *(undefined4 *)pcVar27 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar27 = pcVar27 + 4;
    }
    for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
      *pcVar27 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar27 = pcVar27 + 1;
    }
    local_c0 = (int *)CONCAT22(local_c0._2_2_,(short)iVar29);
    local_bc = piVar9[4];
    __CxxThrowException_8(&local_cc,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_60);
    piVar9 = local_e4;
  }
  piVar9 = (int *)*piVar9;
  local_ec = local_f8;
  pcVar3 = (code *)piVar9[0x18];
  local_74 = piVar9;
  uVar18 = (*pcVar3)();
  if ((((uVar18 & 0x100) == 0) || ((short)local_f8 != 1)) &&
     ((uVar18 = (*pcVar3)(), (uVar18 & 0x400) == 0 || ((short)local_f8 != 4)))) {
    uStack_d0 = 0;
    if (DAT_00807a30 != 0) {
      piVar33 = FUN_0046c780();
      local_f8 = (**(code **)(*piVar33 + 0x2c))();
    }
  }
  else {
    uStack_d0 = 1;
  }
  uStack_94 = (LPVOID)CONCAT22(DAT_00808004,(undefined2)uStack_94);
  if (local_d8 == (int *)0x3) {
    local_d8 = (int *)0x1;
    if (DAT_0082941c == (int *)0x0) {
      puVar31 = (undefined4 *)0x46ddbe;
      unaff_EBP = (int *)(*(code *)piVar9[0xd])();
      piStack_8c = unaff_EBP;
    }
    else {
      if ((short)local_f8 < 9) {
        iStack_f4 = 1;
      }
      else if ((short)local_f8 == 0x10) {
        iStack_f4 = (-(uint)(DAT_00808004 != 0) & 2) + 2;
      }
      else {
        local_f8 = 0x20;
        iStack_f4 = 5;
      }
      puVar31 = &local_f8;
      (**(code **)(*DAT_0082941c + 0x20))();
      piStack_8c = unaff_EBP;
      if ((short)unaff_EBP == 0x10) {
        DAT_00808004 = (ushort)(unaff_EBX == 4);
      }
    }
  }
  else {
    puVar31 = (undefined4 *)0x46ddd1;
    unaff_EBP = (int *)(*(code *)piVar9[0xd])();
    piStack_8c = unaff_EBP;
    if ((short)unaff_EBP == 0x10) {
      pcVar3 = (code *)piVar9[0xe];
      sVar7 = (*pcVar3)();
      if (sVar7 == 0) {
        DAT_00808004 = 0;
      }
      else {
        sVar7 = (*pcVar3)();
        if (sVar7 == 0) {
          DAT_00808004 = 1;
        }
      }
    }
  }
  FUN_0045ffb0(param_1,(undefined2 *)&local_e8);
  if (local_f8._3_1_ == '\0') {
    FUN_0045ffe0(param_1,(undefined2 *)&local_b0);
    FUN_0045ffe0(param_1,(undefined2 *)((int)&local_b0 + 2));
    FUN_0045ffe0(param_1,local_ac);
  }
  else if (((('\0' < local_f8._3_1_) && ((short)local_e8 != 0)) &&
           (FUN_00460060(param_1,&local_a0), DAT_00808004 != 0)) && ((short)iStack_f4 == 0x10)) {
    uVar18 = local_a0 >> 5 & 0x1f;
    local_a0 = ((local_a0 >> 10 & 0x1f) << 6 | uVar18 * 2 | uVar18 >> 4) << 5 | local_a0 & 0x1f;
  }
  piVar25 = (int *)0x0;
  piVar26 = (int *)0x0;
  piVar33 = (int *)0x0;
  local_c0 = unaff_EBP;
  uStack_f0 = operator_new(0x946c);
  pvStack_c._0_1_ = 3;
  if (uStack_f0 != (void *)0x0) {
    piVar25 = FUN_004764a0(uStack_f0,(int *)0x1);
  }
  pvStack_c._0_1_ = 0;
  piStack_84 = piVar25;
  FUN_0045ffb0(param_1,(undefined2 *)((int)&local_90 + 2));
  if (local_90._2_2_ == 0) {
    piVar11 = FUN_0046c780();
    sVar7 = (**(code **)(*piVar11 + 0x2c))();
    piVar11 = local_dc;
    if (((short)iStack_f4 != sVar7) && ((short)local_d8 == 0)) {
      switch(uStack_e0) {
      case (char *)0x0:
      case (char *)0x1:
      case (char *)0x4:
switchD_0046e25b_caseD_0:
        piVar33 = FUN_0046c780();
        piVar33 = (int *)(**(code **)(*piVar33 + 0x10))();
        (**(code **)(*piVar33 + 8))();
        uStack_f0 = operator_new(0x58);
        pvStack_c._0_1_ = 0xc;
        if (uStack_f0 == (void *)0x0) {
          local_e4 = (int *)0x0;
        }
        else {
          local_e4 = FUN_00471300(uStack_f0,1);
        }
        pvStack_c._0_1_ = 0;
LAB_0046e301:
        (*(code *)piVar9[0x1c])();
        piVar33 = piVar25;
        break;
      case (char *)0x2:
        if (local_dc[-0xb] == 0) goto switchD_0046e25b_caseD_0;
        uStack_f0 = operator_new(0x58);
        pvStack_c._0_1_ = 0xb;
        if (uStack_f0 == (void *)0x0) {
          local_e4 = (int *)0x0;
        }
        else {
          local_e4 = FUN_00471300(uStack_f0,1);
        }
        pvStack_c._0_1_ = 0;
        (**(code **)(*local_e4 + 0x70))();
        piVar33 = (int *)piVar11[-0xb];
      }
    }
    goto switchD_0046df8d_caseD_3;
  }
  uStack_f0 = operator_new(0x946c);
  pvStack_c._0_1_ = 4;
  if (uStack_f0 == (void *)0x0) {
    piVar26 = (int *)0x0;
  }
  else {
    piVar26 = FUN_004764a0(uStack_f0,(int *)0x1);
  }
  pvStack_c._0_1_ = 0;
  *(undefined2 *)(piVar26 + 0x2511) = 1;
  if (piVar26 == (int *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)(*(int *)(piVar26[1] + 4) + 4 + (int)piVar26);
  }
  piStack_88 = piVar26;
  FUN_00460360(param_1,piVar11);
  *(undefined2 *)(piVar26 + 0x2511) = 0;
  if ((short)local_d8 != 0) goto switchD_0046df8d_caseD_3;
  sVar7 = (short)unaff_EBP;
  switch(uStack_e0) {
  case (char *)0x0:
    piVar25 = (int *)(**(code **)(*piVar26 + 0x34))();
    piVar33 = piVar26;
    if (((short)iStack_f4 != sVar7) || (piVar25 != piVar26)) {
      sVar6 = (**(code **)(*piVar25 + 0x30))();
      if ((sVar6 != 0) && ((short)iStack_f4 == sVar7)) {
        (*(code *)piVar9[0x1c])();
        if (piVar26 != (int *)local_dc[-0xb]) {
          uStack_f0 = operator_new(0x58);
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,9);
          goto LAB_0046e193;
        }
        break;
      }
      if (((DAT_0080e9c0 == 0) || (sVar7 != 8)) || ((short)iStack_f4 != 8)) {
        uStack_f0 = operator_new(0x58);
        pvStack_c._0_1_ = 8;
        if (uStack_f0 == (void *)0x0) {
          local_e4 = (int *)0x0;
        }
        else {
          local_e4 = FUN_00471300(uStack_f0,1);
        }
        pvStack_c._0_1_ = 0;
        (**(code **)(*local_e4 + 0x70))();
      }
      else {
        uStack_a4 = 1;
        local_d8 = piVar25;
      }
      goto LAB_0046e301;
    }
    (*(code *)piVar9[0x1c])();
    if (piVar26 == (int *)local_dc[-0xb]) break;
    uStack_f0 = operator_new(0x58);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,10);
LAB_0046e193:
    if (uStack_f0 != (void *)0x0) {
      local_e4 = FUN_00471300(uStack_f0,1);
      goto LAB_0046e1a4;
    }
LAB_0046e1a2:
    local_e4 = (int *)0x0;
    goto LAB_0046e1a4;
  case (char *)0x1:
  case (char *)0x4:
switchD_0046df8d_caseD_1:
    piVar33 = FUN_0046c780();
    piVar33 = (int *)(**(code **)(*piVar33 + 0x10))();
    (**(code **)(*piVar33 + 8))();
    piVar33 = piVar25;
    if (uStack_e0 != (char *)0x4) {
      sVar6 = (**(code **)(*piVar25 + 0x30))();
      if ((sVar6 == 0) || ((short)iStack_f4 != sVar7)) {
        if ((DAT_0080e9c0 != 0) && ((sVar7 == 8 && ((short)iStack_f4 == 8)))) {
          uStack_a4 = 1;
          local_d8 = piVar25;
          goto LAB_0046e301;
        }
        uStack_f0 = operator_new(0x58);
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,6);
        if (uStack_f0 == (void *)0x0) goto LAB_0046e1a2;
        local_e4 = FUN_00471300(uStack_f0,1);
        goto LAB_0046e1a4;
      }
    }
    (*(code *)piVar9[0x1c])();
    if (local_dc[-0xb] != 0) {
      uStack_f0 = operator_new(0x58);
      pvStack_c._0_1_ = 7;
      if (uStack_f0 == (void *)0x0) {
        pvStack_c._0_1_ = 0;
        local_e4 = (int *)0x0;
      }
      else {
        local_e4 = FUN_00471300(uStack_f0,1);
        pvStack_c._0_1_ = 0;
      }
    }
    break;
  case (char *)0x2:
    piVar33 = (int *)local_dc[-0xb];
    if (piVar33 == (int *)0x0) goto switchD_0046df8d_caseD_1;
    sVar6 = (**(code **)(*piVar33 + 0x30))();
    if ((sVar6 != 0) && ((short)iStack_f4 == sVar7)) break;
    if ((DAT_0080e9c0 != 0) && ((sVar7 == 8 && ((short)iStack_f4 == 8)))) {
      uStack_a4 = 1;
      piVar25 = piVar33;
      local_d8 = (int *)local_dc[-0xb];
      goto LAB_0046e301;
    }
    uStack_f0 = operator_new(0x58);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
    if (uStack_f0 == (void *)0x0) goto LAB_0046e1a2;
    local_e4 = FUN_00471300(uStack_f0,1);
LAB_0046e1a4:
    pvStack_c._0_1_ = 0;
    (**(code **)(*local_e4 + 0x70))();
  }
switchD_0046df8d_caseD_3:
  sVar7 = 0;
  if ((short)local_e8 != 0) {
    if (local_f8._3_1_ == '\0') {
      FUN_0046c8f0((ushort *)&local_b0,(int)piVar26,(WORD)iStack_f4,&local_a0);
    }
    FUN_0046cae0(&local_a0,(int)piVar26,(int)piVar33,(WORD)iStack_f4,(WORD)local_c0,&local_b0);
    sVar7 = (short)local_e8;
  }
  piVar9 = local_e4;
  uStack_f0 = (void *)*local_e4;
  uVar19 = -(uint)(sVar7 != 0) & (uint)&local_b0;
  iVar29 = iStack_a8;
  iVar30 = iStack_f4;
  (**(code **)((int)uStack_f0 + 0xc))();
  FUN_0046a310(auStack_6c,piVar9);
  piVar9 = piStack_18;
  FUN_00460060(piStack_18,&uStack_94);
  sVar7 = -0x1c47;
  puVar12 = operator_new((uint)uStack_94);
  uVar18 = uStack_b4;
  if (puVar12 == (undefined2 *)0x0) {
    uVar32 = 0x1f5;
    local_d4 = &stack0xfffffed0;
    FUN_004132a0(&stack0xfffffed0,s_C__projects_omt_OMT_Classes_Grap_00807a34);
    puVar13 = FUN_00449b80(&piStack_84,1,0,in_stack_fffffed0,sVar7,uVar32);
    local_e8 = (undefined1 *)*puVar13;
    uStack_20 = 0xd;
    local_e4 = (int *)puVar13[1];
    uStack_e0 = (char *)0x0;
    local_dc = (int *)((uint)local_dc & 0xffff0000);
    local_d4 = (undefined1 *)CONCAT22((short)((uint)puVar13 >> 0x10),*(short *)(puVar13 + 3));
    FUN_0045f020(&uStack_e0,*(short *)(puVar13 + 3) + 1);
    pcVar10 = (char *)puVar13[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar18 = 0xffffffff;
    do {
      pcVar27 = pcVar10;
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
      pcVar27 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar27;
    } while (cVar1 != '\0');
    uVar18 = ~uVar18;
    pcVar10 = pcVar27 + -uVar18;
    pcVar27 = uStack_e0;
    for (uVar20 = uVar18 >> 2; uVar20 != 0; uVar20 = uVar20 - 1) {
      *(undefined4 *)pcVar27 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar27 = pcVar27 + 4;
    }
    for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
      *pcVar27 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar27 = pcVar27 + 1;
    }
    local_dc = (int *)CONCAT22(local_dc._2_2_,local_d4._0_2_);
    local_d8 = (int *)puVar13[4];
    __CxxThrowException_8(&local_e8,&DAT_007f98e8);
    uStack_20 = 0;
    FUN_007dd9e0(pvStack_7c);
    piVar9 = piStack_18;
    uVar18 = uStack_b4;
  }
  pvVar28 = uStack_94;
  (**(code **)(*piVar9 + 4))();
  FUN_0046a360((int)&local_74);
  (**(code **)(*local_70 + 0x48))();
  puVar13 = &uStack_94;
  (**(code **)(*local_74 + 100))();
  iStack_f4 = iStack_a8 - local_ec;
  local_c8 = puVar12;
  iVar23 = local_ec;
  for (iVar14 = (int)(short)local_e8; local_ec = iVar23, iVar14 != 0; iVar14 = iVar14 + -1) {
    uVar2 = *local_c8;
    local_c8 = local_c8 + 1;
    uVar4 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
    pcVar10 = (char *)(uint)uVar4;
    bVar5 = FUN_0049a560(&local_c8,&uStack_f0,uVar4,(short)iVar23,local_cc);
    sVar7 = (short)iVar23;
    if ((short)CONCAT31(extraout_var,bVar5) == 0) {
      uVar32 = 0x20b;
      local_90 = &stack0xfffffeb0;
      FUN_004132a0(&stack0xfffffeb0,s_C__projects_omt_OMT_Classes_Grap_00807a34);
      puVar15 = FUN_00449b80(&uStack_a4,4,0,pcVar10,sVar7,uVar32);
      iStack_40._0_1_ = 0xe;
      FUN_0045f020(&stack0xffffff00,*(short *)(puVar15 + 3) + 1);
      pcVar10 = (char *)puVar15[2];
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_008098d4;
      }
      uVar20 = 0xffffffff;
      do {
        pcVar27 = pcVar10;
        if (uVar20 == 0) break;
        uVar20 = uVar20 - 1;
        pcVar27 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar27;
      } while (cVar1 != '\0');
      uVar20 = ~uVar20;
      pcVar10 = pcVar27 + -uVar20;
      pcVar27 = (char *)0x0;
      for (uVar21 = uVar20 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        *(undefined4 *)pcVar27 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar27 = pcVar27 + 4;
      }
      for (uVar20 = uVar20 & 3; uVar20 != 0; uVar20 = uVar20 - 1) {
        *pcVar27 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar27 = pcVar27 + 1;
      }
      local_f8 = puVar15[4];
      __CxxThrowException_8(&stack0xfffffef8,&DAT_007f98e8);
      iStack_40 = (uint)iStack_40._1_3_ << 8;
      FUN_007dd9e0(local_9c);
    }
    uVar4 = DAT_00808004;
    sVar7 = (short)local_ec;
    if ((short)puVar13 == 0x20) {
      if (sVar7 >> 2 != 0) {
        iVar23 = (short)((sVar7 >> 2) + -1) + 1;
        puVar22 = (uint *)((int)uStack_f0 - (int)sVar7);
        do {
          uVar20 = *puVar22;
          iVar23 = iVar23 + -1;
          *puVar22 = (uVar20 & 0xff00 | uVar20 << 0x10) << 8 |
                     (uVar20 & 0xff0000 | uVar20 >> 0x10) >> 8;
          puVar22 = puVar22 + 1;
        } while (iVar23 != 0);
      }
    }
    else if ((short)puVar13 == 0x10) {
      puVar24 = (ushort *)((int)uStack_f0 - (int)sVar7);
      if (sVar7 >> 1 != 0) {
        iVar23 = (short)((sVar7 >> 1) + -1) + 1;
        do {
          bVar16 = (byte)(*puVar24 >> 8);
          uVar17 = CONCAT11((char)*puVar24,bVar16);
          if (uVar4 != 0) {
            uVar8 = uVar17 >> 5 & 0x1f;
            uVar17 = bVar16 & 0x1f | ((uVar17 & 0xfc0f | uVar8) & 0xfff0 | uVar8 << 5) << 1;
          }
          *puVar24 = uVar17;
          puVar24 = puVar24 + 1;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
    }
    uStack_f0 = (void *)((int)uStack_f0 + (int)(short)iStack_f4);
    iVar23 = local_ec;
  }
  FUN_007dd9e0(pvVar28);
  if ((short)local_d8 != 0) {
    (**(code **)(*piStack_88 + 0xa0))();
    (**(code **)(*piStack_8c + 0x4c))();
LAB_0046e729:
    FUN_0046a780((int)&piStack_8c);
    goto LAB_0046e735;
  }
  if (uVar19 == uVar18) goto LAB_0046e729;
  (**(code **)(*piStack_88 + 0x4c))();
  switch(iVar30) {
  case 0:
  case 2:
    break;
  case 1:
  case 4:
    break;
  default:
    goto switchD_0046e7ca_caseD_3;
  }
  (**(code **)(local_b0 + 0xc))(local_dc,local_e8);
switchD_0046e7ca_caseD_3:
  FUN_0046a780((int)&piStack_8c);
  if (uVar19 != 0) {
    (**(code **)(iVar29 + 4))();
  }
LAB_0046e735:
  if ((local_bc != puVar31[-0xb]) && (local_bc != 0)) {
    (*(code *)**(undefined4 **)(local_bc + 0x24))();
  }
  if (iStack_b8 != 0) {
    (*(code *)**(undefined4 **)(iStack_b8 + 0x24))();
  }
  iStack_40 = 0xffffffff;
  DAT_00808004 = uStack_d0._2_2_;
  FUN_0046a140(&piStack_8c);
  ExceptionList = pvStack_48;
  return;
}


