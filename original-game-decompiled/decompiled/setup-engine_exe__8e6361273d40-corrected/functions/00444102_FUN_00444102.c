
/* ==== FUN_00444102 @ 00444102 ==== 
 * signature: undefined __register FUN_00444102(int * param_1, VARIANTARG * param_2, int param_3, undefined4 param_4)
 * body: 00444102-00444103
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00444102(int *param_1,VARIANTARG *param_2,int param_3,int param_4)

{
  char cVar1;
  VARIANTARG *pVVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  int extraout_ECX_06;
  uint extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint uVar11;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 *puStack_3c;
  int iStack_38;
  VARIANTARG *pVStack_34;
  uint *puStack_30;
  int iStack_2c;
  byte bStack_25;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcStack_4c = (code *)&stack0xfffffffc;
  puStack_3c = (undefined4 *)0x0;
  iStack_14 = 0;
  iStack_2c = 0;
  puStack_30 = (uint *)0x0;
  pcStack_50 = thunk_FUN_004030e8;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  uStack_c = param_3;
  uStack_8 = param_1;
  iVar4 = FUN_00431250(*(int *)(*param_1 + 0x30),param_1[1]);
  FUN_00403518(&iStack_14,*(int *)(iVar4 + 0x14));
  pVStack_34 = param_2;
  piVar5 = (int *)FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  FUN_00403518(&iStack_2c,iStack_14);
  FUN_00430ed0(&iStack_2c,(int *)&puStack_3c);
  while (iStack_2c != 0) {
    FUN_00431134((int)piVar5,0);
    FUN_00430ed0(&iStack_2c,(int *)&puStack_3c);
  }
  iStack_18 = piVar5[3];
  iStack_1c = 0;
  iStack_10 = 0;
  FUN_00403518(&iStack_2c,iStack_14);
  FUN_00430ed0(&iStack_2c,(int *)&puStack_3c);
  uVar11 = iStack_18 - 1;
  if (-1 < (int)uVar11) {
    do {
      FUN_00430ed0(&iStack_2c,(int *)&puStack_30);
      bStack_25 = (byte)*puStack_30;
      FUN_0040383c((int *)&puStack_30,1,1);
      uVar6 = FUN_00431038((byte *)puStack_30,extraout_EDX_00,extraout_ECX_00);
      iVar4 = FUN_0043c0f0(*(int *)uStack_8,uVar6);
      uVar6 = extraout_ECX_01;
      if ((((bStack_25 == 0x25) || (bStack_25 == 0x21)) ||
          (bVar3 = FUN_004440c0(iVar4), uVar6 = extraout_ECX_02, bVar3)) && (iStack_1c < 2)) {
        iVar7 = FUN_0043c098(*(int *)uStack_8,'\r',uVar6);
        piStack_24 = FUN_00432f18(iVar7);
        piStack_24[2] = iVar4;
        FUN_0043123c((int)piVar5,uVar11,piStack_24);
        if (iStack_1c == 0) {
          piStack_24[1] = uStack_c;
          iStack_1c = 1;
        }
        else if (iStack_1c == 1) {
          piStack_24[1] = param_4;
          iStack_1c = 2;
        }
      }
      else {
        bVar3 = FUN_00444074(iVar4);
        if ((bVar3) && (iStack_1c < 2)) {
          piStack_24 = FUN_00432f18(iVar4);
          FUN_0043123c((int)piVar5,uVar11,piStack_24);
          if (iStack_1c == 0) {
            FUN_004354d4((VARIANT *)(piStack_24 + 1),(VARIANTARG *)&stack0xfffffff4,1,iVar4);
            iStack_1c = iStack_1c + 1;
          }
          else if (iStack_1c == 1) {
            FUN_004354d4((VARIANT *)(piStack_24 + 1),(VARIANTARG *)&param_4,1,iVar4);
            iStack_1c = iStack_1c + 1;
          }
        }
      }
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0xffffffff);
  }
  FUN_00403518(&iStack_2c,iStack_14);
  FUN_00430ed0(&iStack_2c,(int *)&puStack_3c);
  uVar12 = iStack_18 == 1;
  if (-1 < iStack_18 + -1) {
    iStack_38 = iStack_18;
    uVar11 = 0;
    do {
      FUN_00430f28(&iStack_2c,(int *)&puStack_30);
      bStack_25 = (byte)*puStack_30;
      FUN_0040383c((int *)&puStack_30,1,1);
      iVar4 = FUN_00431250((int)piVar5,uVar11);
      if (iVar4 == 0) {
        uVar6 = FUN_00431038((byte *)puStack_30,extraout_EDX_01,extraout_ECX_03);
        iVar4 = FUN_0043c0f0(*(int *)uStack_8,uVar6);
        uVar6 = extraout_ECX_04;
        if (((bStack_25 == 0x25) || (bStack_25 == 0x21)) ||
           (bVar3 = FUN_004440c0(iVar4), uVar6 = extraout_ECX_05, bVar3)) {
          iVar7 = FUN_0043c098(*(int *)uStack_8,'\r',uVar6);
          piStack_24 = FUN_00432f18(iVar7);
          piStack_24[2] = iVar4;
          FUN_0043123c((int)piVar5,uVar11,piStack_24);
          piStack_24[1] = *(int *)&pVStack_34->n1;
          pVStack_34 = (VARIANTARG *)((int)&pVStack_34->n1 + 4);
          iStack_10 = iStack_10 + 4;
        }
        else {
          piStack_24 = FUN_00432f18(iVar4);
          FUN_0043123c((int)piVar5,uVar11,piStack_24);
          FUN_004354d4((VARIANT *)(piStack_24 + 1),pVStack_34,1,iVar4);
          pVStack_34 = (VARIANTARG *)
                       ((int)&pVStack_34->n1 + *(int *)(iVar4 + 0x14) + 3 & 0xfffffffc);
          iStack_10 = iStack_10 + (*(int *)(iVar4 + 0x14) + 3U & 0xfffffffc);
        }
      }
      uVar11 = uVar11 + 1;
      iStack_38 = iStack_38 + -1;
      uVar12 = iStack_38 == 0;
    } while (!(bool)uVar12);
  }
  FUN_00403518(&iStack_2c,iStack_14);
  FUN_00430ed0(&iStack_2c,(int *)&puStack_30);
  FUN_00403708(puStack_30,(uint *)(DelphiMetadata_004446b0 + 8));
  if ((bool)uVar12) {
    piStack_20 = (int *)0x0;
  }
  else {
    uVar11 = FUN_00431038((byte *)puStack_30,extraout_EDX_02,extraout_ECX_06);
    iVar4 = FUN_0043c0f0(*(int *)uStack_8,uVar11);
    bVar3 = FUN_00444030(iVar4);
    if (bVar3) {
      piStack_20 = FUN_00432f18(iVar4);
      FUN_00431134((int)piVar5,piStack_20);
    }
    else {
      iVar7 = FUN_0043c098(*(int *)uStack_8,'\r',extraout_ECX_07);
      piVar8 = FUN_00432f18(iVar7);
      piVar8[2] = iVar4;
      piStack_20 = piVar8;
      FUN_00431134((int)piVar5,piVar8);
      if (iStack_1c == 0) {
        piVar8[1] = uStack_c;
      }
      else if (iStack_1c == 1) {
        piVar8[1] = param_4;
      }
      else {
        piVar8[1] = *(int *)&pVStack_34->n1;
        iStack_10 = iStack_10 + 4;
      }
    }
  }
  puVar9 = (undefined4 *)FUN_00402650(0x1c);
  puVar9[3] = 0xffffffff;
  puVar9[4] = 0xffffffff;
  puVar9[5] = 0xffffffff;
  puVar9[6] = 0xffffffff;
  *puVar9 = 0;
  puVar9[1] = *(undefined4 *)(*(int *)uStack_8 + 0x58);
  puVar9[2] = *(undefined4 *)(*(int *)(*(int *)uStack_8 + 0x3c) + 0xc);
  uVar11 = FUN_00431134(*(int *)(*(int *)uStack_8 + 0x20),puVar9);
  FUN_0043beb4(*(int **)uStack_8,(int)piVar5,*(uint *)(uStack_8 + 4));
  puVar10 = (undefined4 *)FUN_00431250(*(int *)(*(int *)uStack_8 + 0x20),uVar11);
  if (puVar9 == puVar10) {
    FUN_004311dc(*(int *)(*(int *)uStack_8 + 0x20),(int)puVar9);
    FUN_00402668((int)puVar9);
  }
  if (piStack_20 != (int *)0x0) {
    FUN_0043117c((int)piVar5);
    bVar3 = FUN_00444030(*piStack_20);
    if ((bVar3) &&
       ((((cVar1 = *(char *)(*piStack_20 + 0xc), cVar1 == '\a' || (cVar1 == '\b')) ||
         (cVar1 == '\x18')) || (cVar1 == '\t')))) {
      if (cVar1 == '\a') {
        FUN_004440f8();
      }
      else if (cVar1 == '\b') {
        FUN_004440f8();
      }
      else if (cVar1 == '\t') {
        FUN_004440f8();
      }
      else if (cVar1 == '\x18') {
        FUN_004440f8();
      }
      FUN_00432f3c(piStack_20);
      piStack_20 = (int *)0x0;
    }
    FUN_00432f3c(piStack_20);
  }
  if (-1 < piVar5[3] + -1) {
    uVar11 = 0;
    iStack_38 = piVar5[3];
    do {
      piVar8 = (int *)FUN_00431250((int)piVar5,uVar11);
      FUN_00432f3c(piVar8);
      uVar11 = uVar11 + 1;
      iStack_38 = iStack_38 + -1;
    } while (iStack_38 != 0);
  }
  TObject_Free(piVar5);
  iVar4 = *(int *)uStack_8;
  if (*(char *)(iVar4 + 0x74) != '\0') {
    pVVar2 = *(VARIANTARG **)(iVar4 + 0x68);
    if (pVVar2 == (VARIANTARG *)0x0) {
      iVar7 = *(int *)uStack_8;
      uVar15 = (undefined2)iVar7;
      uVar16 = (undefined2)((uint)iVar7 >> 0x10);
      uVar14 = *(undefined4 *)(iVar7 + 0x6c);
      uVar13 = *(undefined4 *)(iVar7 + 0x70);
      FUN_004324d8(CONCAT31((int3)(uVar11 >> 8),*(char *)(iVar4 + 0x74)),
                   *(undefined4 **)(iVar4 + 0x78),(int *)&puStack_3c);
      iVar4 = FUN_00444a04(0x431890,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),puStack_3c,uVar13
                           ,uVar14,CONCAT22(uVar16,uVar15));
      FUN_004031a0(iVar4);
    }
    else {
      *(undefined4 *)(iVar4 + 0x68) = 0;
      pVStack_34 = pVVar2;
      FUN_004031a0(pVVar2);
    }
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004446a2;
  pcStack_50 = (code *)0x444685;
  FUN_00403484((int *)&puStack_3c);
  pcStack_50 = (code *)0x444692;
  FUN_004034a4((int *)&puStack_30,2);
  pcStack_50 = (code *)0x44469a;
  FUN_00403484(&iStack_14);
  return;
}


