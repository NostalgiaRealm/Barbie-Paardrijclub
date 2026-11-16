
/* ==== FUN_004198ba @ 004198ba ==== 
 * signature: undefined __register FUN_004198ba(byte * param_1, char * param_2, char * param_3, undefined4 * param_4, byte * param_5, int param_6, undefined4 param_7, undefined2 * param_8, char * param_9, int param_10, uint param_11)
 * body: 004198ba-004198bb
 */

/* WARNING: Instruction at (ram,0x00419bde) overlaps instruction at (ram,0x00419bdc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00419a5e) */
/* WARNING: Removing unreachable block (ram,0x00419ac4) */
/* WARNING: Removing unreachable block (ram,0x00419aca) */
/* WARNING: Removing unreachable block (ram,0x00419b34) */
/* WARNING: Removing unreachable block (ram,0x004198d7) */
/* WARNING: Removing unreachable block (ram,0x0041992d) */
/* WARNING: Removing unreachable block (ram,0x004198f9) */
/* WARNING: Removing unreachable block (ram,0x00419bb6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004198ba(byte *param_1,char *param_2,char *param_3,undefined4 *param_4,byte *param_5,
                 int param_6,undefined4 param_7,undefined2 *param_8,char *param_9,int param_10,
                 uint param_11)

{
  ushort *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar15;
  byte bVar16;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  int3 iVar17;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined3 uVar18;
  short sVar19;
  undefined2 uVar20;
  byte bVar21;
  char *pcVar22;
  char *pcVar23;
  int extraout_ECX;
  char *extraout_ECX_00;
  char cVar24;
  byte bVar25;
  int iVar26;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined2 *unaff_EBX;
  undefined2 *puVar27;
  undefined2 *puVar28;
  byte *pbVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  int iVar32;
  undefined4 *puVar33;
  undefined1 *puVar34;
  int unaff_EBP;
  uint *puVar35;
  byte *unaff_ESI;
  undefined1 *puVar36;
  undefined4 *puVar37;
  byte *unaff_EDI;
  char *pcVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  undefined2 in_CS;
  undefined2 in_GS;
  byte in_AF;
  bool bVar41;
  byte in_TF;
  byte in_IF;
  byte bVar42;
  bool bVar43;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar42 = 0;
DelphiMetadata_004198bc:
  pbVar14 = unaff_ESI;
  pbVar7 = param_1 + 0x6e6f4654;
  if (pbVar7 == (byte *)0x0) {
    *(char *)(unaff_EBX + 0x60) = *(char *)(unaff_EBX + 0x60) + (char)param_3;
    param_1[(int)unaff_EBX * 4 + 0x6e6f4695] =
         param_1[(int)unaff_EBX * 4 + 0x6e6f4695] + (char)((uint)unaff_EBX >> 8);
    iVar12 = iRamffff9800;
    cRam00009800 = cRam00009800 + (char)unaff_EBX + (char)((uint)(param_3 + 1) >> 8);
    pcVar22 = param_3 + 2;
    cVar4 = (char)((uint)param_2 >> 8);
    cRam63ffd82c = cRam63ffd82c + cVar4;
    *unaff_EBX = in_GS;
    pcVar9 = (char *)(-0x67ff - iVar12);
    *pcVar9 = *pcVar9 + (char)pcVar9;
    unaff_EDI = unaff_EDI + 1;
    unaff_ESI = pbVar14 + 1;
    while( true ) {
      pcVar23 = (char *)(unaff_EBP + -0x4273ffc0 + (int)unaff_EDI * 4);
      *pcVar23 = *pcVar23 + (char)pcVar9;
      param_1 = (byte *)(pcVar9 + 1);
      *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
      param_3 = pcVar22 + 2;
      do {
        bVar6 = (byte)param_1;
        bVar43 = CARRY1(bRam6e6f4654,bVar6);
        bRam6e6f4654 = bRam6e6f4654 + bVar6;
        param_2._0_2_ = SUB42(param_2,0);
        if (bRam6e6f4654 != 0) {
          *unaff_EDI = *unaff_EDI << 5 | *unaff_EDI >> 3;
          out(*(undefined4 *)(pbVar14 + 2),param_2._0_2_);
          out(pbVar14[6],param_2._0_2_);
          unaff_ESI = pbVar14 + 7;
          goto DelphiMetadata_004198bc;
        }
        puVar1 = (ushort *)(unaff_EDI + 0xe + (int)param_1);
        sVar19 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar19) * sVar19;
      } while (bVar43);
      if (SCARRY4((int)(unaff_EDI + -1),1)) break;
      puVar1 = (ushort *)(pcVar9 + unaff_EBP + -0x67);
      sVar19 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar19) * sVar19;
      pcVar22 = pcVar22 + 3;
      param_2[unaff_EBP * 4 + 0x40] = param_2[unaff_EBP * 4 + 0x40] + cVar4;
      *param_1 = *param_1 + bVar6;
      bVar16 = *param_1;
      bVar15 = (byte)pcVar22;
      *param_1 = *param_1 + bVar15;
      bVar43 = SCARRY4((int)unaff_EDI,1);
      unaff_EDI = unaff_EDI + 1;
      if (CARRY1(bVar16,bVar15)) goto code_r0x004198cc;
      if (bVar43) goto code_r0x004198dd;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      *param_1 = *param_1 + bVar6;
      pcVar9[(int)unaff_EBX * 4 + 0x180042] = pcVar9[(int)unaff_EBX * 4 + 0x180042] + cVar4;
      *param_1 = *param_1 + bVar6;
      pcVar9[0x2cb00042] = pcVar9[0x2cb00042] - (char)unaff_EBX;
      pcVar9 = pcVar9 + 2;
      pcVar23 = (char *)((int)unaff_EBX + unaff_EBP + 0x40);
      *pcVar23 = *pcVar23 + (char)((uint)pcVar9 >> 8);
      pcVar23 = (char *)((int)unaff_EBX + unaff_EBP + -0x59ffffc0);
      *pcVar23 = *pcVar23 + bVar15;
    }
    goto DelphiMetadata_004198bc;
  }
  param_1 = (byte *)(int)(short)pbVar7;
  pcVar22 = param_3 + 1;
  param_1[(int)unaff_EBX * 4 + 0x41] = param_1[(int)unaff_EBX * 4 + 0x41] + (char)pcVar22;
  *pbVar14 = *pbVar14 + (char)pbVar7;
  unaff_ESI = pbVar14;
code_r0x004198cc:
  bVar6 = *param_1;
  *param_1 = *param_1 + (byte)pcVar22;
  if (CARRY1(bVar6,(byte)pcVar22)) {
    unaff_ESI[(int)pcVar22 * 2] = unaff_ESI[(int)pcVar22 * 2] + (char)param_1;
    uVar10 = in((short)param_9);
    *param_4 = uVar10;
    param_1 = (byte *)(param_11 ^ 0x96);
    pcVar22 = (char *)(param_10 + 1);
    param_2 = param_9;
    unaff_EBX = param_8;
    unaff_EBP = param_6;
  }
  else {
    param_5 = unaff_ESI;
    if (!SCARRY4((int)unaff_EDI,1)) {
      pcVar22 = pcVar22 + 1;
      *param_1 = *param_1 + (char)param_2;
code_r0x004198dd:
      *param_1 = *param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x004198df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x10041a6))(param_1,param_2,pcVar22);
      return;
    }
  }
  while( true ) {
    cVar24 = (char)unaff_EBX;
    cVar4 = (char)param_1 + (char)param_2 + cVar24;
    piVar11 = (int *)CONCAT31((int3)((uint)param_1 >> 8),cVar4);
    *pcVar22 = *pcVar22 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char *)piVar11 = (char)*piVar11;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    iVar12 = *piVar11;
    pcVar8 = (char *)((int)piVar11 + iVar12 + 0x63746950);
    pbVar7 = DelphiMetadata_00401034;
    pcVar9 = (char *)((int)piVar11 + iVar12 + 0x637468f8);
    *pcVar9 = *pcVar9 + (char)((uint)unaff_EBX >> 8);
    pcVar23 = pcVar22 + 1;
    cVar4 = (char)pcVar8;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8;
    pcVar9 = (char *)((int)piVar11 + iVar12 + -0x498796ac);
    *pcVar9 = *pcVar9 + cVar4;
    iVar12 = *(int *)(param_2 + 0x65);
    pcVar38 = (char *)(iVar12 * 0x419620);
    pcVar9 = (char *)(int)(short)pcVar8;
    pcVar9[unaff_EBP * 4 + 0x10041] = pcVar9[unaff_EBP * 4 + 0x10041] + (char)((uint)pcVar8 >> 8);
    *pcVar9 = *pcVar9 + cVar4;
    *pcVar9 = *pcVar9 + cVar4;
    pcVar9[-0x80000000] = pcVar9[-0x80000000] + cVar4;
    param_1 = (byte *)(pcVar9 + 0x74530500);
    if (-1 < (int)param_1) break;
    cVar4 = (char)param_1;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1 + cVar4;
    if (pcVar22 == (char *)0x0 || *param_1 == 0) {
      *param_1 = *param_1 + cVar4;
      *param_1 = *param_1 + cVar4;
      *param_1 = *param_1 + cVar4;
      *param_1 = *param_1 + cVar4;
      *param_1 = *param_1 + cVar4;
      *param_1 = *param_1 + cVar4;
      iVar17 = (int3)((uint)param_1 >> 8);
      pcVar8 = (char *)CONCAT31(iVar17,cVar4 + cVar24);
      iVar26 = (int)iVar17 >> 0x17;
      *(char *)((int)pcVar8 * 2) = *(char *)((int)pcVar8 * 2) + (char)iVar26;
      *pcVar8 = *pcVar8 + cVar4 + cVar24;
      pcVar8[0x2cb00041] = pcVar8[0x2cb00041] - cVar24;
      pcVar9 = (char *)((int)unaff_EBX + unaff_EBP + 0x40);
      *pcVar9 = *pcVar9 + (char)((uint)(pcVar8 + 1) >> 8);
      pcVar9 = (char *)((int)unaff_EBX + unaff_EBP + -0x56c3ffc0);
      *pcVar9 = *pcVar9 + (char)pcVar23 + '\x01';
      pcVar9 = (char *)(unaff_EBP + -0x4273ffc0 + iVar12 * 0x1065880);
      *pcVar9 = *pcVar9 + (char)(pcVar8 + 1);
      pcVar9 = pcVar8 + 2;
      pcVar8[-0x55] = pcVar8[-0x55] + (char)((uint)pcVar9 >> 8);
      DelphiMetadata_00401034[iVar26 * 2] = DelphiMetadata_00401034[iVar26 * 2] + (char)pcVar9;
                    /* WARNING (jumptable): Read-only address (ram,0x00401030) is written */
                    /* WARNING: Read-only address (ram,0x00401030) is written */
      sVar19 = (short)(char)((uint)param_1 >> 0x18) >> 7;
      out(*param_5,sVar19);
      register0x00000000 = CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 + 'T');
                    /* WARNING (jumptable): Read-only address (ram,0x00401030) is written */
                    /* WARNING: Read-only address (ram,0x00401030) is written */
      out(param_5[1],sVar19);
      pcVar2 = (code *)swi(3);
      (*pcVar2)(register0x00000000,iVar26,pcVar22 + 4);
      return;
    }
  }
  while( true ) {
    cVar4 = (char)param_1;
    cVar24 = (char)param_2;
    pcVar9 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11((char)((uint)param_1 >> 8) + cVar24,cVar4));
    *pcVar9 = *pcVar9 + cVar4;
    *pcVar9 = *pcVar9 + cVar4;
    *pcVar9 = *pcVar9 + cVar4;
    *pcVar9 = *pcVar9 + cVar4;
    pcVar22 = pcVar9 + 0x6f6c6f43;
    bVar6 = (byte)pcVar22;
    if (pcVar9 < (char *)0x909390bd) break;
    pcVar38[0x72] = pcVar38[0x72] | bVar6;
    pcVar38 = *(char **)pbVar7;
    param_5 = *(byte **)(pbVar7 + 4);
    unaff_EBP = *(int *)(pbVar7 + 8);
    unaff_EBX = *(undefined2 **)(pbVar7 + 0x10);
    param_2 = *(char **)(pbVar7 + 0x14);
    pbVar29 = pbVar7 + 0x18;
    uVar10 = *(undefined4 *)(pbVar7 + 0x1c);
    pbVar7 = (byte *)(*(int *)((int)unaff_EBX + 0x73) * -0x6acbfffc);
    cVar4 = (char)uVar10;
    param_1 = (byte *)CONCAT22((short)((uint)uVar10 >> 0x10),
                               CONCAT11((char)((uint)uVar10 >> 8) + (char)*(int *)pbVar29 + '\x01',
                                        cVar4));
    pcVar23 = (char *)(*(int *)pbVar29 + 2);
    *pcVar23 = *pcVar23 + cVar4;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1 + cVar4;
    *param_1 = *param_1;
    *param_1 = *param_1 + cVar4;
  }
  *param_5 = *param_5 + cVar24;
  cVar4 = (char)param_5;
  *param_5 = *param_5 + cVar4;
  *(int *)(param_5 + -0x56) = *(int *)(param_5 + -0x56) + 1;
  pcVar9 = pcVar23 + 2;
  *pcVar9 = *pcVar9 + cVar4;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  *param_5 = *param_5 + cVar4;
  *(undefined1 *)((int)param_5 * 2) = *(undefined1 *)((int)param_5 * 2);
  *pcVar9 = *pcVar9 + cVar4;
  pcVar9 = (char *)((int)pcVar9 * 2 + 0x7865646f);
  *pcVar9 = *pcVar9 + cVar4;
  param_2[unaff_EBP * 4 + 0x41] = param_2[unaff_EBP * 4 + 0x41] + cVar24;
  param_2[unaff_EBP * 4 + 0x41] = param_2[unaff_EBP * 4 + 0x41] + (char)unaff_EBX;
  pcVar23[3] = pcVar23[3] + bVar6;
  *pcVar22 = *pcVar22 + bVar6;
  *pcVar22 = *pcVar22 + bVar6;
  *pcVar22 = *pcVar22 + bVar6;
  *pcVar22 = *pcVar22;
  *pcVar22 = *pcVar22 + bVar6;
  piVar11 = (int *)((CONCAT31((int3)((uint)pcVar22 >> 8),bVar6 + *pcVar22) + 0x6c797453U ^ 0x10) + 1
                   );
  cVar4 = (char)piVar11;
  param_2[unaff_EBP * 4 + -0x5573ffbf] = param_2[unaff_EBP * 4 + -0x5573ffbf] + cVar4;
  pcVar22 = pcVar23 + 4;
  *pcVar22 = *pcVar22 + cVar4;
  *(char *)piVar11 = *(char *)piVar11 + cVar4;
  *(char *)piVar11 = *(char *)piVar11 + cVar4;
  *(char *)piVar11 = *(char *)piVar11 + cVar4;
  *pcVar22 = *pcVar22;
  *(char *)piVar11 = *(char *)piVar11 + cVar4;
  pcVar9 = (char *)((int)piVar11 + *piVar11 + 0x74646957);
  pbVar7[-0xffffffff00000004] = 0x8b;
  pbVar7[-0xffffffff00000003] = 0xc0;
  pbVar7[-0xffffffff00000002] = 0;
  pbVar7[-0xffffffff00000001] = 0;
  cVar4 = (char)pcVar9;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  puVar27 = (undefined2 *)*(undefined6 *)(param_2 + 0x41);
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + cVar4;
  puVar30 = (undefined4 *)0x1000419a;
  *pcVar9 = *pcVar9 + cVar4;
  *pcVar9 = *pcVar9 + (char)((uint)pcVar22 >> 8);
  piVar11 = (int *)(int)(short)pcVar9;
  pcVar23 = pcVar23 + 5;
  cVar4 = (char)((uint)param_2 >> 8);
  *(char *)(piVar11 + 0x1900100b) = (char)piVar11[0x1900100b] + cVar4;
  iVar12 = *piVar11;
  *puVar27 = in_GS;
  iVar12 = (int)piVar11 + (1 - iVar12);
  cVar4 = (char)iVar12 + cVar4;
  pbVar7 = (byte *)CONCAT31((int3)((uint)iVar12 >> 8),cVar4);
  *pcVar38 = cVar4;
  pbVar14 = (byte *)(pcVar38 + 1);
  while( true ) {
    pcVar9 = (char *)(unaff_EBP + -0x4273ffc0 + (int)pbVar14 * 4);
    *pcVar9 = *pcVar9 + (char)pbVar7;
    pbVar13 = pbVar7 + 1;
    *(char *)(puVar27 + unaff_EBP * 2) = *(char *)(puVar27 + unaff_EBP * 2) + (char)param_2;
    pcVar23 = pcVar23 + 2;
    bVar6 = *param_5;
    bVar16 = (byte)pbVar13;
    *param_5 = *param_5 + bVar16;
    puVar31 = puVar30 + -1;
    puVar37 = puVar30 + -1;
    puVar30[-1] = puVar30;
    param_2 = param_2 + 1;
    if (!CARRY1(bVar6,bVar16)) break;
    *pbVar13 = *pbVar13 + bVar16;
    *pbVar13 = *pbVar13 + bVar16;
    bVar6 = *pbVar13;
    *pbVar13 = *pbVar13 + bVar16;
    if (!SCARRY1(bVar6,bVar16)) goto code_r0x00419b3e;
    pbVar39 = (byte *)puVar30[-1];
    param_5 = (byte *)*puVar30;
    unaff_EBP = puVar30[1];
    puVar27 = (undefined2 *)puVar30[3];
    param_2 = (char *)puVar30[4];
    pcVar9 = (char *)puVar30[5];
    pbVar7 = (byte *)puVar30[6];
    puVar31 = puVar30 + 7;
    bVar43 = true;
    while( true ) {
      pbVar13 = pbVar7;
      pbVar14 = pbVar39;
      if (bVar43) goto code_r0x00419b44;
      puVar30 = (undefined4 *)(*(int *)((int)puVar27 + 0x73) * -0x6acbfffe);
      cVar24 = (char)((uint)puVar27 >> 8);
      pbVar7[-0x55] = pbVar7[-0x55] + cVar24;
      cVar4 = (char)pbVar7;
      pbVar7[0x10041ab] = pbVar7[0x10041ab] + cVar4;
      *pbVar7 = *pbVar7 + cVar4;
      *pbVar7 = *pbVar7 + cVar4;
      *pbVar7 = *pbVar7 + cVar4;
      *(int *)pbVar7 = *(int *)pbVar7 + 1;
      *pbVar7 = *pbVar7 + cVar4;
      pbVar14 = pbVar7 + 0x6f6c6f43;
      if ((byte *)0x909390bc < pbVar7) break;
      *pbVar39 = *pbVar39 + (char)((uint)param_2 >> 8);
      pbVar13 = param_5 + 1;
      uVar18 = (undefined3)((uint)pbVar39 >> 8);
      pcVar22 = (char *)CONCAT31(uVar18,*param_5);
      *pcVar22 = *pcVar22 + cVar24;
      param_5 = param_5 + 2;
      bVar6 = *pbVar13;
      piVar11 = (int *)CONCAT31(uVar18,bVar6);
      pcVar23 = pcVar9 + 5;
      *pcVar23 = *pcVar23 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(char *)piVar11 = (char)*piVar11;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *piVar11 = (int)(*piVar11 + (int)piVar11);
      pbVar13 = (byte *)((int)piVar11 + 0x6c797453);
      cVar4 = (char)pbVar13;
      *pbVar13 = *pbVar13 + cVar4;
      *pbVar13 = *pbVar13 + cVar4;
      *pbVar13 = *pbVar13 + cVar4;
      *pbVar13 = *pbVar13 + cVar4;
      puVar37 = puVar30;
      if (-1 < (char)*pbVar13) goto code_r0x00419b2e;
      puVar31 = puVar30;
      if (*pbVar13 != 0) goto code_r0x00419b3e;
      *(undefined4 *)((int)puVar30 + -4) = 0x419ab0;
      puVar31 = (undefined4 *)((int)puVar30 + -5);
      puVar37 = (undefined4 *)((int)puVar30 + -5);
      pbVar13 = (byte *)CONCAT31((int3)(char)((uint)pbVar13 >> 8),0x9a);
      pcVar9 = pcVar9 + 7;
      bVar16 = (byte)pcVar9;
      pbVar13[(int)puVar27 * 4 + 0x41] = pbVar13[(int)puVar27 * 4 + 0x41] + bVar16;
      *param_2 = *param_2 + -0x66;
      bVar6 = *pbVar13;
      *pbVar13 = *pbVar13 + bVar16;
      bVar43 = SCARRY4((int)pbVar14,1);
      pbVar39 = pbVar7 + 0x6f6c6f44;
      pbVar7 = pbVar13;
      pcVar23 = pcVar9;
      pbVar14 = pbVar39;
      if (CARRY1(bVar6,bVar16)) goto code_r0x00419b3b;
    }
    pcVar23 = pcVar9 + 3;
    cVar4 = (char)pbVar14;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    param_2[(int)puVar27 * 4 + 0x100041] = param_2[(int)puVar27 * 4 + 0x100041] + cVar24;
    *pbVar14 = *pbVar14 + cVar4;
    pbVar7[-0x63e3907c] = pbVar7[-0x63e3907c] - (char)puVar27;
    pbVar7 = pbVar7 + 0x6f6c6f44;
    pcVar9 = (char *)((int)puVar27 + unaff_EBP + 0x40);
    *pcVar9 = *pcVar9 + (char)((uint)pbVar7 >> 8);
    pcVar9 = (char *)((int)puVar27 + unaff_EBP + -0x550fffc0);
    *pcVar9 = *pcVar9 + (char)pcVar23;
    pbVar14 = pbVar39;
  }
  pbVar7[-100] = pbVar7[-100] + (char)((uint)puVar27 >> 8);
code_r0x00419b2e:
  pcVar23 = pcVar23 + 1;
  cVar4 = (char)pbVar13;
  *pbVar13 = *pbVar13 + cVar4;
  *pbVar13 = *pbVar13 + cVar4;
  *pbVar13 = *pbVar13 + cVar4;
  *pbVar13 = *pbVar13 + cVar4;
  *pbVar13 = *pbVar13 + cVar4;
  *pbVar13 = *pbVar13 + cVar4;
code_r0x00419b3b:
  pbVar13[-0x65] = pbVar13[-0x65] + (char)((uint)param_2 >> 8);
  puVar31 = puVar37;
code_r0x00419b3e:
  pcVar9 = pcVar23 + 1;
  *(char *)((int)pbVar13 * 2) = *(char *)((int)pbVar13 * 2) + (char)((uint)param_2 >> 8);
  *pbVar13 = *pbVar13 + (char)pbVar13;
code_r0x00419b44:
  puVar31 = (undefined4 *)*puVar31;
  *pbVar14 = (byte)pbVar13;
  pbVar7 = pbVar13 + 1;
  pbVar13[0x6400402d] = pbVar13[0x6400402d] + (char)((uint)param_2 >> 8);
  iVar12 = *(int *)pbVar7;
  *puVar27 = in_GS;
  pcVar22 = (char *)(unaff_EBP * 4 + -0x427bffbf);
  *pcVar22 = *pcVar22 + (char)pcVar9;
  pcVar22 = (char *)(unaff_EBP + -0x435fffc0 + (int)(pbVar14 + 1) * 4);
  *pcVar22 = *pcVar22 + (char)pcVar9;
  pbVar7[-0x7bffbe47 - iVar12] = pbVar7[-0x7bffbe47 - iVar12] + (char)puVar27;
  pbVar7 = pbVar7 + (0x70041b8 - iVar12);
  bVar6 = (byte)((uint)pcVar9 >> 8);
  bVar43 = CARRY1(*pbVar7,bVar6);
  *pbVar7 = *pbVar7 + bVar6;
  puVar31[-1] = puVar31;
  puVar40 = (undefined1 *)puVar31[-1];
  puVar35 = (uint *)puVar31[1];
  puVar28 = (undefined2 *)puVar31[3];
  iVar12 = puVar31[4];
  pcVar23 = (char *)puVar31[5];
  pcVar22 = (char *)puVar31[6];
  puVar37 = (undefined4 *)((undefined1 *)*puVar31 + 1);
  out(*(undefined1 *)*puVar31,(short)iVar12);
  pcVar9 = pcVar22;
  if (bVar43 || puVar27 == (undefined2 *)0xffffffff) goto code_r0x00419bde;
  puVar3 = puVar31 + 7;
  if (bVar43) {
    puVar31[7] = puVar31 + 8;
    bVar41 = puVar28 != (undefined2 *)0xffffffff;
    puVar40 = (undefined1 *)puVar31[7];
    puVar35 = (uint *)puVar31[9];
    puVar28 = (undefined2 *)puVar31[0xb];
    iVar12 = puVar31[0xc];
    pcVar23 = (char *)puVar31[0xd];
    pcVar22 = (char *)puVar31[0xe];
    puVar33 = puVar31 + 0xf;
    puVar37 = (undefined4 *)((undefined1 *)puVar31[8] + 1);
    out(*(undefined1 *)puVar31[8],(short)iVar12);
    puVar3 = puVar31 + 0xf;
    if (!bVar43 && bVar41) goto code_r0x00419b80;
code_r0x00419be1:
    while( true ) {
      *(char **)((int)puVar33 + -4) = pcVar22;
      sVar19 = (short)((uint)pcVar22 >> 0x10);
      cVar4 = (char)pcVar22;
      pcVar9 = (char *)CONCAT22(sVar19,CONCAT11(0x41,cVar4));
      *pcVar23 = *pcVar23 + cVar4;
      *pcVar9 = *pcVar9 + cVar4;
      *pcVar9 = *pcVar9 + cVar4;
      *pcVar9 = *pcVar9 + cVar4;
      *pcVar9 = *pcVar9;
      pcVar8 = pcVar9 + 0x46040002;
      *pcVar8 = *pcVar8 + cVar4;
      puVar31 = puVar37 + (uint)bVar42 * -2 + 1;
      out(*puVar37,(short)iVar12);
      puVar37 = (undefined4 *)((int)puVar31 + (uint)bVar42 * -2 + 1);
      out(*(undefined1 *)puVar31,(short)iVar12);
      if (*pcVar8 != '\0') break;
code_r0x00419bde:
      *pcVar9 = *pcVar9 + (char)pcVar9;
      puVar33 = (undefined4 *)0xc004194;
      uRam0c004194 = 0x419be3;
      pcVar22 = (char *)(**(code **)(pcVar9 + -0x4c))();
      pcVar23 = (char *)(extraout_ECX + 1);
      iVar12 = extraout_EDX;
    }
    *pcVar9 = *pcVar9 + (char)((int)pcVar22 >> 0x1f);
    *pcVar9 = *pcVar9 + cVar4;
    *(undefined2 *)((int)puVar33 + -8) = in_CS;
    puVar34 = (undefined1 *)((int)puVar33 + -0xc);
    *(undefined4 *)((int)puVar33 + -0xc) = 0x419c03;
    pbVar14 = (byte *)(*(code *)((int)puVar33 + (int)puVar37 * 4 + 0x3d))
                                (pcVar9,(int)sVar19 >> 0xf,pcVar23 + 1);
    cVar4 = (char)pbVar14;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14;
    pbVar14[0x50030003] = pbVar14[0x50030003] + cVar4;
    puVar36 = (undefined1 *)((int)puVar37 + (uint)bVar42 * -2 + 1);
    out(*(undefined1 *)puVar37,(short)extraout_EDX_00);
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    *pbVar14 = *pbVar14 + cVar4;
    pcVar9 = extraout_ECX_00;
    iVar12 = extraout_EDX_00;
  }
  else {
code_r0x00419b80:
    puVar33 = puVar3;
    if (!bVar43) {
      pcVar22 = (char *)(int)(short)pcVar22;
      pcVar23 = pcVar23 + 1;
      *(char *)((int)pcVar22 * 2) = *(char *)((int)pcVar22 * 2) + (char)pcVar23;
      puVar28 = (undefined2 *)
                CONCAT22((short)((uint)puVar28 >> 0x10),
                         CONCAT11((char)((uint)puVar28 >> 8) * '\x02',(char)puVar28));
      goto code_r0x00419be1;
    }
    pcVar9 = (char *)(iVar12 + 0x40 + (int)puVar35 * 4);
    *pcVar9 = *pcVar9 + (char)((uint)iVar12 >> 8);
    *(char *)((int)pcVar22 * 2) = *(char *)((int)pcVar22 * 2) + (byte)pcVar22;
    puVar40[0x72] = puVar40[0x72] | (byte)pcVar22;
    puVar40 = (undefined1 *)*puVar33;
    puVar36 = (undefined1 *)puVar33[1];
    puVar35 = (uint *)puVar33[2];
    iVar26 = puVar33[4];
    iVar12 = puVar33[5];
    pbVar14 = (byte *)puVar33[7];
    iVar32 = *(int *)(iVar26 + 0x73) * -0x653bfffc;
    pcVar9 = (char *)(puVar33[6] + 1);
    *(char *)((int)pbVar14 * 2) = *(char *)((int)pbVar14 * 2) + (char)iVar12;
    puVar28 = (undefined2 *)
              CONCAT22((short)((uint)iVar26 >> 0x10),
                       CONCAT11((char)((uint)iVar26 >> 8) * '\x02',(char)iVar26));
    puVar34 = (undefined1 *)(iVar32 + -4);
    *(undefined4 *)(iVar32 + -4) = 0x10041b4;
    bVar16 = (byte)pbVar14;
    *pbVar14 = *pbVar14 + bVar16;
    *pbVar14 = *pbVar14 + bVar16;
    *pbVar14 = *pbVar14 + bVar16;
    *pbVar14 = *pbVar14;
    pbVar7 = pbVar14 + 0x42050000;
    bVar6 = *pbVar7;
    *pbVar7 = *pbVar7 + bVar16;
    if (CARRY1(bVar6,bVar16)) goto code_r0x00419c29;
  }
  bVar6 = *pbVar14;
  bVar5 = (byte)pbVar14;
  bVar16 = *pbVar14;
  *pbVar14 = *pbVar14 + bVar5;
  bVar15 = *pbVar14;
  bVar25 = *pbVar14;
  bVar21 = *pbVar14;
  *puVar40 = *puVar36;
  *(uint *)(puVar34 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar16,bVar5) * 0x800 | (uint)(bVar42 & 1) * 0x400
       | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((char)bVar15 < '\0') * 0x80
       | (uint)(bVar25 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar21) & 1U) == 0) * 4 | (uint)CARRY1(bVar6,bVar5) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pcVar9 = pcVar9 + 1;
  *pbVar14 = *pbVar14 + bVar5;
  *pbVar14 = *pbVar14 + bVar5;
  *pbVar14 = *pbVar14 + bVar5;
code_r0x00419c29:
  cVar4 = (char)pbVar14;
  *pbVar14 = *pbVar14 + cVar4;
  *pbVar14 = *pbVar14 + cVar4;
  *pbVar14 = *pbVar14 + cVar4;
  bVar5 = (byte)puVar28;
  pbVar14[0x1000419c] = pbVar14[0x1000419c] + bVar5;
  *pbVar14 = *pbVar14 + cVar4;
  pcVar22 = (char *)(iVar12 + 0x40 + (int)puVar35 * 4);
  *pcVar22 = *pcVar22 + bVar5;
  pbVar14[0x6400402c] = pbVar14[0x6400402c] + (char)((uint)iVar12 >> 8);
  iVar26 = *(int *)pbVar14;
  *puVar28 = in_GS;
  bVar25 = (byte)iVar12;
  piVar11 = (int *)CONCAT31((int3)((uint)(pbVar14 + (1 - iVar26)) >> 8),
                            (char)(pbVar14 + (1 - iVar26)) + bVar25);
  iVar26 = (int)piVar11 - *piVar11;
  bVar16 = (byte)((uint)iVar26 >> 8);
  *(char *)(iVar26 + 0x140040bc) = *(char *)(iVar26 + 0x140040bc) + bVar16;
  bVar6 = (byte)iVar26;
  uVar20 = (undefined2)((uint)iVar26 >> 0x10);
  bVar15 = bVar16 + bVar6;
  *puVar35 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar16,bVar6) * 0x800 |
             (uint)(bVar42 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar15 < '\0') * 0x80 | (uint)(bVar15 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar15) & 1U) == 0) * 4 |
             (uint)CARRY1(bVar16,bVar6) | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  pcVar22 = (char *)(CONCAT22(uVar20,CONCAT11(bVar15,bVar6)) + -0x36);
  *pcVar22 = *pcVar22 + bVar15;
  bVar21 = (char)pcVar9 + 4;
  bVar16 = bVar15 + bVar21;
  puVar35[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar15,bVar21) * 0x800 |
                (uint)(bVar42 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar16 < '\0') * 0x80 | (uint)(bVar16 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar16) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar15,bVar21) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  bVar15 = bVar16 + bVar25;
  puVar35[-2] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar16,bVar25) * 0x800 |
                (uint)(bVar42 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar15 < '\0') * 0x80 | (uint)(bVar15 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar15) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar16,bVar25) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  cVar4 = bVar15 + bVar5;
  pcVar22 = (char *)CONCAT22(uVar20,CONCAT11(cVar4,bVar6));
  puVar35[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar15,bVar5) * 0x800 |
                (uint)(bVar42 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)(cVar4 < '\0') * 0x80 | (uint)(cVar4 == '\0') * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar4) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar15,bVar5) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  *pcVar22 = *pcVar22 + cVar4;
  pcVar2 = (code *)swi(3);
  (*pcVar2)(pcVar22,iVar12,pcVar9 + 7);
  return;
}


