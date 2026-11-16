
/* ==== FUN_00436626 @ 00436626 ==== 
 * signature: undefined __register FUN_00436626(int * param_1, VARIANTARG * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, ULONG param_6, ULONG param_7)
 * body: 00436626-00436627
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00436626(int *param_1,VARIANTARG *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ULONG param_6,ULONG param_7)

{
  byte bVar1;
  ULONG UVar2;
  uint *puVar3;
  VARIANTARG *pVVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  VARIANTARG *extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  VARIANTARG *extraout_ECX_01;
  VARIANTARG *extraout_ECX_02;
  VARIANTARG *extraout_ECX_03;
  VARIANTARG *extraout_ECX_04;
  VARIANTARG *extraout_ECX_05;
  VARIANTARG *extraout_ECX_06;
  VARIANTARG *extraout_ECX_07;
  VARIANTARG *extraout_ECX_08;
  VARIANTARG *extraout_ECX_09;
  VARIANTARG *extraout_ECX_10;
  VARIANTARG *extraout_ECX_11;
  VARIANTARG *extraout_ECX_12;
  VARIANTARG *extraout_ECX_13;
  VARIANTARG *extraout_ECX_14;
  VARIANTARG *extraout_ECX_15;
  VARIANTARG *extraout_ECX_16;
  VARIANTARG *pVVar8;
  VARIANTARG *extraout_ECX_17;
  VARIANTARG *extraout_ECX_18;
  VARIANTARG *extraout_ECX_19;
  VARIANTARG *extraout_ECX_20;
  VARIANTARG *extraout_ECX_21;
  VARIANTARG *extraout_ECX_22;
  VARIANTARG *extraout_ECX_23;
  VARIANTARG *extraout_ECX_24;
  VARIANTARG *extraout_ECX_25;
  VARIANTARG *extraout_ECX_26;
  VARIANTARG *extraout_ECX_27;
  VARIANTARG *extraout_ECX_28;
  VARIANTARG *extraout_ECX_29;
  VARIANTARG *extraout_ECX_30;
  VARIANTARG *extraout_ECX_31;
  VARIANTARG *extraout_ECX_32;
  VARIANTARG *extraout_ECX_33;
  VARIANTARG *extraout_ECX_34;
  VARIANTARG *extraout_ECX_35;
  VARIANTARG *extraout_ECX_36;
  VARIANTARG *extraout_ECX_37;
  VARIANTARG *extraout_ECX_38;
  VARIANTARG *extraout_ECX_39;
  VARIANTARG *extraout_ECX_40;
  VARIANTARG *extraout_ECX_41;
  VARIANTARG *extraout_ECX_42;
  VARIANTARG *extraout_ECX_43;
  VARIANTARG *extraout_ECX_44;
  VARIANTARG *extraout_ECX_45;
  VARIANTARG *extraout_ECX_46;
  VARIANTARG *extraout_ECX_47;
  VARIANTARG *extraout_ECX_48;
  VARIANTARG *extraout_ECX_49;
  VARIANTARG *extraout_ECX_50;
  VARIANTARG *extraout_ECX_51;
  VARIANTARG *extraout_ECX_52;
  VARIANTARG *extraout_ECX_53;
  VARIANTARG *extraout_ECX_54;
  VARIANTARG *extraout_ECX_55;
  VARIANTARG *extraout_ECX_56;
  VARIANTARG *extraout_ECX_57;
  VARIANTARG *extraout_ECX_58;
  VARIANTARG *extraout_ECX_59;
  VARIANTARG *extraout_ECX_60;
  VARIANTARG *extraout_ECX_61;
  VARIANTARG *extraout_ECX_62;
  VARIANTARG *extraout_ECX_63;
  VARIANTARG *extraout_ECX_64;
  VARIANTARG *extraout_ECX_65;
  VARIANTARG *extraout_ECX_66;
  VARIANTARG *extraout_ECX_67;
  VARIANTARG *extraout_ECX_68;
  VARIANTARG *extraout_ECX_69;
  VARIANTARG *extraout_ECX_70;
  VARIANTARG *extraout_ECX_71;
  VARIANTARG *extraout_ECX_72;
  VARIANTARG *extraout_ECX_73;
  VARIANTARG *extraout_ECX_74;
  VARIANTARG *extraout_ECX_75;
  VARIANTARG *extraout_ECX_76;
  VARIANTARG *extraout_ECX_77;
  VARIANTARG *extraout_ECX_78;
  VARIANTARG *extraout_ECX_79;
  VARIANTARG *extraout_ECX_80;
  VARIANTARG *extraout_ECX_81;
  VARIANTARG *extraout_ECX_82;
  VARIANTARG *extraout_ECX_83;
  VARIANTARG *extraout_ECX_84;
  VARIANTARG *extraout_ECX_85;
  VARIANTARG *extraout_ECX_86;
  VARIANTARG *extraout_ECX_87;
  VARIANTARG *extraout_ECX_88;
  VARIANTARG *extraout_ECX_89;
  VARIANTARG *extraout_ECX_90;
  VARIANTARG *extraout_ECX_91;
  VARIANTARG *extraout_ECX_92;
  VARIANTARG *extraout_ECX_93;
  VARIANTARG *extraout_ECX_94;
  VARIANTARG *extraout_ECX_95;
  VARIANTARG *extraout_ECX_96;
  VARIANTARG *extraout_ECX_97;
  VARIANTARG *extraout_ECX_98;
  VARIANTARG *extraout_ECX_99;
  VARIANTARG *extraout_ECX_x00100;
  VARIANTARG *extraout_ECX_x00101;
  VARIANTARG *extraout_ECX_x00102;
  VARIANTARG *extraout_ECX_x00103;
  VARIANTARG *extraout_ECX_x00104;
  undefined4 extraout_ECX_x00105;
  undefined4 extraout_ECX_x00106;
  VARIANTARG *pVVar9;
  VARIANTARG *extraout_EDX;
  VARIANTARG *extraout_EDX_00;
  VARIANTARG *extraout_EDX_01;
  VARIANTARG *extraout_EDX_02;
  VARIANTARG *extraout_EDX_03;
  VARIANTARG *extraout_EDX_04;
  VARIANTARG *extraout_EDX_05;
  VARIANTARG *extraout_EDX_06;
  VARIANTARG *extraout_EDX_07;
  VARIANTARG *extraout_EDX_08;
  VARIANTARG *extraout_EDX_09;
  VARIANTARG *extraout_EDX_10;
  VARIANTARG *extraout_EDX_11;
  VARIANTARG *extraout_EDX_12;
  VARIANTARG *extraout_EDX_13;
  VARIANTARG *extraout_EDX_14;
  VARIANTARG *extraout_EDX_15;
  VARIANTARG *extraout_EDX_16;
  VARIANTARG *extraout_EDX_17;
  VARIANTARG *extraout_EDX_18;
  VARIANTARG *extraout_EDX_19;
  VARIANTARG *extraout_EDX_20;
  VARIANTARG *extraout_EDX_21;
  VARIANTARG *extraout_EDX_22;
  VARIANTARG *extraout_EDX_23;
  VARIANTARG *extraout_EDX_24;
  VARIANTARG *extraout_EDX_25;
  VARIANTARG *extraout_EDX_26;
  VARIANTARG *extraout_EDX_27;
  VARIANTARG *extraout_EDX_28;
  VARIANTARG *extraout_EDX_29;
  VARIANTARG *extraout_EDX_30;
  VARIANTARG *extraout_EDX_31;
  VARIANTARG *extraout_EDX_32;
  VARIANTARG *extraout_EDX_33;
  VARIANTARG *extraout_EDX_34;
  VARIANTARG *extraout_EDX_35;
  VARIANTARG *extraout_EDX_36;
  VARIANTARG *extraout_EDX_37;
  VARIANTARG *extraout_EDX_38;
  VARIANTARG *extraout_EDX_39;
  VARIANTARG *extraout_EDX_40;
  VARIANTARG *extraout_EDX_41;
  VARIANTARG *extraout_EDX_42;
  VARIANTARG *extraout_EDX_43;
  VARIANTARG *extraout_EDX_44;
  VARIANTARG *extraout_EDX_45;
  VARIANTARG *extraout_EDX_46;
  VARIANTARG *extraout_EDX_47;
  VARIANTARG *extraout_EDX_48;
  VARIANTARG *extraout_EDX_49;
  VARIANTARG *extraout_EDX_50;
  VARIANTARG *extraout_EDX_51;
  VARIANTARG *extraout_EDX_52;
  VARIANTARG *extraout_EDX_53;
  VARIANTARG *extraout_EDX_54;
  VARIANTARG *extraout_EDX_55;
  VARIANTARG *extraout_EDX_56;
  VARIANTARG *extraout_EDX_57;
  VARIANTARG *extraout_EDX_58;
  VARIANTARG *extraout_EDX_59;
  VARIANTARG *extraout_EDX_60;
  VARIANTARG *extraout_EDX_61;
  VARIANTARG *extraout_EDX_62;
  VARIANTARG *extraout_EDX_63;
  VARIANTARG *extraout_EDX_64;
  VARIANTARG *extraout_EDX_65;
  VARIANTARG *extraout_EDX_66;
  VARIANTARG *extraout_EDX_67;
  VARIANTARG *extraout_EDX_68;
  VARIANTARG *extraout_EDX_69;
  VARIANTARG *extraout_EDX_70;
  VARIANTARG *extraout_EDX_71;
  VARIANTARG *extraout_EDX_72;
  VARIANTARG *extraout_EDX_73;
  VARIANTARG *extraout_EDX_74;
  undefined4 extraout_EDX_75;
  undefined3 uVar10;
  VARIANTARG *extraout_EDX_76;
  VARIANTARG *extraout_EDX_77;
  VARIANTARG *pVVar11;
  ULONG *in_FS_OFFSET;
  undefined1 uVar12;
  bool bVar13;
  undefined1 uVar14;
  char cVar15;
  char cVar16;
  float10 in_ST0;
  float10 fVar17;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 uStack_e;
  char cStack_d;
  VARIANTARG *pVStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  uStack_2c = &stack0xfffffffc;
  uVar5 = &stack0xfffffffc;
  iVar7 = 6;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  LOCK();
  pVVar8 = (VARIANTARG *)0x0;
  UNLOCK();
  pcStack_24 = thunk_FUN_004030e8;
  puStack_28 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&puStack_28;
  cStack_d = '\x01';
  pVVar9 = (VARIANTARG *)0x0;
  pcStack_30 = thunk_FUN_00402ef4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&uStack_34;
  UVar2 = URam00000004;
  uVar10 = (undefined3)((uint)param_2 >> 8);
  pVStack_c = param_2;
  piStack_8 = param_1;
  switch(param_4) {
  case 0:
    puVar3 = (uint *)(uint)*(byte *)(param_7 + 0xc);
    uVar14 = puVar3 < (uint *)0x18;
    switch(puVar3) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case (uint *)0x1:
      bVar1 = *(byte *)(param_6 + 0xc);
      uVar14 = bVar1 < 10;
      if ((bVar1 == 10) || (uVar14 = bVar1 < 0xe, bVar1 == 0xe)) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
        uVar5 = pcStack_24;
        FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
        puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
        uStack_e = !(bool)uVar14;
        pVVar8 = extraout_ECX;
        pVVar9 = extraout_EDX;
      }
      else {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
        uStack_e = (int)puVar3 <= (int)pVVar9;
        pVVar8 = extraout_ECX_00;
      }
      break;
    case (uint *)0x2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      uStack_e = (int)puVar3 <= (int)pVVar9;
      pVVar8 = extraout_ECX_01;
      break;
    case (uint *)0x3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      uStack_e = (int)puVar3 <= (int)pVVar9;
      pVVar8 = extraout_ECX_02;
      break;
    case (uint *)0x4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      uStack_e = (int)puVar3 <= (int)pVVar9;
      pVVar8 = extraout_ECX_03;
      break;
    case (uint *)0x5:
    case (uint *)0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      uStack_e = puVar3 <= *(uint **)&pVStack_c->n1;
      pVVar8 = extraout_ECX_04;
      pVVar9 = pVStack_c;
      break;
    case (uint *)0x6:
      pVVar4 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar4 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_05;
        pVVar9 = extraout_EDX_00;
        param_6 = UVar2;
      }
      uVar6 = (uint)*(byte *)(param_6 + 0xc);
      cVar16 = SBORROW4(uVar6,0x15);
      cVar15 = (int)(uVar6 - 0x15) < 0;
      switch(uVar6) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        puVar3 = (uint *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_07;
        pVVar9 = extraout_EDX_02;
        break;
      case 1:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)pVVar9 <= (int)puVar3;
        break;
      case 2:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar4->n1;
        uStack_e = (int)pVVar9 <= (int)puVar3;
        break;
      case 3:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar4->n1).n2.vt;
        uStack_e = (int)pVVar9 <= (int)puVar3;
        break;
      case 4:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar4->n1).n2.vt;
        uStack_e = (int)pVVar9 <= (int)puVar3;
        break;
      case 5:
      case 0x15:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = *(int *)&pVVar4->n1 <= (int)puVar3;
        break;
      case 6:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = *(int *)&pVVar4->n1 <= (int)puVar3;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        puVar3 = (uint *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar4);
        uStack_e = cVar16 == cVar15;
        pVVar8 = extraout_ECX_06;
        pVVar9 = extraout_EDX_01;
        break;
      case 0x12:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)pVVar9 <= (int)puVar3;
      }
      break;
    case (uint *)0x7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 != 0 || (in_ST0 == fVar17) != 0;
      pVVar8 = extraout_ECX_08;
      pVVar9 = extraout_EDX_03;
      break;
    case (uint *)0x8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 != 0 || (in_ST0 == fVar17) != 0;
      pVVar8 = extraout_ECX_09;
      pVVar9 = extraout_EDX_04;
      break;
    case (uint *)0x9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 == 0;
      pVVar8 = extraout_ECX_11;
      pVVar9 = extraout_EDX_06;
      break;
    case (uint *)0xa:
    case (uint *)0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      puVar3 = FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      uStack_e = !(bool)uVar14;
      pVVar8 = extraout_ECX_12;
      pVVar9 = extraout_EDX_07;
      break;
    case (uint *)0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      cVar16 = '\0';
      cVar15 = (char)puVar3 < '\0';
      if ((char)puVar3 == '\0') {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_14;
        pVVar9 = extraout_EDX_09;
      }
      else {
        puVar3 = (uint *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        uStack_e = cVar16 == cVar15;
        pVVar8 = extraout_ECX_15;
        pVVar9 = extraout_EDX_10;
      }
      break;
    case (uint *)0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = !(bool)uVar14;
      pVVar8 = extraout_ECX_13;
      pVVar9 = extraout_EDX_08;
      break;
    case (uint *)0x17:
      if (param_6 == param_7) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        puVar3 = (uint *)FUN_004319d4(0,(int)param_2,*(int *)(param_7 + 0x1c),&uStack_e);
        pVVar8 = extraout_ECX_16;
        pVVar9 = extraout_EDX_11;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (uint *)0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 == 0;
      pVVar8 = extraout_ECX_10;
      pVVar9 = extraout_EDX_05;
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)puVar3 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 1:
    puVar3 = (uint *)(uint)*(byte *)(param_7 + 0xc);
    uVar14 = puVar3 < (uint *)0x18;
    uVar12 = puVar3 == (uint *)0x18;
    switch(puVar3) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case (uint *)0x1:
      bVar1 = *(byte *)(param_6 + 0xc);
      uVar14 = bVar1 < 10;
      uVar12 = bVar1 == 10;
      if (!(bool)uVar12) {
        uVar14 = bVar1 < 0xe;
        uVar12 = bVar1 == 0xe;
        if (!(bool)uVar12) {
          uStack_2c = &stack0xfffffffc;
          pcStack_20 = (code *)&stack0xfffffffc;
          puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
          pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
          uStack_e = (int)pVVar9 <= (int)puVar3;
          pVVar8 = extraout_ECX_18;
          break;
        }
      }
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = (bool)uVar14 || (bool)uVar12;
      pVVar8 = extraout_ECX_17;
      pVVar9 = extraout_EDX_12;
      break;
    case (uint *)0x2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      uStack_e = (int)pVVar9 <= (int)puVar3;
      pVVar8 = extraout_ECX_19;
      break;
    case (uint *)0x3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      uStack_e = (int)pVVar9 <= (int)puVar3;
      pVVar8 = extraout_ECX_20;
      break;
    case (uint *)0x4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      uStack_e = (int)pVVar9 <= (int)puVar3;
      pVVar8 = extraout_ECX_21;
      break;
    case (uint *)0x5:
    case (uint *)0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      uStack_e = *(uint **)&pVStack_c->n1 <= puVar3;
      pVVar8 = extraout_ECX_22;
      pVVar9 = pVStack_c;
      break;
    case (uint *)0x6:
      pVVar4 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar4 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_23;
        pVVar9 = extraout_EDX_13;
        param_6 = UVar2;
      }
      uVar6 = (uint)*(byte *)(param_6 + 0xc);
      cVar16 = SBORROW4(uVar6,0x15);
      cVar15 = (int)(uVar6 - 0x15) < 0;
      uVar14 = uVar6 == 0x15;
      switch(uVar6) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        puVar3 = (uint *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_25;
        pVVar9 = extraout_EDX_15;
        break;
      case 1:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)puVar3 <= (int)pVVar9;
        break;
      case 2:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar4->n1;
        uStack_e = (int)puVar3 <= (int)pVVar9;
        break;
      case 3:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar4->n1).n2.vt;
        uStack_e = (int)puVar3 <= (int)pVVar9;
        break;
      case 4:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar4->n1).n2.vt;
        uStack_e = (int)puVar3 <= (int)pVVar9;
        break;
      case 5:
      case 0x15:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = (int)puVar3 <= *(int *)&pVVar4->n1;
        break;
      case 6:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = (int)puVar3 <= *(int *)&pVVar4->n1;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        puVar3 = (uint *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar4);
        uStack_e = (bool)uVar14 || cVar16 != cVar15;
        pVVar8 = extraout_ECX_24;
        pVVar9 = extraout_EDX_14;
        break;
      case 0x12:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)puVar3 <= (int)pVVar9;
      }
      break;
    case (uint *)0x7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 == 0;
      pVVar8 = extraout_ECX_26;
      pVVar9 = extraout_EDX_16;
      break;
    case (uint *)0x8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 == 0;
      pVVar8 = extraout_ECX_28;
      pVVar9 = extraout_EDX_18;
      break;
    case (uint *)0x9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 != 0 || (fVar17 == in_ST0) != 0;
      pVVar8 = extraout_ECX_29;
      pVVar9 = extraout_EDX_19;
      break;
    case (uint *)0xa:
    case (uint *)0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      puVar3 = FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      uStack_e = (bool)uVar14 || (bool)uVar12;
      pVVar8 = extraout_ECX_30;
      pVVar9 = extraout_EDX_20;
      break;
    case (uint *)0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      cVar16 = '\0';
      cVar15 = (char)puVar3 < '\0';
      bVar13 = (char)puVar3 == '\0';
      if (bVar13) {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_32;
        pVVar9 = extraout_EDX_22;
      }
      else {
        puVar3 = (uint *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        uStack_e = bVar13 || cVar16 != cVar15;
        pVVar8 = extraout_ECX_33;
        pVVar9 = extraout_EDX_23;
      }
      break;
    case (uint *)0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = (bool)uVar14 || (bool)uVar12;
      pVVar8 = extraout_ECX_31;
      pVVar9 = extraout_EDX_21;
      break;
    case (uint *)0x17:
      if (param_6 == param_7) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        puVar3 = (uint *)FUN_004319d4((int)param_2,0,*(int *)(param_7 + 0x1c),&uStack_e);
        pVVar8 = extraout_ECX_34;
        pVVar9 = extraout_EDX_24;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (uint *)0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 != 0 || (fVar17 == in_ST0) != 0;
      pVVar8 = extraout_ECX_27;
      pVVar9 = extraout_EDX_17;
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)puVar3 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 2:
    bVar1 = *(byte *)(param_7 + 0xc);
    uVar14 = bVar1 < 0x18;
    uVar12 = bVar1 == 0x18;
    switch(bVar1) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case 1:
      bVar1 = *(byte *)(param_6 + 0xc);
      uVar14 = bVar1 < 10;
      uVar12 = bVar1 == 10;
      if (!(bool)uVar12) {
        uVar14 = bVar1 < 0xe;
        uVar12 = bVar1 == 0xe;
        if (!(bool)uVar12) {
          uStack_2c = &stack0xfffffffc;
          pcStack_20 = (code *)&stack0xfffffffc;
          puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
          pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
          uStack_e = (int)puVar3 < (int)pVVar9;
          pVVar8 = extraout_ECX_36;
          break;
        }
      }
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = !(bool)uVar14 && !(bool)uVar12;
      pVVar8 = extraout_ECX_35;
      pVVar9 = extraout_EDX_25;
      break;
    case 2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      uStack_e = (int)puVar3 < (int)pVVar9;
      pVVar8 = extraout_ECX_37;
      break;
    case 3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      uStack_e = (int)puVar3 < (int)pVVar9;
      pVVar8 = extraout_ECX_38;
      break;
    case 4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      uStack_e = (int)puVar3 < (int)pVVar9;
      pVVar8 = extraout_ECX_39;
      break;
    case 5:
    case 0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      uStack_e = puVar3 < *(uint **)&pVStack_c->n1;
      pVVar8 = extraout_ECX_40;
      pVVar9 = pVStack_c;
      break;
    case 6:
      pVVar4 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar4 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_41;
        pVVar9 = extraout_EDX_26;
        param_6 = UVar2;
      }
      uVar6 = (uint)*(byte *)(param_6 + 0xc);
      cVar16 = SBORROW4(uVar6,0x15);
      cVar15 = (int)(uVar6 - 0x15) < 0;
      uVar14 = uVar6 == 0x15;
      switch(uVar6) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        puVar3 = (uint *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_43;
        pVVar9 = extraout_EDX_28;
        break;
      case 1:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)pVVar9 < (int)puVar3;
        break;
      case 2:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar4->n1;
        uStack_e = (int)pVVar9 < (int)puVar3;
        break;
      case 3:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar4->n1).n2.vt;
        uStack_e = (int)pVVar9 < (int)puVar3;
        break;
      case 4:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar4->n1).n2.vt;
        uStack_e = (int)pVVar9 < (int)puVar3;
        break;
      case 5:
      case 0x15:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = *(int *)&pVVar4->n1 < (int)puVar3;
        break;
      case 6:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = *(int *)&pVVar4->n1 < (int)puVar3;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        puVar3 = (uint *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar4);
        uStack_e = !(bool)uVar14 && cVar16 == cVar15;
        pVVar8 = extraout_ECX_42;
        pVVar9 = extraout_EDX_27;
        break;
      case 0x12:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)pVVar9 < (int)puVar3;
      }
      break;
    case 7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 != 0;
      pVVar8 = extraout_ECX_44;
      pVVar9 = extraout_EDX_29;
      break;
    case 8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = in_ST0 < fVar17 != 0;
      pVVar8 = extraout_ECX_45;
      pVVar9 = extraout_EDX_30;
      break;
    case 9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 == 0 && (fVar17 == in_ST0) == 0;
      pVVar8 = extraout_ECX_46;
      pVVar9 = extraout_EDX_31;
      break;
    case 10:
    case 0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      puVar3 = FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      uStack_e = !(bool)uVar14 && !(bool)uVar12;
      pVVar8 = extraout_ECX_48;
      pVVar9 = extraout_EDX_33;
      break;
    case 0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      cVar16 = '\0';
      cVar15 = (char)puVar3 < '\0';
      bVar13 = (char)puVar3 == '\0';
      if (bVar13) {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_50;
        pVVar9 = extraout_EDX_35;
      }
      else {
        puVar3 = (uint *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        uStack_e = !bVar13 && cVar16 == cVar15;
        pVVar8 = extraout_ECX_51;
        pVVar9 = extraout_EDX_36;
      }
      break;
    case 0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = !(bool)uVar14 && !(bool)uVar12;
      pVVar8 = extraout_ECX_49;
      pVVar9 = extraout_EDX_34;
      break;
    case 0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = fVar17 < in_ST0 == 0 && (fVar17 == in_ST0) == 0;
      pVVar8 = extraout_ECX_47;
      pVVar9 = extraout_EDX_32;
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)puVar3 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 3:
    uVar14 = *(byte *)(param_7 + 0xc) < 0x18;
    switch(*(byte *)(param_7 + 0xc)) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case 1:
      bVar1 = *(byte *)(param_6 + 0xc);
      uVar14 = bVar1 < 10;
      if ((bVar1 == 10) || (uVar14 = bVar1 < 0xe, bVar1 == 0xe)) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
        uVar5 = pcStack_24;
        FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
        puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
        pVVar8 = extraout_ECX_52;
        pVVar9 = extraout_EDX_37;
        uStack_e = uVar14;
      }
      else {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
        uStack_e = (int)pVVar9 < (int)puVar3;
        pVVar8 = extraout_ECX_53;
      }
      break;
    case 2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      pVVar8 = extraout_ECX_54;
      uStack_e = (int)pVVar9 < (int)puVar3;
      break;
    case 3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      pVVar8 = extraout_ECX_55;
      uStack_e = (int)pVVar9 < (int)puVar3;
      break;
    case 4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      pVVar8 = extraout_ECX_56;
      uStack_e = (int)pVVar9 < (int)puVar3;
      break;
    case 5:
    case 0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar8 = extraout_ECX_57;
      pVVar9 = pVStack_c;
      uStack_e = *(uint **)&pVStack_c->n1 < puVar3;
      break;
    case 6:
      pVVar4 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar4 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_58;
        pVVar9 = extraout_EDX_38;
        param_6 = UVar2;
      }
      uVar6 = (uint)*(byte *)(param_6 + 0xc);
      cVar16 = SBORROW4(uVar6,0x15);
      cVar15 = (int)(uVar6 - 0x15) < 0;
      switch(uVar6) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        puVar3 = (uint *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_60;
        pVVar9 = extraout_EDX_40;
        break;
      case 1:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)puVar3 < (int)pVVar9;
        break;
      case 2:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar4->n1;
        uStack_e = (int)puVar3 < (int)pVVar9;
        break;
      case 3:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar4->n1).n2.vt;
        uStack_e = (int)puVar3 < (int)pVVar9;
        break;
      case 4:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar4->n1).n2.vt;
        uStack_e = (int)puVar3 < (int)pVVar9;
        break;
      case 5:
      case 0x15:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = (int)puVar3 < *(int *)&pVVar4->n1;
        break;
      case 6:
        puVar3 = *(uint **)&pVStack_c->n1;
        uStack_e = (int)puVar3 < *(int *)&pVVar4->n1;
        break;
      case 0x10:
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        puVar3 = (uint *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar4);
        uStack_e = cVar16 != cVar15;
        pVVar8 = extraout_ECX_59;
        pVVar9 = extraout_EDX_39;
        break;
      case 0x12:
        puVar3 = *(uint **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar4->n1;
        uStack_e = (int)puVar3 < (int)pVVar9;
      }
      break;
    case 7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      pVVar8 = extraout_ECX_61;
      pVVar9 = extraout_EDX_41;
      uStack_e = in_ST0 < fVar17 == 0 && (in_ST0 == fVar17) == 0;
      break;
    case 8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(in_ST0 < fVar17) << 8 |
                                (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10 |
                                (ushort)(in_ST0 == fVar17) << 0xe);
      pVVar8 = extraout_ECX_62;
      pVVar9 = extraout_EDX_42;
      uStack_e = in_ST0 < fVar17 == 0 && (in_ST0 == fVar17) == 0;
      break;
    case 9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      pVVar8 = extraout_ECX_64;
      pVVar9 = extraout_EDX_44;
      uStack_e = fVar17 < in_ST0 != 0;
      break;
    case 10:
    case 0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      puVar3 = FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      pVVar8 = extraout_ECX_65;
      pVVar9 = extraout_EDX_45;
      uStack_e = uVar14;
      break;
    case 0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      puVar3 = (uint *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      cVar16 = '\0';
      cVar15 = (char)puVar3 < '\0';
      if ((char)puVar3 == '\0') {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_67;
        pVVar9 = extraout_EDX_47;
      }
      else {
        puVar3 = (uint *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        pVVar8 = extraout_ECX_68;
        pVVar9 = extraout_EDX_48;
        uStack_e = cVar16 != cVar15;
      }
      break;
    case 0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      puVar3 = FUN_00403708((uint *)uVar5,puStack_28);
      pVVar8 = extraout_ECX_66;
      pVVar9 = extraout_EDX_46;
      uStack_e = uVar14;
      break;
    case 0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      puVar3 = (uint *)CONCAT22((short)((uint)pVStack_c >> 0x10),
                                (ushort)(fVar17 < in_ST0) << 8 |
                                (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10 |
                                (ushort)(fVar17 == in_ST0) << 0xe);
      pVVar8 = extraout_ECX_63;
      pVVar9 = extraout_EDX_43;
      uStack_e = fVar17 < in_ST0 != 0;
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)puVar3 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 4:
    pVVar4 = (VARIANTARG *)(uint)*(byte *)(param_7 + 0xc);
    uVar14 = pVVar4 == (VARIANTARG *)0x1a;
    switch(pVVar4) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case (VARIANTARG *)0x1:
      if ((*(char *)(param_6 + 0xc) == '\n') || (*(char *)(param_6 + 0xc) == '\x0e')) {
        uVar14 = 1;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
        uVar5 = pcStack_24;
        FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
        pVVar4 = (VARIANTARG *)FUN_00403708((uint *)uVar5,puStack_28);
        uStack_e = !(bool)uVar14;
        pVVar8 = extraout_ECX_69;
        pVVar9 = extraout_EDX_49;
      }
      else {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
        uStack_e = pVVar4 != pVVar9;
        pVVar8 = extraout_ECX_70;
      }
      break;
    case (VARIANTARG *)0x2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      uStack_e = pVVar4 != pVVar9;
      pVVar8 = extraout_ECX_71;
      break;
    case (VARIANTARG *)0x3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      uStack_e = pVVar4 != pVVar9;
      pVVar8 = extraout_ECX_72;
      break;
    case (VARIANTARG *)0x4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      uStack_e = pVVar4 != pVVar9;
      pVVar8 = extraout_ECX_73;
      break;
    case (VARIANTARG *)0x5:
    case (VARIANTARG *)0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      uStack_e = pVVar4 != *(VARIANTARG **)&pVStack_c->n1;
      pVVar8 = extraout_ECX_74;
      pVVar9 = pVStack_c;
      break;
    case (VARIANTARG *)0x6:
      pVVar11 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar11 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_75;
        pVVar9 = extraout_EDX_50;
        param_6 = UVar2;
      }
      uVar14 = *(char *)(param_6 + 0xc) == '\x15';
      switch(*(char *)(param_6 + 0xc)) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        pVVar4 = (VARIANTARG *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_77;
        pVVar9 = extraout_EDX_52;
        break;
      case '\x01':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar11->n1;
        uStack_e = pVVar4 != pVVar9;
        break;
      case '\x02':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar11->n1;
        uStack_e = pVVar4 != pVVar9;
        break;
      case '\x03':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar11->n1).n2.vt;
        uStack_e = pVVar4 != pVVar9;
        break;
      case '\x04':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar11->n1).n2.vt;
        uStack_e = pVVar4 != pVVar9;
        break;
      case '\x05':
      case '\x15':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        uStack_e = pVVar4 != *(VARIANTARG **)&pVVar11->n1;
        break;
      case '\x06':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        uStack_e = pVVar4 != *(VARIANTARG **)&pVVar11->n1;
        break;
      case '\x10':
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        pVVar4 = (VARIANTARG *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar11);
        uStack_e = !(bool)uVar14;
        pVVar8 = extraout_ECX_76;
        pVVar9 = extraout_EDX_51;
        break;
      case '\x12':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar11->n1;
        uStack_e = pVVar4 != pVVar9;
      }
      break;
    case (VARIANTARG *)0x7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(in_ST0 < fVar17) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10
                        | (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = (in_ST0 == fVar17) == 0;
      pVVar8 = extraout_ECX_78;
      pVVar9 = extraout_EDX_53;
      break;
    case (VARIANTARG *)0x8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(in_ST0 < fVar17) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10
                        | (ushort)(in_ST0 == fVar17) << 0xe);
      uStack_e = (in_ST0 == fVar17) == 0;
      pVVar8 = extraout_ECX_79;
      pVVar9 = extraout_EDX_54;
      break;
    case (VARIANTARG *)0x9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(fVar17 < in_ST0) << 8 | (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10
                        | (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = (fVar17 == in_ST0) == 0;
      pVVar8 = extraout_ECX_80;
      pVVar9 = extraout_EDX_55;
      break;
    case (VARIANTARG *)0xa:
    case (VARIANTARG *)0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      pVVar4 = (VARIANTARG *)FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      uStack_e = !(bool)uVar14;
      pVVar8 = extraout_ECX_82;
      pVVar9 = extraout_EDX_57;
      break;
    case (VARIANTARG *)0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      bVar13 = (char)pVVar4 == '\0';
      if (bVar13) {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_84;
        pVVar9 = extraout_EDX_59;
      }
      else {
        pVVar4 = (VARIANTARG *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        uStack_e = !bVar13;
        pVVar8 = extraout_ECX_85;
        pVVar9 = extraout_EDX_60;
      }
      break;
    case (VARIANTARG *)0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      pVVar4 = (VARIANTARG *)FUN_00403708((uint *)uVar5,puStack_28);
      uStack_e = !(bool)uVar14;
      pVVar8 = extraout_ECX_83;
      pVVar9 = extraout_EDX_58;
      break;
    case (VARIANTARG *)0x17:
      if (param_6 == param_7) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        uVar5 = FUN_00431a08((int)param_2,0,*(int *)(param_7 + 0x1c),&uStack_e);
        pVVar4 = (VARIANTARG *)(CONCAT31((int3)((uint)uVar5 >> 8),uStack_e) ^ 1);
        uStack_e = SUB41(pVVar4,0);
        pVVar8 = extraout_ECX_86;
        pVVar9 = extraout_EDX_61;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (VARIANTARG *)0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(fVar17 < in_ST0) << 8 | (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10
                        | (ushort)(fVar17 == in_ST0) << 0xe);
      uStack_e = (fVar17 == in_ST0) == 0;
      pVVar8 = extraout_ECX_81;
      pVVar9 = extraout_EDX_56;
      break;
    case (VARIANTARG *)0x19:
      if (*(char *)(param_6 + 0xc) == '\x19') {
        pVVar4 = *(VARIANTARG **)&param_2->n1;
        uStack_e = pVVar4 != pVRam00000000;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (VARIANTARG *)0x1a:
      if (*(char *)(param_6 + 0xc) == '\x1a') {
        pVVar4 = *(VARIANTARG **)&param_2->n1;
        uStack_e = pVVar4 != pVRam00000000;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)pVVar4 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 5:
    pVVar4 = (VARIANTARG *)(uint)*(byte *)(param_7 + 0xc);
    uVar14 = pVVar4 == (VARIANTARG *)0x1a;
    switch(pVVar4) {
    default:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    case (VARIANTARG *)0x1:
      if ((*(char *)(param_6 + 0xc) == '\n') || (*(char *)(param_6 + 0xc) == '\x0e')) {
        uVar14 = 1;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
        uVar5 = pcStack_24;
        FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
        pVVar4 = (VARIANTARG *)FUN_00403708((uint *)uVar5,puStack_28);
        pVVar8 = extraout_ECX_87;
        pVVar9 = extraout_EDX_62;
        uStack_e = uVar14;
      }
      else {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVStack_c->n1;
        pVVar8 = extraout_ECX_88;
        uStack_e = pVVar4 == pVVar9;
      }
      break;
    case (VARIANTARG *)0x2:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)*(char *)&pVStack_c->n1;
      pVVar8 = extraout_ECX_89;
      uStack_e = pVVar4 == pVVar9;
      break;
    case (VARIANTARG *)0x3:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(uint)(pVStack_c->n1).n2.vt;
      pVVar8 = extraout_ECX_90;
      uStack_e = pVVar4 == pVVar9;
      break;
    case (VARIANTARG *)0x4:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434e54((VARIANTARG *)0x0,param_6);
      pVVar9 = (VARIANTARG *)(int)(short)(pVStack_c->n1).n2.vt;
      pVVar8 = extraout_ECX_91;
      uStack_e = pVVar4 == pVVar9;
      break;
    case (VARIANTARG *)0x5:
    case (VARIANTARG *)0x15:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_00434a74((VARIANTARG *)0x0,param_6);
      pVVar8 = extraout_ECX_92;
      pVVar9 = pVStack_c;
      uStack_e = pVVar4 == *(VARIANTARG **)&pVStack_c->n1;
      break;
    case (VARIANTARG *)0x6:
      pVVar11 = pVVar8;
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      if ((*(char *)(param_6 + 0xc) == '\r') &&
         ((pVVar11 = pVRam00000000, pVRam00000000 == (VARIANTARG *)0x0 ||
          (param_6 = UVar2, uStack_2c = &stack0xfffffffc, pcStack_20 = (code *)&stack0xfffffffc,
          URam00000004 == 0)))) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        iVar7 = FUN_00409288(0x406710,1,(undefined4 *)(DelphiMetadata_00437ffc + 8));
        FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_93;
        pVVar9 = extraout_EDX_63;
        param_6 = UVar2;
      }
      uVar14 = *(char *)(param_6 + 0xc) == '\x15';
      switch(*(char *)(param_6 + 0xc)) {
      default:
        iVar7 = FUN_00409288(0x406710,CONCAT31((int3)((uint)pVVar9 >> 8),1),
                             (undefined4 *)(DelphiMetadata_00437ffc + 8));
        pVVar4 = (VARIANTARG *)FUN_004031a0(iVar7);
        pVVar8 = extraout_ECX_95;
        pVVar9 = extraout_EDX_65;
        break;
      case '\x01':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar11->n1;
        uStack_e = pVVar4 == pVVar9;
        break;
      case '\x02':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)*(char *)&pVVar11->n1;
        uStack_e = pVVar4 == pVVar9;
        break;
      case '\x03':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)(pVVar11->n1).n2.vt;
        uStack_e = pVVar4 == pVVar9;
        break;
      case '\x04':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(int)(short)(pVVar11->n1).n2.vt;
        uStack_e = pVVar4 == pVVar9;
        break;
      case '\x05':
      case '\x15':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        uStack_e = pVVar4 == *(VARIANTARG **)&pVVar11->n1;
        break;
      case '\x06':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        uStack_e = pVVar4 == *(VARIANTARG **)&pVVar11->n1;
        break;
      case '\x10':
        FUN_004041e0((VARIANTARG *)&stack0xffffffc8,*(uint *)&pVStack_c->n1);
        pVVar4 = (VARIANTARG *)FUN_004046d0((VARIANTARG *)&stack0xffffffc8,pVVar11);
        pVVar8 = extraout_ECX_94;
        pVVar9 = extraout_EDX_64;
        uStack_e = uVar14;
        break;
      case '\x12':
        pVVar4 = *(VARIANTARG **)&pVStack_c->n1;
        pVVar9 = (VARIANTARG *)(uint)*(byte *)&pVVar11->n1;
        uStack_e = pVVar4 == pVVar9;
      }
      break;
    case (VARIANTARG *)0x7:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(float *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(in_ST0 < fVar17) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10
                        | (ushort)(in_ST0 == fVar17) << 0xe);
      pVVar8 = extraout_ECX_96;
      pVVar9 = extraout_EDX_66;
      uStack_e = (in_ST0 == fVar17) != 0;
      break;
    case (VARIANTARG *)0x8:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = (float10)*(double *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(in_ST0 < fVar17) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar17)) << 10
                        | (ushort)(in_ST0 == fVar17) << 0xe);
      pVVar8 = extraout_ECX_97;
      pVVar9 = extraout_EDX_67;
      uStack_e = (in_ST0 == fVar17) != 0;
      break;
    case (VARIANTARG *)0x9:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      fVar17 = *(float10 *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(fVar17 < in_ST0) << 8 | (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10
                        | (ushort)(fVar17 == in_ST0) << 0xe);
      pVVar8 = extraout_ECX_98;
      pVVar9 = extraout_EDX_68;
      uStack_e = (fVar17 == in_ST0) != 0;
      break;
    case (VARIANTARG *)0xa:
    case (VARIANTARG *)0xe:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&pcStack_24);
      pVVar4 = (VARIANTARG *)FUN_00403708(*(uint **)&pVStack_c->n1,(uint *)pcStack_24);
      pVVar8 = extraout_ECX_x00100;
      pVVar9 = extraout_EDX_70;
      uStack_e = uVar14;
      break;
    case (VARIANTARG *)0x10:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      pVVar4 = (VARIANTARG *)FUN_0043f8cc((VARIANTARG *)0x0,param_6,(VARIANT *)&pcStack_20);
      uVar14 = (char)pVVar4 == '\0';
      if ((bool)uVar14) {
        cStack_d = '\0';
        pVVar8 = extraout_ECX_x00102;
        pVVar9 = extraout_EDX_72;
      }
      else {
        pVVar4 = (VARIANTARG *)FUN_004046d0(pVStack_c,(VARIANTARG *)&pcStack_20);
        pVVar8 = extraout_ECX_x00103;
        pVVar9 = extraout_EDX_73;
        uStack_e = uVar14;
      }
      break;
    case (VARIANTARG *)0x12:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&pcStack_24,CONCAT31(uVar10,*(undefined1 *)&param_2->n1));
      uVar5 = pcStack_24;
      FUN_00434f34((VARIANTARG *)0x0,param_6,(int *)&puStack_28);
      pVVar4 = (VARIANTARG *)FUN_00403708((uint *)uVar5,puStack_28);
      pVVar8 = extraout_ECX_x00101;
      pVVar9 = extraout_EDX_71;
      uStack_e = uVar14;
      break;
    case (VARIANTARG *)0x17:
      if (param_6 == param_7) {
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        pVVar4 = (VARIANTARG *)FUN_00431a08((int)param_2,0,*(int *)(param_7 + 0x1c),&uStack_e);
        pVVar8 = extraout_ECX_x00104;
        pVVar9 = extraout_EDX_74;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (VARIANTARG *)0x18:
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434b54((VARIANTARG *)0x0,param_6);
      in_ST0 = in_ST0 * (float10)10000.0;
      fVar17 = (float10)*(longlong *)&pVStack_c->n1;
      pVVar4 = (VARIANTARG *)
               CONCAT22((short)((uint)pVStack_c >> 0x10),
                        (ushort)(fVar17 < in_ST0) << 8 | (ushort)(NAN(fVar17) || NAN(in_ST0)) << 10
                        | (ushort)(fVar17 == in_ST0) << 0xe);
      pVVar8 = extraout_ECX_99;
      pVVar9 = extraout_EDX_69;
      uStack_e = (fVar17 == in_ST0) != 0;
      break;
    case (VARIANTARG *)0x19:
      if (*(char *)(param_6 + 0xc) == '\x19') {
        pVVar4 = *(VARIANTARG **)&param_2->n1;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        uStack_e = pVVar4 == pVRam00000000;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
      break;
    case (VARIANTARG *)0x1a:
      if (*(char *)(param_6 + 0xc) == '\x1a') {
        pVVar4 = *(VARIANTARG **)&param_2->n1;
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
        uStack_e = pVVar4 == pVRam00000000;
      }
      else {
        cStack_d = '\0';
        uStack_2c = &stack0xfffffffc;
        pcStack_20 = (code *)&stack0xfffffffc;
      }
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    FUN_00436588(CONCAT31((int3)((uint)pVVar4 >> 8),uStack_e),&cStack_d,pVVar8,(int)&stack0xfffffffc
                );
    break;
  case 6:
    if (*(char *)(param_6 + 0xc) != '\x17') {
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    uStack_2c = &stack0xfffffffc;
    pcStack_20 = (code *)&stack0xfffffffc;
    uVar6 = FUN_00434a74(param_2,param_7);
    uVar10 = (undefined3)((uint)extraout_EDX_75 >> 8);
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31(uVar10,0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    if (*(uint *)(param_6 + 0x18) <= uVar6) {
      FUN_00434a3c(piStack_8,CONCAT31(uVar10,0x12));
      cStack_d = '\0';
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    uVar5 = FUN_00431a34(uVar6,0,&uStack_e);
    FUN_00436588(CONCAT31((int3)((uint)uVar5 >> 8),uStack_e),&cStack_d,extraout_ECX_x00105,
                 (int)&stack0xfffffffc);
    break;
  case 7:
    if (*(char *)(param_7 + 0xc) != '\x19') {
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00434a3c(param_1,0xc);
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    if (*(char *)(param_6 + 0xc) == '\x05') {
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
      iVar7 = FUN_00431250(param_1[0xb],(uint)pVRam00000000);
      if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\x19')) {
        cStack_d = '\0';
        pVVar9 = extraout_EDX_76;
      }
      else {
        uVar6 = FUN_00436518((int)piStack_8,*(int **)&pVStack_c->n1,iVar7);
        FUN_00436588(uVar6,&cStack_d,extraout_ECX_x00106,uVar5);
        pVVar9 = extraout_EDX_77;
      }
    }
    else {
      cStack_d = '\0';
      uStack_2c = &stack0xfffffffc;
      pcStack_20 = (code *)&stack0xfffffffc;
    }
    if (cStack_d == '\0') {
      FUN_00434a3c(piStack_8,CONCAT31((int3)((uint)pVVar9 >> 8),0xc));
      *in_FS_OFFSET = uStack_34;
      FUN_00437fbb();
      return;
    }
    break;
  default:
    cStack_d = '\0';
    FUN_00434a3c(param_1,6);
    *in_FS_OFFSET = uStack_34;
    FUN_00437fbb();
    return;
  }
  *in_FS_OFFSET = uStack_34;
  FUN_00437fbb();
  return;
}


