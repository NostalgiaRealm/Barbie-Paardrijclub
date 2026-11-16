
/* ==== FUN_0046a364 @ 0046a364 ==== 
 * signature: undefined __register FUN_0046a364(undefined4 param_1, undefined4 param_2)
 * body: 0046a364-0046aa8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046a364(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  VARIANTARG *pVVar7;
  UINT UVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  HKEY extraout_ECX_00;
  HKEY extraout_ECX_01;
  HKEY extraout_ECX_02;
  HKEY extraout_ECX_03;
  HKEY extraout_ECX_04;
  HKEY extraout_ECX_05;
  HKEY pHVar10;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined *puVar11;
  ushort uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  
  if ((((DAT_0047f141 != '\0') && (1 < *(int *)(DAT_0047f0c8 + 8))) && (DAT_0047ef15 == '\0')) &&
     (DAT_0047ef16 == '\0')) {
    cVar2 = FUN_00465dd4(DAT_0047f0c8,param_2);
    if (cVar2 == '\0') {
      FUN_0040925c();
    }
  }
  while( true ) {
    cVar2 = FUN_00455ed4(DAT_0047efdc);
    if (cVar2 == '\0') break;
    uVar12 = 1;
    FUN_00454a58(0x88,DAT_0047ef94,(int *)(unaff_EBP + -0x1b8));
    iVar4 = FUN_0042cd18(*(undefined **)(unaff_EBP + -0x1b8),DAT_0047ed90,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),2),uVar12);
    if (iVar4 != 1) {
      FUN_0040925c();
    }
  }
  FUN_0042d9b4((int *)(unaff_EBP + -0x1b8));
  FUN_004034d4((int *)&DAT_0047ef68,*(undefined4 **)(unaff_EBP + -0x1b8));
  FUN_0042d9e0((int *)(unaff_EBP + -0x1b8));
  FUN_004034d4((int *)&DAT_0047ef6c,*(undefined4 **)(unaff_EBP + -0x1b8));
  if (DAT_0047b0dc == 2) {
    FUN_0042d338(DelphiKnownData_0046abfd + 0x2c3,(int *)(unaff_EBP + -0x1b8));
    FUN_004034d4((int *)&DAT_0047ef70,*(undefined4 **)(unaff_EBP + -0x1b8));
  }
  else {
    FUN_00403484((int *)&DAT_0047ef70);
  }
  if (DAT_0047ef70 == (undefined4 *)0x0) {
    FUN_004074a4(DAT_0047ef68,(int *)(unaff_EBP + -0x1b8));
    FUN_004034d4((int *)&DAT_0047ef70,*(undefined4 **)(unaff_EBP + -0x1b8));
    if (DAT_0047ef70 == (undefined4 *)0x0) {
      FUN_004034d4((int *)&DAT_0047ef70,(undefined4 *)(DelphiKnownData_0046abfd + 0x2d7));
    }
  }
  FUN_0046900c((int *)(unaff_EBP + -0x1b8));
  FUN_004034d4(&DAT_0047ef64,*(undefined4 **)(unaff_EBP + -0x1b8));
  FUN_004691d4();
  pHVar10 = extraout_ECX_00;
  uVar13 = extraout_EDX;
  if ((DAT_0047f08b & 1) != 0) {
    FUN_0046957c();
    pHVar10 = extraout_ECX_01;
    uVar13 = extraout_EDX_00;
  }
  FUN_0042df44((int *)(unaff_EBP + -0x1b8),uVar13,pHVar10);
  FUN_004034d4(&DAT_0047ef78,*(undefined4 **)(unaff_EBP + -0x1b8));
  pHVar10 = extraout_ECX_02;
  uVar13 = extraout_EDX_01;
  if (DAT_0047ef78 == 0) {
    FUN_00403644(&DAT_0047ef78,DAT_0047ef70,(undefined4 *)(DelphiKnownData_0046abfd + 0x2e3));
    pHVar10 = extraout_ECX_03;
    uVar13 = extraout_EDX_02;
  }
  FUN_0042df68((int *)(unaff_EBP + -0x1b8),uVar13,pHVar10);
  FUN_004034d4(&DAT_0047ef7c,*(undefined4 **)(unaff_EBP + -0x1b8));
  uVar13 = extraout_EDX_03;
  if (DAT_0047ef7c == 0) {
    FUN_0042d548(DAT_0047ef78,(int *)(unaff_EBP + -0x1b8));
    FUN_00403644(&DAT_0047ef7c,*(undefined4 **)(unaff_EBP + -0x1b8),
                 (undefined4 *)(DelphiKnownData_0046abfd + 0x2fb));
    uVar13 = extraout_EDX_04;
  }
  FUN_0046828c(0,CONCAT31((int3)((uint)uVar13 >> 8),5),0,(int *)(unaff_EBP + -0x1b8));
  FUN_004034d4(&DAT_0047ef74,*(undefined4 **)(unaff_EBP + -0x1b8));
  if (DAT_0047ef74 == 0) {
    FUN_004034d4(&DAT_0047ef74,DAT_0047ef6c);
  }
  FUN_0042d548(DAT_0047ef7c,(int *)(unaff_EBP + -0x1b8));
  FUN_00403644(&DAT_0047ef80,*(undefined4 **)(unaff_EBP + -0x1b8),
               (undefined4 *)(DelphiKnownData_0046abfd + 0x313));
  if (DAT_0047f143 == '\0') {
    FUN_0042d548((int)DAT_0047ef68,(int *)(unaff_EBP + -0x1b8));
    uVar3 = FUN_00403644(&DAT_0047ef84,*(undefined4 **)(unaff_EBP + -0x1b8),
                         (undefined4 *)(DelphiKnownData_0046abfd + 0x343));
    pHVar10 = extraout_ECX_05;
    uVar13 = extraout_EDX_06;
  }
  else {
    FUN_0042d548((int)DAT_0047ef6c,(int *)(unaff_EBP + -0x1b8));
    uVar3 = FUN_00403644(&DAT_0047ef84,*(undefined4 **)(unaff_EBP + -0x1b8),
                         (undefined4 *)(DelphiKnownData_0046abfd + 0x333));
    pHVar10 = extraout_ECX_04;
    uVar13 = extraout_EDX_05;
  }
  FUN_00469718(uVar3,uVar13,pHVar10);
  FUN_004034d4(&DAT_0047f168,DAT_0047ef9c);
  iVar4 = FUN_004035f8(DAT_0047f168);
  if (0x39 < iVar4) {
    uVar13 = 1;
    *(int *)(unaff_EBP + -0x1c8) = DAT_0047f168;
    *(undefined1 *)(unaff_EBP + -0x1c4) = 0xb;
    iVar4 = FUN_004035f8(DAT_0047f168);
    pbVar5 = (byte *)FUN_004037c8(&DAT_0047f168);
    uVar6 = FUN_00450990(pbVar5,iVar4);
    *(uint *)(unaff_EBP + -0x1c0) = uVar6;
    *(undefined1 *)(unaff_EBP + -0x1bc) = 0;
    FUN_00407fb4(&DAT_0047f168,DelphiKnownData_0046abfd + 0x357,unaff_EBP + -0x1c8,uVar13);
  }
  iVar4 = FUN_004035f8(DAT_0047efec);
  if (iVar4 < 1) {
    FUN_004698fc(DAT_0047f147,DAT_0047f148);
  }
  else {
    DAT_0047f178 = FUN_00479720(0x4792b8,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                                extraout_ECX_06);
    *(code **)(DAT_0047f178 + 8) = FUN_004689b4;
    *(code **)(DAT_0047f178 + 0xc) = FUN_00468a9c;
    *(code **)(DAT_0047f178 + 0x10) = FUN_00468aa8;
    *(code **)(DAT_0047f178 + 0x14) = FUN_00468ab4;
    FUN_004797d8(DAT_0047f178,DAT_0047efec,DAT_0047eecc);
    if (DAT_0047f147 == '\0') {
      DAT_0047f147 = FUN_00479858(DAT_0047f178,DelphiKnownData_0046abfd + 0x36b);
    }
    if (DAT_0047f148 == '\0') {
      DAT_0047f148 = FUN_00479858(DAT_0047f178,DelphiKnownData_0046abfd + 899);
    }
    FUN_004698fc(DAT_0047f147,DAT_0047f148);
    *(undefined4 *)(unaff_EBP + -0x1d0) = 0;
    *(undefined1 *)(unaff_EBP + -0x1cc) = 0xb;
    cVar2 = FUN_004799bc(DAT_0047f178,DelphiKnownData_0046abfd + 0x397,unaff_EBP + -0x1d0,1,'\0',0);
    if (cVar2 == '\0') {
      FUN_0040925c();
    }
  }
  if (-1 < DAT_0047f0d0[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d0[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      puVar14 = (undefined *)0x0;
      iVar4 = FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
      puVar11 = *(undefined **)(iVar4 + 8);
      iVar4 = FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
      cVar2 = FUN_00466340((int *)0x0,(int *)0x0,(undefined *)0x0,*(byte **)(iVar4 + 0xc),puVar11,
                           puVar14);
      if (cVar2 == '\0') {
        pVVar7 = (VARIANTARG *)FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
        FUN_00465b80(pVVar7,DAT_0047d02c);
        FUN_0040ba1c(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10),0);
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  FUN_0040ba60(DAT_0047f0d0);
  if (-1 < DAT_0047f0d4[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d4[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      puVar14 = (undefined *)0x0;
      iVar4 = FUN_0040b954(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10));
      puVar11 = *(undefined **)(iVar4 + 0xc);
      iVar4 = FUN_0040b954(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10));
      cVar2 = FUN_00466340((int *)0x0,(int *)0x0,(undefined *)0x0,*(byte **)(iVar4 + 0x10),puVar11,
                           puVar14);
      if (cVar2 == '\0') {
        pVVar7 = (VARIANTARG *)FUN_0040b954(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10));
        FUN_00465b80(pVVar7,DAT_0047d030);
        FUN_0040ba1c(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10),0);
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  FUN_0040ba60(DAT_0047f0d4);
  if (-1 < DAT_0047f0d8[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d8[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      puVar14 = (undefined *)0x0;
      iVar4 = FUN_0040b954(DAT_0047f0d8,*(int *)(unaff_EBP + -0x10));
      puVar11 = *(undefined **)(iVar4 + 0x10);
      iVar4 = FUN_0040b954(DAT_0047f0d8,*(int *)(unaff_EBP + -0x10));
      cVar2 = FUN_00466340((int *)0x0,(int *)0x0,(undefined *)0x0,*(byte **)(iVar4 + 0x14),puVar11,
                           puVar14);
      if (cVar2 == '\0') {
        pVVar7 = (VARIANTARG *)FUN_0040b954(DAT_0047f0d8,*(int *)(unaff_EBP + -0x10));
        FUN_00465b80(pVVar7,DAT_0047d034);
        FUN_0040ba1c(DAT_0047f0d8,*(int *)(unaff_EBP + -0x10),0);
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  FUN_0040ba60(DAT_0047f0d8);
  DAT_0047f14b = 0;
  if (-1 < DAT_0047f0d0[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d0[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      iVar4 = FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
      if ((*(byte *)(iVar4 + 0x24) & 1) != 0) {
        DAT_0047f14b = 1;
        break;
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  DAT_0047f14c = DAT_0047f0d4[2] != 0;
  DAT_0047f142 = DAT_0047f0e8[2] != 0;
  DAT_0047f14e = 0;
  if (-1 < DAT_0047f0e8[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0e8[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      iVar4 = FUN_0040b954(DAT_0047f0e8,*(int *)(unaff_EBP + -0x10));
      if (*(int *)(iVar4 + 0x1c) != 0) {
        DAT_0047f14e = 1;
        break;
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  DAT_0047f14d = DAT_0047f0d8[2] != 0;
  UVar8 = SetErrorMode(1);
  *(UINT *)(unaff_EBP + -0x18) = UVar8;
  uVar13 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  _DAT_0047f158 = DAT_0047f074;
  _DAT_0047f15c = DAT_0047f078;
  if (-1 < DAT_0047f0e0[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0e0[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      uVar3 = FUN_0040b954(DAT_0047f0e0,*(int *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -0x28) = uVar3;
      if (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x38) == -1) {
        pcStack_14 = thunk_FUN_00402ef4;
        uStack_18 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_18;
        FUN_00467f7c(**(int **)(unaff_EBP + -0x28),(int *)(unaff_EBP + -0x1b8));
        FUN_0046838c(*(undefined **)(unaff_EBP + -0x1b8),(uint *)(unaff_EBP + -0x1d0));
        iVar4 = *(int *)(unaff_EBP + -0x28);
        *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(unaff_EBP + -0x1d0);
        *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(unaff_EBP + -0x1cc);
        *in_FS_OFFSET = uStack_18;
        FUN_0046aa99();
        return;
      }
      if (((*(int *)(*(int *)(unaff_EBP + -0x28) + 0xc) == 0) &&
          (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x10) == 0)) &&
         (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x18) == 0)) {
        iVar4 = FUN_0040b954(DAT_0047f0e4,*(int *)(*(int *)(unaff_EBP + -0x28) + 0x38));
        FUN_00430d1c((uint *)&DAT_0047f158,(uint *)(iVar4 + 0x14));
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  if (-1 < DAT_0047f0d4[2] + -1) {
    *(undefined4 *)(unaff_EBP + -0x24) = DAT_0047f0d4[2];
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      puVar9 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,*(int *)(unaff_EBP + -0x10));
      FUN_004683f8(*puVar9,puVar9 + 5,(uint *)(unaff_EBP + -0x1d0));
      *(undefined4 *)((int)puVar9 + 0x36) = *(undefined4 *)(unaff_EBP + -0x1d0);
      *(undefined4 *)((int)puVar9 + 0x3a) = *(undefined4 *)(unaff_EBP + -0x1cc);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar1 = (int *)(unaff_EBP + -0x24);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  iVar4 = DAT_0047f0d0[2];
  if (0 < iVar4) {
    if (-1 < iVar4 + -1) {
      *(int *)(unaff_EBP + -0x24) = iVar4;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      do {
        puVar9 = (undefined4 *)FUN_0040b954(DAT_0047f0d0,*(int *)(unaff_EBP + -0x10));
        FUN_004684a4(*puVar9,(*(byte *)(puVar9 + 9) & 1) != 0,(uint *)(unaff_EBP + -0x1d0));
        *(undefined4 *)((int)puVar9 + 0x26) = *(undefined4 *)(unaff_EBP + -0x1d0);
        *(undefined4 *)((int)puVar9 + 0x2a) = *(undefined4 *)(unaff_EBP + -0x1cc);
        if (*(int *)(unaff_EBP + -0x10) == 0) {
LAB_0046ab87:
          *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)((int)puVar9 + 0x26);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)((int)puVar9 + 0x2a);
        }
        else {
          iVar4 = FUN_00430ce0((uint *)((int)puVar9 + 0x26),(uint *)(unaff_EBP + -0x20));
          if (iVar4 < 0) goto LAB_0046ab87;
        }
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
        piVar1 = (int *)(unaff_EBP + -0x24);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
    }
    FUN_00430d1c((uint *)&DAT_0047f158,(uint *)(unaff_EBP + -0x20));
  }
  *in_FS_OFFSET = uVar13;
  SetErrorMode(*(UINT *)(unaff_EBP + -0x18));
  return;
}


