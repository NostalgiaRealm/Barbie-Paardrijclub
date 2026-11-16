
/* ==== FUN_00427b36 @ 00427b36 ==== 
 * signature: char * __register FUN_00427b36(uint * param_1, char * param_2, int param_3, uint * param_4)
 * body: 00427b36-00427b37
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004288ed) overlaps instruction at (ram,0x004288ec)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x004287dd) */
/* WARNING: Removing unreachable block (ram,0x0042826f) */
/* WARNING: Removing unreachable block (ram,0x00427f57) */
/* WARNING: Removing unreachable block (ram,0x004284c0) */
/* WARNING: Removing unreachable block (ram,0x004288a0) */
/* WARNING: Removing unreachable block (ram,0x004286c5) */
/* WARNING: Removing unreachable block (ram,0x004288bd) */
/* WARNING: Removing unreachable block (ram,0x00428941) */
/* WARNING: Removing unreachable block (ram,0x004288ce) */
/* WARNING: Removing unreachable block (ram,0x0042893f) */
/* WARNING: Removing unreachable block (ram,0x004288d0) */
/* WARNING: Removing unreachable block (ram,0x004288e6) */
/* WARNING: Removing unreachable block (ram,0x004288e9) */
/* WARNING: Removing unreachable block (ram,0x004288ed) */
/* WARNING: Removing unreachable block (ram,0x004288ec) */
/* WARNING: Removing unreachable block (ram,0x00427f36) */
/* WARNING: Removing unreachable block (ram,0x00427dc5) */
/* WARNING: Removing unreachable block (ram,0x00427c49) */
/* WARNING: Removing unreachable block (ram,0x00427c53) */
/* WARNING: Removing unreachable block (ram,0x00427ccd) */
/* WARNING: Removing unreachable block (ram,0x00427c5a) */
/* WARNING: Removing unreachable block (ram,0x00427ccb) */
/* WARNING: Removing unreachable block (ram,0x00427bad) */
/* WARNING: Removing unreachable block (ram,0x0042808c) */
/* WARNING: Removing unreachable block (ram,0x00428531) */
/* WARNING: Removing unreachable block (ram,0x004284e6) */
/* WARNING: Removing unreachable block (ram,0x00428544) */
/* WARNING: Removing unreachable block (ram,0x00428824) */
/* WARNING: Removing unreachable block (ram,0x00428157) */
/* WARNING: Removing unreachable block (ram,0x00427fc8) */
/* WARNING: Removing unreachable block (ram,0x004284cf) */
/* WARNING: Removing unreachable block (ram,0x004285fa) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00010042 : 0x00427fdd */
/* WARNING: Removing unreachable block (ram,0x00427f66) */
/* WARNING: Removing unreachable block (ram,0x00428001) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_00427b36(uint *param_1,char *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  code cVar3;
  uint *puVar4;
  longlong lVar5;
  undefined6 uVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  undefined3 uVar21;
  int iVar15;
  code *pcVar16;
  uint *puVar17;
  char *pcVar18;
  uint uVar19;
  uint *puVar20;
  byte bVar22;
  uint *puVar23;
  char *pcVar24;
  uint *extraout_ECX;
  char *pcVar25;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint *extraout_ECX_02;
  int *piVar26;
  undefined4 uVar27;
  int extraout_ECX_03;
  uint *extraout_ECX_04;
  int extraout_ECX_05;
  uint *extraout_ECX_06;
  uint *extraout_ECX_07;
  uint *extraout_ECX_08;
  char *extraout_EDX;
  char *extraout_EDX_00;
  code *UNRECOVERED_JUMPTABLE_01;
  int extraout_EDX_01;
  code *pcVar28;
  undefined4 uVar29;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  byte *extraout_EDX_05;
  char *extraout_EDX_06;
  char *extraout_EDX_07;
  short sVar30;
  int unaff_EBX;
  byte *pbVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  undefined2 uVar36;
  char *pcVar35;
  byte **ppbVar37;
  uint **ppuVar38;
  undefined4 *puVar39;
  int iVar40;
  undefined1 *puVar41;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined4 *puVar47;
  undefined4 *puVar48;
  undefined1 *puVar49;
  undefined1 *puVar50;
  undefined4 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar57;
  int *piVar58;
  undefined1 *puVar59;
  undefined4 *puVar60;
  undefined4 *puVar61;
  undefined4 *puVar62;
  code *unaff_EBP;
  undefined1 *puVar63;
  undefined1 *puVar64;
  int *piVar65;
  int *piVar66;
  int *unaff_ESI;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  undefined4 *puVar70;
  undefined1 *puVar71;
  undefined1 *puVar72;
  undefined4 *puVar73;
  undefined4 *puVar74;
  int iVar75;
  byte *unaff_EDI;
  byte **ppbVar76;
  undefined1 *puVar77;
  undefined2 uVar78;
  undefined2 uVar79;
  undefined2 in_CS;
  undefined2 uVar80;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  byte in_AF;
  bool bVar81;
  bool bVar82;
  uint *in_stack_00000000;
  byte *pbStack_20;
  byte *pbStack_14;
  code *pcStack_10;
  uint *puStack_c;
  byte *pbStack_8;
  undefined1 *puVar42;
  
  bVar13 = 0;
  puVar23 = (uint *)(param_3 + *unaff_ESI);
  pbVar31 = (byte *)(unaff_EBX + 1);
  pbStack_8 = (byte *)&uRam426b6365;
  pbVar68 = (byte *)(unaff_ESI + 1);
  out(*unaff_ESI,(short)param_2);
  bVar12 = (byte)((uint)param_1 >> 8);
  cVar8 = (char)param_1;
  if ((int)pbVar31 < 0) {
code_r0x00427b97:
    bVar82 = SCARRY1((char)*param_1,(char)pbVar31);
    *(char *)param_1 = (char)*param_1 + (char)pbVar31;
    bVar81 = (char)*param_1 < '\0';
    pbVar67 = pbVar68;
    ppbVar76 = (byte **)unaff_EDI;
    if (!bVar82) {
      (pbVar31 + 0x40)[(int)unaff_EBP] = (pbVar31 + 0x40)[(int)unaff_EBP] + bVar12;
      (pbVar31 + 0x5e980040)[(int)unaff_EBP] =
           (pbVar31 + 0x5e980040)[(int)unaff_EBP] + (char)puVar23;
      puVar23 = (uint *)((int)puVar23 + 1);
code_r0x00427ba7:
      unaff_EBP[(int)unaff_EDI * 4 + 0x58b80040] =
           (code)((char)unaff_EBP[(int)unaff_EDI * 4 + 0x58b80040] + cVar8);
      *(byte *)(param_1 + 0x400102f) = (char)param_1[0x400102f] + bVar12;
      uVar14 = (uint)param_1 | *(uint *)((int)puVar23 + 1);
      cVar8 = (char)uVar14;
      pcVar25 = (char *)CONCAT22((short)(uVar14 >> 0x10),CONCAT11(0x49,cVar8));
      *pcVar25 = *pcVar25 + cVar8;
      puVar23 = (uint *)((int)puVar23 + 3);
      param_1 = (uint *)CONCAT31((int3)((uint)pcVar25 >> 8),cVar8 + (char)((uint)puVar23 >> 8));
      ppbVar76 = (byte **)unaff_EDI;
code_r0x00427bc1:
      unaff_EDI = (byte *)ppbVar76;
      unaff_EBP = unaff_EBP + -1;
      pbVar31[(int)puVar23 + 1] = pbVar31[(int)puVar23 + 1] + (char)((uint)((int)puVar23 + 1) >> 8);
      cVar8 = (char)((uint)param_1 >> 8);
      pbVar31[(int)((int)puVar23 + 2)] = pbVar31[(int)((int)puVar23 + 2)] + cVar8;
      pcVar24 = (char *)((int)puVar23 + 3);
      pcVar25 = (char *)((int)param_1 + (int)unaff_EDI * 4 + 0x42);
      *pcVar25 = *pcVar25 + cVar8;
      LOCK();
      cVar8 = *pcVar24;
      *pcVar24 = (char)param_1 + (char)pcVar24;
      UNLOCK();
      pbStack_14 = DelphiMetadata_00427b78 + 0x61;
      param_1 = (uint *)func_0x3c42bd5f(cVar8);
      puVar23 = extraout_ECX;
      param_2 = extraout_EDX;
code_r0x00427bd9:
      bVar82 = false;
      bVar81 = (int)(*puVar23 & (uint)param_1) < 0;
      pbVar67 = pbVar68;
      ppbVar76 = (byte **)unaff_EDI;
    }
    if (bVar82 != bVar81) {
      pcVar25 = param_2 + 1;
      *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)param_1;
      goto code_r0x00427c1b;
    }
    pcVar25 = (char *)((int)puVar23 + 1);
  }
  else {
    if (pbVar31 == (byte *)0x0) goto code_r0x00427ba7;
    *param_1 = *param_1 + (int)param_1;
    *(char *)param_1 = (char)*param_1 + cVar8;
    *param_2 = *param_2 + cVar8;
    *(char *)param_1 = (char)*param_1 + cVar8;
    *(char *)param_1 = (char)*param_1 + (char)((uint)pbVar31 >> 8);
    if ((POPCOUNT((char)*param_1) & 1U) != 0) {
      param_2 = param_2 + 1;
      goto code_r0x00427b97;
    }
    *pbVar31 = *pbVar31 + (char)puVar23;
    puVar2 = (ushort *)(param_2 + 0x55);
    *puVar2 = *puVar2 + (ushort)(0 < (short)-(*puVar2 & 3)) * -(*puVar2 & 3);
    pbVar67 = (byte *)((int)unaff_ESI + 5);
    out(*pbVar68,(short)param_2);
    puVar2 = (ushort *)((int)param_1 + 0x65);
    sVar30 = ((ushort)unaff_EBP & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar30) * sVar30;
    puVar2 = (ushort *)(unaff_EBX + 0x66);
    sVar30 = ((ushort)unaff_EBP & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar30) * sVar30;
    puVar17 = (uint *)(in_FS_OFFSET + unaff_EBX + 99);
    *puVar17 = *puVar17 | (uint)&pbStack_8;
    pbVar31 = (byte *)(unaff_EBX + 2);
    puStack_c = (uint *)0x656b6365;
    pbVar68 = (byte *)(in_FS_OFFSET + unaff_EBX + 100);
    *pbVar68 = *pbVar68 | bVar12;
    ppbVar76 = (byte **)(unaff_EDI + 1);
    if ((int)ppbVar76 < 0) {
      *(char *)(in_FS_OFFSET + (int)param_1) = *(char *)(in_FS_OFFSET + (int)param_1) + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      uVar14 = *param_1;
      *(char *)param_1 = (char)*param_1 + cVar8;
      pcStack_10 = (code *)&puStack_c;
      pbVar68 = pbVar67;
      if (SCARRY1((char)uVar14,cVar8) != (char)*param_1 < '\0') goto code_r0x00427bc1;
      *(char *)param_1 = (char)*param_1 + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      uVar14 = *param_1;
      cVar9 = (char)((uint)puVar23 >> 8);
      *(char *)param_1 = (char)*param_1 + cVar9;
      if (SCARRY1((char)uVar14,cVar9) != (char)*param_1 < '\0') {
        puVar23 = (uint *)((int)puVar23 + 1);
        LOCK();
        cVar8 = *(char *)puVar23;
        *(char *)puVar23 = (char)((uint)puVar23 >> 8) + 'B';
        param_1 = (uint *)CONCAT31(0x86c800,cVar8);
        UNLOCK();
        goto code_r0x00427bd8;
      }
      param_2[0x7c] = param_2[0x7c] + cVar8;
      param_2 = param_2 + 1;
      *(char *)((int)puVar23 + (int)param_1) = *(char *)((int)puVar23 + (int)param_1) + cVar8;
      *(char *)param_1 = (char)*param_1 + cVar8;
      uVar14 = *param_1;
      unaff_EDI = unaff_EDI + 2;
      pbVar68 = (byte *)((int)unaff_ESI + 6);
      *(byte *)ppbVar76 = *pbVar67;
      if ((char)uVar14 == '\0') goto code_r0x00427b97;
      goto code_r0x00427bd9;
    }
code_r0x00427bd8:
    pcVar25 = (char *)((int)puVar23 + 1);
    pbVar68 = (byte *)((int)param_1 + (int)pcVar25 * 2 + 0x41);
    *pbVar68 = *pbVar68 + (char)((uint)pbVar31 >> 8);
  }
  *(byte *)param_1 = (byte)*param_1 + (char)((uint)param_2 >> 8);
  uVar21 = (undefined3)((uint)param_1 >> 8);
  cVar8 = (char)param_2;
  iVar15 = CONCAT31(uVar21,(char)param_1 + cVar8);
  pcVar24 = (char *)(iVar15 + -0x4b);
  *pcVar24 = *pcVar24 + cVar8;
  pcVar24 = (char *)(iVar15 + -0x27ffbe7b);
  *pcVar24 = *pcVar24 + cVar8 + '\x01';
  *(byte *)ppbVar76 = pbVar67[-1];
  *(code **)(pcVar25 + 1) = TWinControl_virtual_20 + *(int *)(pcVar25 + 1);
  uVar7 = in(99);
  pcVar24 = (char *)CONCAT31(uVar21,uVar7);
  *pcVar24 = *pcVar24 + (char)pbVar31;
  iVar15 = *(int *)(pcVar25 + 2) * -0x74;
  pcVar25 = param_2 + 2;
  param_1 = (uint *)CONCAT22((short)((uint)iVar15 >> 0x10),
                             CONCAT11((char)((uint)iVar15 >> 8) + 'B',(char)iVar15));
  puVar23 = (uint *)0x6ac00043;
  pbVar68 = pbVar67 + (uint)bVar13 * -2;
  pbVar32 = (byte *)((int)ppbVar76 + (uint)bVar13 * -2 + 1);
  while( true ) {
    *(byte *)((int)param_1 + 0x6a) = *(byte *)((int)param_1 + 0x6a) + (char)((uint)puVar23 >> 8);
    puVar23 = (uint *)((int)puVar23 + 1);
    uVar14 = *param_1;
    bVar12 = (byte)((uint)puVar23 >> 8);
    *(byte *)param_1 = (byte)*param_1 + bVar12;
    pbVar67 = pbVar68;
    ppbVar76 = (byte **)pbVar32;
    if (!CARRY1((byte)uVar14,bVar12)) break;
    ppbVar76 = (byte **)(pbVar32 + (uint)bVar13 * -8 + 4);
    uVar80 = SUB42(pcVar25,0);
    uVar27 = in(uVar80);
    *(undefined4 *)pbVar32 = uVar27;
    pbVar32 = pbVar31 + 1;
    pbStack_14 = (byte *)&uRam426b6365;
    pbVar67 = pbVar68 + (uint)bVar13 * -8 + 4;
    out(*(undefined4 *)pbVar68,uVar80);
    bVar12 = (byte)param_1;
    if (-1 < (int)pbVar32) {
      if ((POPCOUNT((uint)pbVar32 & 0xff) & 1U) == 0) {
        uVar14 = *param_1;
        bVar10 = (byte)((uint)pcVar25 >> 8);
        *(byte *)param_1 = (byte)*param_1 + bVar10;
        if (CARRY1((byte)uVar14,bVar10) || (byte)*param_1 == 0) goto code_r0x00427cae;
        bVar10 = (byte)puVar23;
        *pcVar25 = *pcVar25 + bVar10;
        uVar14 = *param_1;
        *(byte *)param_1 = (byte)*param_1 + bVar10;
        pbVar68 = pbVar32;
        if ((byte)*param_1 == 0) goto code_r0x00427cd7;
        if (pbVar31 == (byte *)0xfffffffe) {
          uVar14 = func_0x2c42be3a();
          param_1 = (uint *)((uVar14 | *extraout_ECX_00) & 0xffffff0b);
          pbVar68 = (byte *)0x0;
          puVar23 = extraout_ECX_00;
          goto code_r0x00427ce6;
        }
        bVar11 = in(uVar80);
        *(byte *)ppbVar76 = bVar11;
        if (!CARRY1((byte)uVar14,bVar10)) {
          *(byte *)param_1 = (byte)*param_1 + (char)pcVar25;
          pbVar68 = (byte *)((int)param_1 + 1);
          cVar8 = (char)pbVar68;
          pcVar25 = (char *)CONCAT22((short)((uint)pbVar68 >> 0x10),
                                     CONCAT11((char)((uint)pbVar68 >> 8) + cVar8,cVar8));
          *pcVar25 = *pcVar25 + cVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar14 = *param_1;
        *(byte *)param_1 = (byte)*param_1 + bVar12;
        *(byte *)param_1 = (byte)*param_1 + bVar12 + CARRY1((byte)uVar14,bVar12);
        uVar7 = in(uVar80);
        LOCK();
        puVar17 = (uint *)*puVar23;
        *puVar23 = CONCAT31((int3)((uint6)*(undefined6 *)param_1 >> 8),uVar7);
        UNLOCK();
        *puVar17 = (uint)(*puVar17 + (int)puVar17);
        cVar8 = (char)puVar17;
        *(char *)puVar17 = (char)*puVar17 + cVar8;
        *(char *)puVar17 = (char)*puVar17 + cVar8;
        *(char *)((int)puVar17 + 1) = *(char *)((int)puVar17 + 1) + cVar8;
        *puVar17 = *puVar17 | (uint)puVar17;
        pbVar67 = (byte *)((uint)bVar13 * -8 + 0x426b6369);
        out(uRam426b6365,(short)&stack0x00000000);
        cVar8 = (char)param_4;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        pcStack_10[(int)&pbStack_14 * 2 + 0x42] =
             (code)((char)pcStack_10[(int)&pbStack_14 * 2 + 0x42] + (char)pbStack_8);
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(char *)param_4 = (char)*param_4 + cVar8;
        *(undefined1 *)((int)param_4 + 0x7d) = *(undefined1 *)((int)param_4 + 0x7d);
        pcVar25 = &stack0x00000001;
        param_1 = param_4;
        puVar23 = in_stack_00000000;
        pbVar32 = pbStack_8;
        unaff_EBP = pcStack_10;
        ppbVar76 = &pbStack_14;
      }
      else {
        *(byte *)param_1 = (byte)*param_1 + bVar12;
        *(byte *)param_1 = (byte)*param_1 + bVar12;
code_r0x00427cae:
        *(byte *)param_1 = (byte)*param_1 + bVar12;
        *(byte *)param_1 = (byte)*param_1 + bVar12;
        uVar14 = *param_1;
        *(byte *)param_1 = (byte)*param_1 + bVar12;
        if (SCARRY1((byte)uVar14,bVar12) == (char)(byte)*param_1 < '\0') goto code_r0x00427cf9;
      }
      *(byte *)((int)puVar23 + (int)param_1) =
           *(byte *)((int)puVar23 + (int)param_1) + (char)param_1;
      goto code_r0x00427cba;
    }
    pcVar25 = pcVar25 + 1;
    param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),bVar12 * '\x02');
    pbVar31 = pbVar32;
    pbVar68 = pbVar67;
    pbVar32 = (byte *)ppbVar76;
  }
code_r0x00427c1b:
  uVar80 = (undefined2)((uint)param_1 >> 0x10);
  *puVar23 = *puVar23 + 0x58;
  LOCK();
  uVar14 = *puVar23;
  *(char *)puVar23 = (char)param_1;
  pcVar24 = (char *)CONCAT31((int3)(CONCAT22(uVar80,CONCAT11((char)((uint)param_1 >> 8) +
                                                             (char)((uint)pcVar25 >> 8),
                                                             (char)param_1)) >> 8),(char)uVar14);
  UNLOCK();
  pcVar24[0x40042] = pcVar24[0x40042] >> 1;
  *pcVar24 = *pcVar24 + (char)pcVar25;
  unaff_EBP = TCustomCheckBox_message_7;
  param_1 = (uint *)CONCAT22(uVar80,0xba11);
  pcVar25[(int)ppbVar76 * 4 + -0x44b3ffbd] =
       pcVar25[(int)ppbVar76 * 4 + -0x44b3ffbd] + (char)((uint)pbVar31 >> 8);
  pcVar25 = pcVar25 + 2;
  *(byte *)ppbVar76 = *(byte *)ppbVar76 + (char)puVar23;
  pcStack_10 = (code *)&puStack_c;
  pbVar32 = pbVar31 + 1;
  if (pbVar32 == (byte *)0x0) {
    param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),0x12);
  }
code_r0x00427cba:
  *(byte *)param_1 = (byte)*param_1 + (char)param_1;
  pcVar25 = pcVar25 + 1;
  uVar14 = *param_1;
  *(byte *)param_1 = (byte)*param_1 + (char)pbVar32;
  bVar82 = (char)(byte)*param_1 < '\0';
  bVar81 = true;
  pbStack_20 = pbVar67;
  if (SCARRY1((byte)uVar14,(char)pbVar32)) goto code_r0x00427d04;
  (pbVar32 + 0x40)[(int)unaff_EBP] = (pbVar32 + 0x40)[(int)unaff_EBP] + (char)((uint)param_1 >> 8);
  (pbVar32 + 0x5e980040)[(int)unaff_EBP] = (pbVar32 + 0x5e980040)[(int)unaff_EBP] + (char)puVar23;
  unaff_EBP[(int)ppbVar76 * 4 + 0x58b80040] =
       (code)((char)unaff_EBP[(int)ppbVar76 * 4 + 0x58b80040] + (char)param_1);
  puVar23 = (uint *)((int)puVar23 + 2);
  pbVar68 = pbVar32;
code_r0x00427cd7:
  *(byte *)(param_1 + 0x400102f) = (byte)param_1[0x400102f] + (char)((uint)param_1 >> 8);
  cVar8 = (char)((uint)param_1 | *puVar23);
  param_1 = (uint *)CONCAT22((short)(((uint)param_1 | *puVar23) >> 0x10),CONCAT11(0x49,cVar8));
  puVar23 = (uint *)((int)puVar23 + 1);
  *(byte *)param_1 = (byte)*param_1 + cVar8;
code_r0x00427ce6:
  uVar21 = (undefined3)((uint)param_1 >> 8);
  cVar8 = (char)param_1 + (char)((uint)((int)puVar23 + 1) >> 8);
  pbVar68[(int)puVar23 + 2] = pbVar68[(int)puVar23 + 2] + (char)((uint)((int)puVar23 + 2) >> 8);
  cVar9 = (char)((uint)param_1 >> 8);
  pbVar68[(int)((int)puVar23 + 3)] = pbVar68[(int)((int)puVar23 + 3)] + cVar9;
  puVar23 = puVar23 + 1;
  pcVar25 = (char *)(CONCAT31(uVar21,cVar8) + 0x42 + (int)ppbVar76 * 4);
  *pcVar25 = *pcVar25 + cVar9;
  param_1 = (uint *)CONCAT31(uVar21,cVar8 + (char)puVar23);
  pbVar32 = pbVar68;
code_r0x00427cf9:
  LOCK();
  uVar14 = *puVar23;
  *(char *)puVar23 = (char)param_1;
  UNLOCK();
  param_1 = (uint *)func_0x3c42be87(CONCAT31((int3)((uint)param_1 >> 8),(char)uVar14));
  bVar81 = false;
  bVar82 = (int)(*extraout_ECX_01 & (uint)param_1) < 0;
  puVar23 = extraout_ECX_01;
  pcVar25 = extraout_EDX_00;
  pbStack_20 = pbVar67;
code_r0x00427d04:
  if (bVar81 != bVar82) {
    UNRECOVERED_JUMPTABLE_01 = (code *)(pcVar25 + 1);
    *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
    pbStack_14 = (byte *)&pcStack_10;
    goto code_r0x00427d43;
  }
  *(byte *)param_1 = (byte)*param_1 + (char)((uint)pcVar25 >> 8);
  uVar21 = (undefined3)((uint)param_1 >> 8);
  cVar8 = (char)pcVar25;
  iVar15 = CONCAT31(uVar21,(char)param_1 + cVar8);
  pbVar68 = pbStack_20 + -1;
  pcVar24 = (char *)(iVar15 + -0x4b);
  *pcVar24 = *pcVar24 + cVar8;
  pcVar24 = (char *)(iVar15 + -0x27ffbe7b);
  *pcVar24 = *pcVar24 + cVar8 + '\x01';
  pbStack_20 = pbStack_20 + (uint)bVar13 * -2;
  *(byte *)ppbVar76 = *pbVar68;
  *(int *)((int)puVar23 + 2) = (int)(TWinControl_virtual_20 + *(int *)((int)puVar23 + 2));
  uVar7 = in(99);
  pcVar24 = (char *)CONCAT31(uVar21,uVar7);
  *pcVar24 = *pcVar24 + (char)pbVar32;
  iVar15 = *(int *)((int)puVar23 + 3) * -0x74;
  UNRECOVERED_JUMPTABLE_01 = (code *)(pcVar25 + 2);
  param_1 = (uint *)CONCAT22((short)((uint)iVar15 >> 0x10),
                             CONCAT11((char)((uint)iVar15 >> 8) + 'B',(char)iVar15));
  *(byte *)((int)param_1 + 0x6a) = *(byte *)((int)param_1 + 0x6a);
  puVar23 = (uint *)0x6ac00044;
  bVar81 = false;
  *(byte *)param_1 = (byte)*param_1;
  pbVar68 = (byte *)((int)ppbVar76 + (uint)bVar13 * -2 + 1);
  do {
    ppbVar76 = (byte **)pbVar68;
    if (bVar81) {
      param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + 'F');
code_r0x00427d7b:
      *(byte *)param_1 = (byte)*param_1 + (char)((uint)pbVar32 >> 8);
      ppbVar76 = (byte **)(pbVar68 + (uint)bVar13 * -2 + 1);
      pbVar67 = pbStack_20 + (uint)bVar13 * -2 + 1;
      pbVar68 = (byte *)((int)param_1 + 1);
      *pbVar68 = *pbVar68 + (char)pbVar68;
      *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
      pbVar68 = (byte *)(*(code *)(puVar23 + (int)ppbVar76))();
      UNRECOVERED_JUMPTABLE_01 = (code *)(extraout_EDX_01 + 1);
      bVar12 = (byte)pbVar68;
      *(byte *)extraout_ECX_02 = (char)*extraout_ECX_02 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *(char *)extraout_ECX_02 = (char)*extraout_ECX_02;
      *pbVar68 = *pbVar68 + bVar12;
      pcVar25 = (char *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar12 | *pbVar68);
      extraout_ECX_02[0x1b] = extraout_ECX_02[0x1b] | (uint)pcVar25;
      *pcVar25 = *pcVar25 + (char)UNRECOVERED_JUMPTABLE_01;
      param_1 = (uint *)(pcVar25 + 1);
      cVar8 = (char)param_1;
      *(char *)extraout_ECX_02 = (char)*extraout_ECX_02 + cVar8;
      *param_1 = (uint)(*param_1 + (int)param_1);
      *extraout_ECX_02 = *extraout_ECX_02 + 1;
      *param_1 = (uint)(*param_1 + (int)param_1);
      *extraout_ECX_02 = *extraout_ECX_02 + 1;
      *(byte *)param_1 = (byte)*param_1 + cVar8;
      *(byte *)param_1 = (byte)*param_1 + cVar8;
      *(byte *)param_1 = (byte)*param_1 + cVar8;
      *(byte *)param_1 = (byte)*param_1;
      *(byte *)param_1 = (byte)*param_1 + cVar8;
      puVar23 = extraout_ECX_02;
      pbVar31 = pbVar32;
code_r0x00427db8:
      pbVar68 = (byte *)((uint)param_1 | *param_1 | puVar23[0x1b]);
      pbVar32 = (byte *)((int)ppbVar76 + (uint)bVar13 * -2 + 1);
      bVar12 = in((short)UNRECOVERED_JUMPTABLE_01);
      *(byte *)ppbVar76 = bVar12;
      pbStack_20 = pbVar67 + (uint)bVar13 * -8 + 4;
      out(*(undefined4 *)pbVar67,(short)UNRECOVERED_JUMPTABLE_01);
      if (pbVar68 == (byte *)0x0) {
        bRam00000000 = bRam00000000 + (char)UNRECOVERED_JUMPTABLE_01;
        puVar23 = (uint *)CONCAT22((short)((uint)puVar23 >> 0x10),
                                   CONCAT11((char)((uint)puVar23 >> 8) + '\x01',(char)puVar23));
        iRam00000001 = CONCAT31(iRam00000001._1_3_,(char)iRam00000001 + '\x01');
        iRam00000001 = iRam00000001 + 1;
        LOCK();
        uVar14 = *puVar23;
        *puVar23 = 1;
        UNLOCK();
        bVar81 = false;
        pcVar25 = (char *)(uVar14 & 0xffffff87);
      }
      else {
code_r0x00427e0c:
        pcVar25 = (char *)((uint)pbVar68 ^ 0x95);
        *pcVar25 = *pcVar25 + (char)(char *)((int)puVar23 + 1);
        cVar8 = (char)pbVar31;
        pbVar31 = (byte *)CONCAT22((short)((uint)pbVar31 >> 0x10),
                                   CONCAT11((char)((uint)pbVar31 >> 8) * '\x02',cVar8));
        *(char *)((int)puVar23 + 0x42) =
             *(char *)((int)puVar23 + 0x42) + (char)UNRECOVERED_JUMPTABLE_01;
        pcVar24 = (char *)((int)puVar23 + 1) + (int)UNRECOVERED_JUMPTABLE_01 * 2;
        *pcVar24 = *pcVar24 + cVar8;
        puVar23 = (uint *)((int)puVar23 + 2);
        *pcVar25 = *pcVar25 + (char)pcVar25;
        *pcVar25 = *pcVar25 + (char)pcVar25;
        bVar81 = (char *)0x909390bc < pcVar25;
        pcVar25 = pcVar25 + 0x6f6c6f43;
      }
      *pcVar25 = *pcVar25 + (char)pcVar25 + bVar81;
      uVar6 = *(undefined6 *)pcVar25;
      uVar80 = (undefined2)((uint6)uVar6 >> 0x20);
      pbVar67 = (byte *)uVar6;
      bVar12 = (byte)uVar6;
      pbVar32[-0x78dbffbf] = pbVar32[-0x78dbffbf] + bVar12;
      *pbVar67 = *pbVar67 + bVar12;
      *pbVar67 = *pbVar67 + bVar12;
      *pbVar67 = *pbVar67;
      pbVar68 = pbVar67 + 0x4305000f;
      *pbVar68 = *pbVar68 + bVar12;
      if (*pbVar68 != 0) {
        pbStack_8 = (byte *)((uint)pbVar67 ^ *(uint *)((int)&param_4 + (int)pbStack_20 * 8 + 2));
        piVar26 = (int *)((int)puVar23 + 2);
        *pbStack_20 = *pbStack_20 + (char)piVar26;
        *pbStack_8 = *pbStack_8 + (char)pbStack_8;
        *piVar26 = *piVar26 + 1;
        *pbStack_8 = *pbStack_8 + (char)pbStack_8;
code_r0x00427e59:
        *pbStack_8 = *pbStack_8 + (char)pbStack_8;
        *pbStack_8 = *pbStack_8 + (char)pbStack_8;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *pbVar67 = *pbVar67 + bVar12;
      *(int *)(pbVar67 + -0x6bffbeb0) = *(int *)(pbVar67 + -0x6bffbeb0) + -1;
      pbRam44004194 = pbVar67;
      *pbVar67 = *pbVar67 + bVar12;
      *pbVar67 = *pbVar67 + bVar12;
      *pbVar67 = *pbVar67;
      pbVar68 = pbVar67 + 0x46040013;
      bVar10 = *pbVar68;
      *pbVar68 = *pbVar68 + bVar12;
      pbVar68 = pbStack_20 + (uint)bVar13 * -8 + 4;
      out(*(undefined4 *)pbStack_20,(short)UNRECOVERED_JUMPTABLE_01);
      pbVar69 = pbVar68 + (uint)bVar13 * -2 + 1;
      out(*pbVar68,(short)UNRECOVERED_JUMPTABLE_01);
      *pbVar67 = *pbVar67 + bVar12 + CARRY1(bVar10,bVar12);
      cVar8 = (char)((uint)pbVar31 >> 8) * '\x04';
      puVar17 = (uint *)CONCAT22((short)((uint)pbVar31 >> 0x10),CONCAT11(cVar8,(char)pbVar31));
      pbVar67 = (byte *)((uint)pbVar67 & 0xffffff51);
      puVar23 = (uint *)((int)puVar23 + 3);
      bVar10 = (byte)pbVar67;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar10;
      *pbVar67 = *pbVar67 + bVar10;
      *pbVar67 = *pbVar67 + bVar10;
      *pbVar67 = *pbVar67 + bVar10;
      *(byte *)puVar23 = *(byte *)puVar23;
      bVar12 = *pbVar67;
      *pbVar67 = *pbVar67 + bVar10;
      UNRECOVERED_JUMPTABLE = pcRam440041ac;
      cVar9 = bVar10 + CARRY1(bVar12,bVar10);
      pbVar68 = (byte *)CONCAT31((int3)((uint)pbVar67 >> 8),cVar9);
      UNRECOVERED_JUMPTABLE_01 =
           (code *)((uint)UNRECOVERED_JUMPTABLE_01 | *(uint *)(pbVar68 + 0x61));
      pbVar31 = pbVar69 + (uint)bVar13 * -2 + 1;
      uVar79 = SUB42(UNRECOVERED_JUMPTABLE_01,0);
      out(*pbVar69,uVar79);
      if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
        bVar81 = CARRY1(bRam00000000,(byte)puVar23);
        bRam00000000 = bRam00000000 + (byte)puVar23;
        ppuVar38 = (uint **)0x440041b0;
        ppbVar37 = (byte **)0x440041b0;
        puVar20 = puRam440041a8;
        pcVar28 = pcRam440041a4;
        puVar17 = puRam440041a0;
        pbVar31 = pbRam44004194;
        pbRam44004190 = pbVar68;
        if (!bVar81) {
          pbVar32 = pbRam44004194 + (uint)bVar13 * -2 + 1;
          uVar79 = SUB42(pcRam440041a4,0);
          out(*pbRam44004194,uVar79);
          pcVar16 = pcRam440041ac;
          puVar23 = puRam440041a8;
          UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
          pbVar67 = pbVar68;
          if (bRam00000000 != 0) {
            out(*(undefined4 *)pbVar32,uVar79);
            out(pbVar32[(uint)bVar13 * -8 + 4],uVar79);
            cVar8 = (char)pcRam440041ac;
            *pcRam440041ac = (code)((char)*pcRam440041ac + cVar8);
            *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar8);
                    /* WARNING: Could not recover jumptable at 0x00427f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pcVar25 = (char *)(*UNRECOVERED_JUMPTABLE)();
            return pcVar25;
          }
          goto code_r0x00427f87;
        }
code_r0x00427fa3:
        UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE + -0x80000000;
        cVar3 = *UNRECOVERED_JUMPTABLE_01;
        *UNRECOVERED_JUMPTABLE_01 =
             (code)((char)*UNRECOVERED_JUMPTABLE_01 + (byte)UNRECOVERED_JUMPTABLE);
        *(uint *)UNRECOVERED_JUMPTABLE =
             (*(int *)UNRECOVERED_JUMPTABLE - (int)UNRECOVERED_JUMPTABLE) -
             (uint)CARRY1((byte)cVar3,(byte)UNRECOVERED_JUMPTABLE);
        puVar17 = puVar17 + 0x1a;
        *(byte *)puVar17 = (byte)*puVar17 | (byte)pcVar28;
        out(*(undefined4 *)pbVar31,(short)pcVar28);
        if ((byte)*puVar17 != 0) {
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
          cVar8 = (char)UNRECOVERED_JUMPTABLE;
          pcVar25 = (char *)CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE >> 0x10),
                                     CONCAT11((char)((uint)UNRECOVERED_JUMPTABLE >> 8) + cVar8,cVar8
                                             ));
          *pcVar25 = *pcVar25 + cVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      else {
        out(*(undefined4 *)pbVar31,uVar79);
        pbVar67 = pbVar32 + (uint)bVar13 * -2 + 1;
        bVar12 = in(uVar79);
        *pbVar32 = bVar12;
        pbVar32 = pbVar31 + (uint)bVar13 * -8 + 4 + (uint)bVar13 * -8 + 4;
        out(*(undefined4 *)(pbVar31 + (uint)bVar13 * -8 + 4),uVar79);
        *pbVar68 = *pbVar68 + cVar9;
        *pbVar68 = 0;
        pbRam44004190 = *(byte **)pbVar68;
        ppbVar37 = &pbRam44004190;
        LOCK();
        piVar26 = (int *)*puVar23;
        *puVar23 = (uint)pbVar68;
        UNLOCK();
        *piVar26 = (int)(*piVar26 + (int)piVar26);
        bVar10 = (byte)piVar26;
        *(byte *)piVar26 = (char)*piVar26 + bVar10;
        *(byte *)piVar26 = (char)*piVar26 + bVar10;
        pbVar68 = (byte *)((int)piVar26 + 1);
        bVar12 = *pbVar68;
        *pbVar68 = *pbVar68 + bVar10;
        UNRECOVERED_JUMPTABLE = pcRam440041a4;
        puVar20 = puRam440041a0;
        pcVar28 = pcRam4400419c;
        pcVar16 = (code *)((int)(piVar26 + 0x185402c0) + (uint)CARRY1(bVar12,bVar10));
        if ((int *)0x9eaff4ff < piVar26 ||
            CARRY4((uint)(piVar26 + 0x185402c0),(uint)CARRY1(bVar12,bVar10))) {
          bVar12 = (byte)pcVar16;
          *pcVar16 = (code)((char)*pcVar16 + bVar12);
          UNRECOVERED_JUMPTABLE = pcVar16 + -0x80000000;
          cVar3 = *UNRECOVERED_JUMPTABLE;
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
          *pcVar16 = (code)(((char)*pcVar16 - bVar12) - CARRY1((byte)cVar3,bVar12));
code_r0x00427f87:
          *(uint *)(pcVar16 + 0x6f) = *(uint *)(pcVar16 + 0x6f) | (uint)UNRECOVERED_JUMPTABLE_01;
          out(*pbVar32,(short)UNRECOVERED_JUMPTABLE_01);
          *pcVar16 = (code)((char)*pcVar16 + (char)pcVar16);
          *pcVar16 = (code)((char)*pcVar16 + (char)pcVar16);
          ppuVar38 = (uint **)((int)ppbVar37 + 1);
          *(code **)((int)ppbVar37 + 1) = pcVar16;
          pcVar16[(int)UNRECOVERED_JUMPTABLE_01 * 2 + 0x41] =
               (code)((char)pcVar16[(int)UNRECOVERED_JUMPTABLE_01 * 2 + 0x41] + (char)puVar17);
          UNRECOVERED_JUMPTABLE = pcVar16;
          puVar20 = (uint *)((int)puVar23 + 1);
          pcVar28 = UNRECOVERED_JUMPTABLE_01;
          pbVar31 = pbVar32 + (uint)bVar13 * -2 + 1;
          pbVar68 = pbVar67;
          goto code_r0x00427fa3;
        }
        out(*pbVar32,uVar79);
        if (pcVar16 != (code *)0x0) {
          uVar14 = (uint)pcVar16 ^ *(uint *)((int)pcVar16 * 2 + 0x10);
          pcVar25 = (char *)(uVar14 + 1);
          *(byte *)puVar23 = *(byte *)puVar23 + cVar8;
          *pcVar25 = *pcVar25 + (char)pcVar25;
                    /* WARNING: Could not recover jumptable at 0x00427f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pcVar25 = (char *)(**(code **)((int)&puRam00010042 +
                                        (int)UNRECOVERED_JUMPTABLE_01 * 2 + uVar14))();
          return pcVar25;
        }
        puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
        pcRam44004188 = (char *)0x0;
        pbVar68 = (byte *)0x0;
        ppuVar38 = &puRam440041a8;
        cVar8 = (char)pcRam440041a4;
        out(*puRam4400418c,(short)pcRam4400419c);
        *(code **)pcRam440041a4 = pcRam440041a4 + *(int *)pcRam440041a4;
        *(int *)((int)puVar20 + 0x42) = *(int *)((int)puVar20 + 0x42) + 1;
        *(byte *)puVar20 = (byte)*puVar20 + cVar8;
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar8);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar8);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar8);
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar8);
      }
      uVar21 = (undefined3)((uint)UNRECOVERED_JUMPTABLE >> 8);
      bVar10 = (char)UNRECOVERED_JUMPTABLE + (byte)*puVar20;
      pbVar31 = (byte *)CONCAT31(uVar21,bVar10);
      *pbVar31 = *pbVar31 + bVar10;
      *pbVar31 = *pbVar31 + bVar10;
      bVar12 = *pbVar31;
      *pbVar31 = *pbVar31 + bVar10;
      iVar15 = CONCAT31(uVar21,(bVar10 - *pbVar31) - CARRY1(bVar12,bVar10)) + 0x74617453;
      *(char *)(in_GS_OFFSET + iVar15) = *(char *)(in_GS_OFFSET + iVar15) << 1;
      piVar26 = (int *)puRam00010042;
      bVar11 = (byte)pcVar28;
      pbVar68[iVar15 * 4 + 0x41] = pbVar68[iVar15 * 4 + 0x41] + bVar11;
      LOCK();
      UNLOCK();
      puVar23 = (uint *)CONCAT22((short)((uint)iVar15 >> 0x10),
                                 CONCAT11((char)((uint)iVar15 >> 8) + bVar11,(char)iVar15));
      *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
      puRam00010042 = puVar23;
      bVar10 = (byte)piVar26;
      *(byte *)piVar26 = (char)*piVar26 + bVar10;
      *(byte *)piVar26 = (char)*piVar26 + bVar10;
      pbVar68 = (byte *)((int)piVar26 + -1);
      bVar12 = *pbVar68;
      *pbVar68 = *pbVar68 + bVar10;
      pcVar25 = (char *)((int)piVar26 + (-(uint)CARRY1(bVar12,bVar10) - *piVar26));
      bRam000100a4 = bRam000100a4 | bVar11;
      *pcVar25 = *pcVar25 + (char)pcVar25;
      puVar23 = puRam00010042;
      uVar7 = in((short)pcVar28);
      LOCK();
      UNLOCK();
      uVar27 = CONCAT31((int3)((uint6)*(undefined6 *)pcVar25 >> 8),uVar7);
      *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
      puRam00010042 = (uint *)uVar27;
      cVar8 = (char)puVar23;
      *(char *)puVar23 = (char)*puVar23 + cVar8;
      *(char *)puVar23 = (char)*puVar23 + cVar8;
      *(char *)((int)puVar23 + 1) = *(char *)((int)puVar23 + 1) + cVar8;
      *puVar23 = *puVar23 | (uint)puVar23;
      *(undefined1 **)((int)ppuVar38 + 1) = (undefined1 *)((int)ppuVar38 + 5);
      iVar15 = *(int *)((int)ppuVar38 + 1);
      puVar70 = *(undefined4 **)((int)ppuVar38 + 5);
      puVar63 = *(undefined1 **)((int)ppuVar38 + 9);
      iVar33 = *(int *)((int)ppuVar38 + 0x11);
      uVar29 = *(undefined4 *)((int)ppuVar38 + 0x15);
      uVar27 = *(undefined4 *)((int)ppuVar38 + 0x19);
      pcVar25 = *(char **)((int)ppuVar38 + 0x1d);
      uVar14 = (uint)bVar13;
      out(*puVar70,(short)uVar29);
      bVar12 = (byte)pcVar25;
      *pcVar25 = *pcVar25 + bVar12;
      bVar10 = 9 < (bVar12 & 0xf) | in_AF;
      uVar19 = CONCAT31((int3)((uint)pcVar25 >> 8),bVar12 + bVar10 * '\x06') & 0xffffff0f;
      cVar8 = (char)uVar19;
      UNRECOVERED_JUMPTABLE_01 =
           (code *)CONCAT22((short)(uVar19 >> 0x10),
                            CONCAT11((char)((uint)pcVar25 >> 8) + bVar10,cVar8));
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + cVar8);
      *(undefined2 *)((int)ppuVar38 + 0x1d) = in_CS;
      puVar39 = (undefined4 *)((int)ppuVar38 + 0x19);
      *(undefined4 *)((int)ppuVar38 + 0x19) = 0x428022;
      pbVar68 = (byte *)(*UNRECOVERED_JUMPTABLE_01)(UNRECOVERED_JUMPTABLE_01,uVar29,uVar27);
      puVar23 = (uint *)(extraout_ECX_03 + 1);
      bVar11 = (byte)pbVar68;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar11;
      *pbVar68 = *pbVar68 + bVar11;
      *pbVar68 = *pbVar68 + bVar11;
      *pbVar68 = *pbVar68 + bVar11;
      *(byte *)puVar23 = *(byte *)puVar23;
      bVar12 = *pbVar68;
      *pbVar68 = *pbVar68 + bVar11;
      iVar75 = CONCAT31((int3)((uint)pbVar68 >> 8),bVar11 - CARRY1(bVar12,bVar11));
      uVar78 = *(undefined2 *)puVar39;
      *puVar39 = puVar70 + uVar14 * -2 + 1;
      puVar77 = (undefined1 *)(iVar15 + (uint)bVar13 * -2);
      puVar71 = (undefined1 *)(*(int *)(iVar33 + 0x69) * 0x6c656c62 + 1 + (uint)bVar13 * -2);
      pbVar68 = (byte *)(iVar75 + 1);
      *(char *)(iVar75 + -0x6700ffff) = *(char *)(iVar75 + -0x6700ffff) + (char)iVar33;
      bVar12 = (byte)pbVar68;
      *pbVar68 = *pbVar68 + bVar12;
      *puVar23 = *puVar23 + 1;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68;
      *(char *)(iVar75 + 0x4f07001e) = *(char *)(iVar75 + 0x4f07001e) + bVar12;
      puVar72 = puVar71 + (uint)bVar13 * -2 + 1;
      uVar79 = SUB42(extraout_EDX_02,0);
      out(*puVar71,uVar79);
      iVar34 = iVar33 + 1;
      iVar15 = (uint)bVar13 * -2;
      uVar7 = in(uVar79);
      *puVar77 = uVar7;
      iVar40 = *(int *)(iVar33 + 0x6c) * 0x413260;
      cVar8 = (char)((uint)iVar34 >> 8);
      uVar36 = (undefined2)((uint)iVar34 >> 0x10);
      pbVar31 = (byte *)CONCAT22(uVar36,CONCAT11(cVar8 << 2,(char)iVar34));
      *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *(char *)(iVar75 + -0x7fffffff) = *(char *)(iVar75 + -0x7fffffff) + bVar12;
      puVar41 = (undefined1 *)(iVar40 + -4);
      *(undefined2 *)(iVar40 + -4) = uVar80;
      bVar81 = CARRY1(*extraout_EDX_02,(byte)puVar23);
      *extraout_EDX_02 = *extraout_EDX_02 + (byte)puVar23;
      puVar71 = puVar77 + iVar15;
      puVar70 = (undefined4 *)(puVar72 + (uint)bVar13 * -2 + 1);
      out(*puVar72,uVar79);
      break;
    }
code_r0x00427d43:
    *puVar23 = *puVar23 + 0x58;
    LOCK();
    cVar8 = (char)*puVar23;
    *(char *)puVar23 = (char)param_1;
    param_1 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                               CONCAT11((char)((uint)param_1 >> 8) +
                                                        (char)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),
                                                        (char)param_1)) >> 8),cVar8);
    UNLOCK();
    *(byte *)((int)param_1 + 0x54090042) = (char)*(byte *)((int)param_1 + 0x54090042) >> 1;
    pbVar68 = pbVar32 + 1;
    pbVar67 = pbStack_20 + (uint)bVar13 * -8 + 4;
    uVar80 = SUB42(UNRECOVERED_JUMPTABLE_01,0);
    out(*(undefined4 *)pbStack_20,uVar80);
    if ((int)pbVar68 < 0) goto code_r0x00427ce6;
    *(byte *)ppbVar76 = *(byte *)ppbVar76 << 1 | *(byte *)ppbVar76 >> 7;
    bVar81 = (*(byte *)ppbVar76 & 1) != 0;
    pbVar31 = pbVar32 + 2;
    pbStack_20 = pbVar67 + (uint)bVar13 * -8 + 4;
    out(*(undefined4 *)pbVar67,uVar80);
    if (-1 < (int)pbVar31) {
      pbVar67 = pbStack_20;
      if ((int)pbVar68 < -1) {
code_r0x00427dac:
        *param_1 = (uint)(*param_1 + (int)param_1);
        *(byte *)param_1 = (byte)*param_1 + cVar8;
        *(byte *)param_1 = (byte)*param_1 + cVar8;
        *(byte *)param_1 = (byte)*param_1 + cVar8;
        goto code_r0x00427db8;
      }
      (&stack0x00000022)[(int)ppbVar76 * 2] =
           (&stack0x00000022)[(int)ppbVar76 * 2] + (char)UNRECOVERED_JUMPTABLE_01;
      *UNRECOVERED_JUMPTABLE_01 =
           (code)((char)*UNRECOVERED_JUMPTABLE_01 + (char)((uint)puVar23 >> 8));
      uVar14 = *param_1;
      *(byte *)param_1 = (byte)*param_1 + (byte)puVar23;
      if ((byte)*param_1 == 0) {
        pbStack_20 = (byte *)&uRam426b6365;
        *(byte *)param_1 = (byte)*param_1;
        puVar23 = param_1 + 0x10c1c003;
        uVar14 = *puVar23;
        *(byte *)puVar23 = (byte)*puVar23 + cVar8;
        pbVar68 = pbStack_8;
        puVar23 = puStack_c;
        UNRECOVERED_JUMPTABLE_01 = pcStack_10;
        pbVar32 = pbStack_14;
        ppbVar76 = (byte **)pbVar31;
        if (SCARRY1((byte)uVar14,cVar8)) goto code_r0x00427e59;
      }
      else {
        pbVar32 = pbVar32 + 3;
        if (pbVar32 != (byte *)0x0) {
          pbVar68 = (byte *)((int)ppbVar76 + (uint)bVar13 * -2 + 1);
          bVar12 = in(uVar80);
          *(byte *)ppbVar76 = bVar12;
          if (CARRY1((byte)uVar14,(byte)puVar23)) goto code_r0x00427d7b;
          ppbVar76 = (byte **)(pbVar68 + (uint)bVar13 * -8 + 4);
          uVar27 = in(uVar80);
          *(undefined4 *)pbVar68 = uVar27;
          pbVar67 = pbStack_20 + (uint)bVar13 * -2 + 1;
          out(*pbStack_20,uVar80);
          *(byte *)param_1 = (byte)*param_1 + cVar8;
          *puVar23 = (uint)(*puVar23 + (int)param_1);
          *puVar23 = (uint)(*puVar23 + (int)param_1);
          pbVar31 = (byte *)CONCAT22((short)((uint)pbVar32 >> 0x10),
                                     CONCAT11((char)((uint)pbVar32 >> 8) << 2,(char)pbVar32));
          goto code_r0x00427dac;
        }
        pbVar68 = (byte *)((int)param_1 + 1);
        *pbVar68 = *pbVar68 + (char)UNRECOVERED_JUMPTABLE_01;
        puVar23 = (uint *)0xb9300042;
      }
      *(char *)((int)puVar23 + -0x46cfffbe) =
           *(char *)((int)puVar23 + -0x46cfffbe) + (char)((uint)pbVar32 >> 8) +
           ((longlong)(int)((longlong)*(int *)((int)ppbVar76 + 0x6e) * 0x401000) !=
           (longlong)*(int *)((int)ppbVar76 + 0x6e) * 0x401000);
      UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + 1;
      cVar8 = (char)pbVar68;
      *pbVar68 = *pbVar68 + cVar8;
      *pbVar68 = *pbVar68 + cVar8;
      *pbVar68 = *pbVar68 + cVar8;
      *pbVar68 = *pbVar68 + cVar8;
      *pbVar68 = *pbVar68;
      pbVar68[0x4307000d] = pbVar68[0x4307000d] + cVar8;
      pbVar31 = pbVar32;
      pbVar32 = (byte *)ppbVar76;
      goto code_r0x00427e0c;
    }
    UNRECOVERED_JUMPTABLE_01[0x41] = UNRECOVERED_JUMPTABLE_01[0x41];
    pbVar32 = pbVar31;
    pbVar68 = (byte *)ppbVar76;
  } while( true );
code_r0x0042807a:
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar41 + 1);
  puVar42 = puVar41 + 1;
  pbVar67 = extraout_EDX_02;
  if (bVar81) goto code_r0x004280de;
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar41 + 2);
  puVar41 = puVar41 + 2;
  if (!SCARRY4((int)puVar42,1)) goto code_r0x00428083;
  bVar81 = false;
  puVar23 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | puVar77[iVar15 + 0x6e]);
  goto code_r0x0042807a;
code_r0x004280de:
  *pbVar68 = *pbVar68;
  pbVar32 = (byte *)(iVar75 + 0x4f070022);
  bVar81 = CARRY1(*pbVar32,bVar12);
  *pbVar32 = *pbVar32 + bVar12;
  puVar72 = (undefined1 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar70,uVar79);
  puVar63 = puVar63 + 1;
  puVar73 = (undefined4 *)(puVar72 + (uint)bVar13 * -2 + 1);
  out(*puVar72,uVar79);
  if (puVar63 != (undefined1 *)0x0) {
    if (!bVar81) {
      puVar71 = puVar77 + (uint)bVar13 * -2 + iVar15 + 1;
      puVar73 = (undefined4 *)((int)puVar73 + (uint)bVar13 * -2 + 1);
      iVar75 = iVar75 + 2;
      cVar9 = (char)iVar75;
      pbVar68 = (byte *)CONCAT22((short)((uint)iVar75 >> 0x10),
                                 CONCAT11((char)((uint)iVar75 >> 8) +
                                          (char)((uint)extraout_EDX_02 >> 8),cVar9));
      *pbVar68 = *pbVar68 + cVar9;
      puVar44 = puVar41 + -3;
      *(undefined1 **)(puVar41 + -3) = puVar41 + 1;
      *pbVar68 = *pbVar68 + cVar9;
      *puVar23 = *puVar23 + 1;
      *pbVar68 = *pbVar68 + cVar9;
      *pbVar68 = *pbVar68 + cVar9;
      *pbVar68 = *pbVar68 + cVar9;
      *pbVar68 = *pbVar68;
      goto code_r0x00428103;
    }
code_r0x0042815a:
    pcVar25 = (char *)CONCAT22((short)((uint)pbVar68 >> 0x10),
                               CONCAT11((char)((uint)pbVar68 >> 8) * '\x02',(char)pbVar68));
    *pcVar25 = *pcVar25 + (char)pbVar68;
                    /* WARNING: Could not recover jumptable at 0x0042815e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar25 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
    return pcVar25;
  }
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar41 + 1);
  puVar63 = (undefined1 *)0x0;
  puVar17 = puVar23;
  pbVar32 = (byte *)0x0;
joined_r0x00428151:
  if (-1 < (int)pbVar32) goto code_r0x004281a3;
  if (bVar81) {
    puVar71 = puVar71 + -1;
    goto code_r0x004281a3;
  }
  *pbVar68 = *pbVar68 + (char)pbVar68;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4) = *(undefined4 *)pbVar68;
  puVar23 = puVar17;
  puVar72 = UNRECOVERED_JUMPTABLE_01 + -4;
  puVar77 = puVar71;
  goto code_r0x004281cf;
code_r0x00428083:
  *puVar23 = *puVar23 ^ (uint)pbVar68;
  *pbVar68 = *pbVar68;
  *(int *)(pbVar68 + 0x1ff0000) = *(int *)(pbVar68 + 0x1ff0000) + 1;
  bVar11 = (byte)pbVar68;
  *pbVar68 = *pbVar68 + bVar11;
  *pbVar68 = *pbVar68 + bVar11;
  *pbVar68 = *pbVar68 + bVar11;
  *pbVar68 = *pbVar68;
  pbVar32 = pbVar68 + 0x4f0a001f;
  bVar12 = *pbVar32;
  *pbVar32 = *pbVar32 + bVar11;
  puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar70,uVar79);
  puVar44 = UNRECOVERED_JUMPTABLE_01 + 1;
  if (CARRY1(bVar12,bVar11)) {
code_r0x00428103:
    pbVar68[0x4f060022] = pbVar68[0x4f060022] + (char)pbVar68;
    puVar70 = (undefined4 *)((int)puVar73 + (uint)bVar13 * -2 + 1);
    out(*(undefined1 *)puVar73,uVar79);
    bVar82 = SCARRY4((int)puVar63,1);
    puVar63 = puVar63 + 1;
    bVar81 = puVar63 == (undefined1 *)0x0;
    puVar77 = puVar44;
    puVar72 = puVar63;
  }
  else {
    bVar82 = SBORROW4((int)puVar71,1);
    puVar71 = puVar71 + -1;
    bVar81 = true;
    puVar77 = UNRECOVERED_JUMPTABLE_01 + 1;
    puVar70 = puVar73;
    puVar72 = (undefined1 *)0x0;
    if (puVar71 != (undefined1 *)0x0) {
      bVar11 = bVar11 ^ (byte)*puVar23;
      pcVar25 = (char *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar11);
      *pcVar25 = *pcVar25 + bVar11;
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar25 + 0x1ff0000);
      puVar43 = UNRECOVERED_JUMPTABLE_01 + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -3) = 0x4280b4;
      pbVar68 = (byte *)(*UNRECOVERED_JUMPTABLE)();
      bVar12 = (byte)pbVar68;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68 + bVar12;
      *pbVar68 = *pbVar68;
      pbVar67 = pbVar68 + 0x4f090020;
      bVar81 = CARRY1(*pbVar67,bVar12);
      *pbVar67 = *pbVar67 + bVar12;
      puVar72 = (undefined1 *)((int)puVar73 + (uint)bVar13 * -2 + 1);
      uVar80 = SUB42(extraout_EDX_03,0);
      out(*(undefined1 *)puVar73,uVar80);
      puVar63 = puVar63 + 1;
      puVar70 = (undefined4 *)(puVar72 + (uint)bVar13 * -2 + 1);
      out(*puVar72,uVar80);
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar43 + 1);
      puVar23 = extraout_ECX_04;
      pbVar67 = extraout_EDX_03;
      if (!bVar81) {
        puVar71 = (undefined1 *)segment(uVar78,(short)puVar71);
        uVar7 = in(uVar80);
        *puVar71 = uVar7;
        pbVar68 = pbVar68 + 1;
        pcVar25 = (char *)CONCAT22((short)((uint)pbVar68 >> 0x10),
                                   CONCAT11((char)((uint)pbVar68 >> 8) +
                                            (char)((uint)extraout_ECX_04 >> 8),(char)pbVar68));
        *pcVar25 = *pcVar25 + (char)pbVar68;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x0042812b;
    }
  }
  UNRECOVERED_JUMPTABLE_01 = (code *)puVar77;
  if ((int)puVar72 < 0) goto code_r0x00428178;
  if (!bVar81) goto code_r0x0042810f;
  *extraout_EDX_02 = *extraout_EDX_02 + (byte)puVar23;
  puVar71 = puVar71 + -1;
  goto code_r0x00428083;
code_r0x004285f1:
  *puVar23 = *puVar23 ^ (uint)puVar20;
  *(char *)puVar20 = (char)*puVar20;
  puVar20[0x7fc000] = puVar20[0x7fc000] + 1;
  bVar11 = (byte)puVar20;
  *(byte *)puVar20 = (char)*puVar20 + bVar11;
  *(byte *)puVar20 = (char)*puVar20 + bVar11;
  *(byte *)puVar20 = (char)*puVar20 + bVar11;
  *(char *)puVar20 = (char)*puVar20;
  pbVar31 = (byte *)((int)puVar20 + 0x4f0a001e);
  bVar13 = *pbVar31;
  *pbVar31 = *pbVar31 + bVar11;
  puVar70 = (undefined4 *)((int)puVar73 + 1);
  out(*(undefined1 *)puVar73,uVar80);
  puVar57 = UNRECOVERED_JUMPTABLE + 1;
  if (CARRY1(bVar13,bVar11)) {
code_r0x00428671:
    *(char *)((int)puVar20 + 0x4f060021) = *(char *)((int)puVar20 + 0x4f060021) + (char)puVar20;
    puVar51 = (undefined4 *)((int)puVar70 + 1);
    out(*(undefined1 *)puVar70,uVar80);
    bVar82 = SCARRY4((int)piVar26,1);
    piVar26 = (int *)((int)piVar26 + 1);
    bVar81 = piVar26 == (int *)0x0;
    puVar71 = puVar57;
    piVar65 = piVar26;
  }
  else {
    bVar82 = SBORROW4((int)pcVar25,1);
    pcVar25 = pcVar25 + -1;
    bVar81 = true;
    puVar71 = UNRECOVERED_JUMPTABLE + 1;
    puVar51 = puVar70;
    piVar65 = (int *)0x0;
    if (pcVar25 != (char *)0x0) {
      bVar11 = bVar11 ^ (byte)*puVar23;
      pcVar24 = (char *)CONCAT31((int3)((uint)puVar20 >> 8),bVar11);
      *pcVar24 = *pcVar24 + bVar11;
      UNRECOVERED_JUMPTABLE_01 = *(code **)(pcVar24 + 0x1ff0000);
      puVar56 = UNRECOVERED_JUMPTABLE + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -3) = 0x428622;
      puVar20 = (uint *)(*UNRECOVERED_JUMPTABLE_01)();
      bVar13 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(char *)puVar20 = (char)*puVar20;
      pbVar31 = (byte *)((int)puVar20 + 0x4f09001f);
      bVar81 = CARRY1(*pbVar31,bVar13);
      *pbVar31 = *pbVar31 + bVar13;
      puVar71 = (undefined1 *)((int)puVar73 + (uint)bVar12 * -2 + 2);
      uVar80 = SUB42(extraout_EDX_06,0);
      out(*(undefined1 *)puVar70,uVar80);
      piVar26 = (int *)((int)piVar26 + 1);
      puVar51 = (undefined4 *)(puVar71 + (uint)bVar12 * -2 + 1);
      out(*puVar71,uVar80);
      UNRECOVERED_JUMPTABLE = (code *)(puVar56 + 1);
      puVar23 = extraout_ECX_07;
      pcVar24 = extraout_EDX_06;
      if (!bVar81) {
        puVar71 = (undefined1 *)segment(uVar79,(short)pcVar25);
        uVar7 = in(uVar80);
        *puVar71 = uVar7;
        pcVar25 = (char *)((int)puVar20 + 1);
        pcVar24 = (char *)CONCAT22((short)((uint)pcVar25 >> 0x10),
                                   CONCAT11((char)((uint)pcVar25 >> 8) +
                                            (char)((uint)extraout_ECX_07 >> 8),(char)pcVar25));
        *pcVar24 = *pcVar24 + (char)pcVar25;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x00428699;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)puVar71;
  if ((int)piVar65 < 0) goto code_r0x004286e6;
  if (!bVar81) goto code_r0x0042867d;
  *pcVar24 = *pcVar24 + (byte)puVar23;
  pcVar25 = pcVar25 + -1;
  puVar73 = puVar51;
  goto code_r0x004285f1;
code_r0x0042867d:
  *puVar23 = *puVar23 ^ (uint)puVar20;
  bVar13 = (byte)puVar20 % 0;
  uVar21 = (undefined3)(CONCAT22((short)((uint)puVar20 >> 0x10),CONCAT11(bVar13 / 0,bVar13)) >> 8);
  bVar13 = bVar13 % 0;
  pbVar31 = (byte *)CONCAT31(uVar21,bVar13);
  pbVar68 = (byte *)CONCAT22(uVar36,CONCAT11(cVar8 << 3,uVar7));
  *(byte **)pbVar31 = pbVar31 + *(int *)pbVar31;
  *pbVar31 = *pbVar31 + bVar13;
  *pbVar31 = *pbVar31 + bVar13;
  pbVar31[-0x80000000] = pbVar31[-0x80000000] + bVar13;
  puVar20 = (uint *)CONCAT31(uVar21,bVar13 & *pbVar31);
  bVar81 = false;
  *(uint *)(pcVar25 + 0x6e) = *(uint *)(pcVar25 + 0x6e) | (uint)puVar23;
code_r0x00428699:
  pbVar31 = pbVar68 + -1;
  if (-1 < (int)pbVar31) {
    puVar70 = (undefined4 *)((int)puVar51 + (uint)bVar12 * -2 + 1);
    out(*(undefined1 *)puVar51,(short)pcVar24);
    bVar82 = SBORROW4((int)pbVar31,1);
    pbVar68 = pbVar68 + -2;
    puVar71 = UNRECOVERED_JUMPTABLE;
    puVar51 = puVar70;
    if ((int)pbVar68 < 0) {
code_r0x004286e6:
      if (!bVar82) {
        *(byte *)puVar23 = (byte)*puVar23 ^ (byte)puVar20;
        *(uint **)(UNRECOVERED_JUMPTABLE + -4) = puVar20;
        *(uint **)(UNRECOVERED_JUMPTABLE + -8) = puVar23;
        *(char **)(UNRECOVERED_JUMPTABLE + -0xc) = pcVar24;
        *(byte **)(UNRECOVERED_JUMPTABLE + -0x10) = pbVar68;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x14) = UNRECOVERED_JUMPTABLE;
        *(int **)(UNRECOVERED_JUMPTABLE + -0x18) = piVar26;
        *(undefined4 **)(UNRECOVERED_JUMPTABLE + -0x1c) = puVar51;
        *(char **)(UNRECOVERED_JUMPTABLE + -0x20) = pcVar25;
        *(byte *)puVar20 = (char)*puVar20 + (byte)puVar20;
                    /* WARNING: Could not recover jumptable at 0x004286ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar25 = (char *)(*(code *)*puVar20)();
        return pcVar25;
      }
      goto code_r0x004286c8;
    }
    goto code_r0x0042873d;
  }
  puVar70 = puVar51 + (uint)bVar12 * -2 + 1;
  out(*puVar51,(short)pcVar24);
  puVar17 = puVar23;
  pbVar68 = pbVar31;
  if (!bVar81 && pbVar31 != (byte *)0x0) goto code_r0x0042870e;
  piVar58 = (int *)(UNRECOVERED_JUMPTABLE + -4);
  *(int **)(UNRECOVERED_JUMPTABLE + -4) = piVar26;
  UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + -0x4135;
  *puVar20 = (uint)(*puVar20 + (int)puVar20);
  cVar8 = (char)puVar20;
  *(char *)puVar20 = (char)*puVar20 + cVar8;
  *(char *)puVar20 = (char)*puVar20 + cVar8;
  *(char *)(puVar20 + -0x20000000) = (char)puVar20[-0x20000000] + cVar8;
  puVar20 = (uint *)((uint)puVar20 & *puVar20);
  bVar81 = false;
  puVar17 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | pcVar25[0x6e]);
  pbVar68 = (byte *)(CONCAT22((short)((uint)pbVar31 >> 0x10),
                              CONCAT11((char)((uint)pbVar31 >> 8) << 2,(char)pbVar31)) + -1);
  piVar26 = piVar58;
  pbVar31 = pbVar68;
  goto joined_r0x004286bf;
code_r0x0042810f:
  *puVar23 = *puVar23 ^ (uint)pbVar68;
  bVar12 = (byte)pbVar68 % 0;
  bVar11 = bVar12 % 0;
  puVar17 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar68 >> 0x10),
                                             CONCAT11(bVar12 / 0,bVar12)) >> 8),bVar11);
  pbVar31 = (byte *)CONCAT22(uVar36,CONCAT11(cVar8 << 4,(char)iVar34));
  *puVar17 = (uint)(*puVar17 + (int)puVar17);
  *(byte *)puVar17 = (char)*puVar17 + bVar11;
  *(byte *)puVar17 = (char)*puVar17 + bVar11;
  *(byte *)(puVar17 + -0x20000000) = (char)puVar17[-0x20000000] + bVar11;
  pbVar68 = (byte *)((uint)puVar17 & *puVar17);
  bVar81 = false;
  *(uint *)(puVar71 + 0x6e) = *(uint *)(puVar71 + 0x6e) | (uint)puVar23;
code_r0x0042812b:
  pbVar32 = pbVar31 + -1;
  if ((int)pbVar32 < 0) {
    puVar73 = puVar70 + (uint)bVar13 * -2 + 1;
    out(*puVar70,(short)pbVar67);
    puVar17 = puVar23;
    pbVar31 = pbVar32;
    if (!bVar81 && pbVar32 != (byte *)0x0) goto code_r0x004281a0;
    puVar45 = UNRECOVERED_JUMPTABLE_01 + -4;
    *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -4) = puVar63;
    UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + -0x4135;
    *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
    cVar8 = (char)pbVar68;
    *pbVar68 = *pbVar68 + cVar8;
    *pbVar68 = *pbVar68 + cVar8;
    pbVar68[-0x80000000] = pbVar68[-0x80000000] + cVar8;
    pbVar68 = (byte *)((uint)pbVar68 & 0xffffff00);
    bVar81 = false;
    puVar17 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | puVar71[0x6e]);
    pbVar31 = (byte *)(CONCAT22((short)((uint)pbVar32 >> 0x10),
                                CONCAT11((char)((uint)pbVar32 >> 8) << 2,(char)pbVar32)) + -1);
    puVar63 = puVar45;
    pbVar32 = pbVar31;
    goto joined_r0x00428151;
  }
  puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar70,(short)pbVar67);
  bVar82 = SBORROW4((int)pbVar32,1);
  pbVar31 = pbVar31 + -2;
  puVar72 = UNRECOVERED_JUMPTABLE_01;
  puVar70 = puVar73;
  puVar77 = puVar71;
  if ((int)pbVar31 < 0) {
code_r0x00428178:
    if (!bVar82) {
      *(byte *)puVar23 = (byte)*puVar23 ^ (byte)pbVar68;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -4) = pbVar68;
      *(uint **)(UNRECOVERED_JUMPTABLE_01 + -8) = puVar23;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -0xc) = pbVar67;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -0x10) = pbVar31;
      *(code **)(UNRECOVERED_JUMPTABLE_01 + -0x14) = UNRECOVERED_JUMPTABLE_01;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -0x18) = puVar63;
      *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + -0x1c) = puVar70;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -0x20) = puVar71;
      *pbVar68 = *pbVar68 + (byte)pbVar68;
                    /* WARNING: Could not recover jumptable at 0x00428180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar25 = (char *)(**(code **)pbVar68)();
      return pcVar25;
    }
    goto code_r0x0042815a;
  }
code_r0x004281cf:
  while( true ) {
    cVar8 = (char)((uint)pbVar31 >> 8);
    uVar79 = (undefined2)((uint)pbVar31 >> 0x10);
    uVar7 = SUB41(pbVar31,0);
    pbVar31 = (byte *)CONCAT22(uVar79,CONCAT11(cVar8 * '\x02',uVar7));
    *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
    bVar12 = (byte)pbVar68;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    pbVar68[-0x80000000] = pbVar68[-0x80000000] + bVar12;
    *pbVar68 = *pbVar68 - bVar12;
    *(uint *)(puVar77 + 0x6e) = *(uint *)(puVar77 + 0x6e) | (uint)puVar23;
    puVar64 = puVar63 + -1;
    puVar70 = puVar73 + (uint)bVar13 * -2 + 1;
    uVar80 = SUB42(pbVar67,0);
    out(*puVar73,uVar80);
    if (puVar64 != (undefined1 *)0x0) break;
    puVar48 = (undefined4 *)(puVar72 + -4);
    puVar46 = puVar72 + -4;
    *(undefined4 *)(puVar72 + -4) = 0;
    if (!SBORROW4((int)puVar63,1)) {
      bVar12 = bVar12 ^ (byte)*puVar23;
      pbVar68 = (byte *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar12);
      *pbVar68 = bVar12;
      *pbVar68 = bVar12;
      pbVar31 = (byte *)CONCAT22(uVar79,CONCAT11(cVar8 << 3,uVar7));
      *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
code_r0x004281f7:
      cVar8 = (char)pbVar68;
      *pbVar68 = *pbVar68 + cVar8;
      *pbVar68 = *pbVar68 + cVar8;
      pbVar68[-0x80000000] = pbVar68[-0x80000000] + cVar8;
      *(int *)pbVar68 = *(int *)pbVar68 - (int)pbVar68;
      iVar15 = *(int *)(puVar77 + 0x6e);
      puVar49 = puVar46 + -4;
      *(byte **)(puVar46 + -4) = pbVar31;
      if (puVar23 == (uint *)0x0 && iVar15 == 0) {
        pbVar67 = pbVar67 + 1;
        puVar23 = (uint *)0x0;
      }
      else {
        puVar47 = (undefined4 *)(puVar46 + -3);
code_r0x00428210:
        cVar8 = (char)pbVar68;
        *pbVar68 = *pbVar68 + cVar8;
        *pbVar68 = *pbVar68 + cVar8;
        *pbVar68 = *pbVar68 + cVar8;
        *pbVar68 = *pbVar68 + cVar8;
        puVar49 = (undefined1 *)((int)puVar47 + -4);
        *(undefined4 *)((int)puVar47 + -4) = 0x42821d;
        pcVar25 = (char *)func_0x0042c49f();
        cVar8 = (char)pcVar25;
        *pcVar25 = *pcVar25 + cVar8;
        *pcVar25 = *pcVar25 + cVar8;
        *pcVar25 = *pcVar25 + cVar8;
        pbVar68 = (byte *)CONCAT31((int3)((uint)pcVar25 >> 8),cVar8 * '\x02');
        *extraout_EDX_04 = *extraout_EDX_04 - 0x26;
        *extraout_EDX_04 = *extraout_EDX_04 + 4;
        *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
        puVar64[(int)puVar70 * 2 + 0x70180042] =
             puVar64[(int)puVar70 * 2 + 0x70180042] + (char)((uint)pcVar25 >> 8);
        puVar23 = (uint *)(extraout_ECX_05 + 1);
        pbVar67 = extraout_EDX_04;
      }
      goto code_r0x00428237;
    }
    bVar12 = *pbVar31;
    *pbVar31 = *pbVar31 + (byte)puVar23;
    puVar71 = puVar77 + -1;
    puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
    out(*(undefined1 *)puVar70,uVar80);
    puVar70 = puVar73 + (uint)bVar13 * -2 + 1;
    out(*puVar73,uVar80);
    if (puVar63 != (undefined1 *)((int)&iRam00000001 + 1)) {
code_r0x0042820d:
      puVar77 = (undefined1 *)*puVar48;
      puVar70 = (undefined4 *)puVar48[1];
      puVar64 = (undefined1 *)puVar48[2];
      pbVar31 = (byte *)puVar48[4];
      pbVar68 = (byte *)puVar48[7];
      puVar47 = puVar48 + 8;
      goto code_r0x00428210;
    }
    puVar48 = (undefined4 *)(puVar72 + -3);
    UNRECOVERED_JUMPTABLE_01 = (code *)(puVar72 + -3);
    puVar73 = puVar70 + (uint)bVar13 * -2 + 1;
    out(*puVar70,uVar80);
    if (!CARRY1(bVar12,(byte)puVar23) && puVar72 != (undefined1 *)((int)&iRam00000001 + 2))
    goto code_r0x0042820d;
    pbVar68 = pbVar68 + 1;
    puVar63 = (undefined1 *)0x0;
    puVar17 = puVar23;
code_r0x004281a0:
    *puVar17 = *puVar17 ^ (uint)pbVar68;
code_r0x004281a3:
    puVar50 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar46 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar49 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar51 = (undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4);
    *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4) = 0x68ff0000;
    bVar11 = (byte)pbVar68;
    *pbVar68 = *pbVar68 + bVar11;
    *puVar17 = *puVar17 + 1;
    *pbVar68 = *pbVar68 + bVar11;
    *pbVar68 = *pbVar68 + bVar11;
    *pbVar68 = *pbVar68 + bVar11;
    *pbVar68 = *pbVar68;
    pbVar32 = pbVar68 + 0x4f0b0027;
    bVar12 = *pbVar32;
    *pbVar32 = *pbVar32 + bVar11;
    puVar74 = (undefined4 *)((int)puVar73 + (uint)bVar13 * -2 + 1);
    uVar80 = SUB42(pbVar67,0);
    out(*(undefined1 *)puVar73,uVar80);
    puVar64 = puVar63 + -1;
    puVar70 = puVar74 + (uint)bVar13 * -2 + 1;
    out(*puVar74,uVar80);
    cVar8 = (char)pbVar31;
    puVar77 = puVar71;
    if (puVar64 != (undefined1 *)0x0) {
code_r0x00428233:
      bVar12 = *pbVar68;
      *pbVar68 = *pbVar68 + cVar8;
      bVar82 = (char)*pbVar68 < '\0';
      bVar81 = true;
      puVar23 = puVar17;
      if (SCARRY1(bVar12,cVar8)) goto code_r0x00428278;
      goto code_r0x00428237;
    }
    puVar64 = puVar63 + -2;
    puVar73 = puVar70 + (uint)bVar13 * -2 + 1;
    out(*puVar70,uVar80);
    if (CARRY1(bVar12,bVar11) || puVar64 == (undefined1 *)0x0) {
      pbVar67 = pbVar67 + 1;
      *(byte *)((int)puVar17 + (int)pbVar68) = *(byte *)((int)puVar17 + (int)pbVar68) + bVar11;
      *pbVar68 = *pbVar68 + bVar11;
      bVar12 = *pbVar68;
      puVar77 = puVar71 + (uint)bVar13 * -2 + 1;
      puVar70 = (undefined4 *)((int)puVar73 + (uint)bVar13 * -2 + 1);
      *puVar71 = *(undefined1 *)puVar73;
      if (bVar12 == 0) goto code_r0x00428233;
      goto code_r0x00428275;
    }
    puVar23 = (uint *)((int)puVar17 + -1);
    puVar70 = puVar73;
    if (puVar23 != (uint *)0x0 && puVar64 != (undefined1 *)0x0) goto code_r0x004281f7;
    *pbVar68 = *pbVar68 + (char)((uint)pbVar67 >> 8);
    pbVar31 = (byte *)CONCAT22((short)((uint)pbVar31 >> 0x10),
                               CONCAT11((char)((uint)pbVar31 >> 8) * '\x02',cVar8));
    puVar23 = puVar17;
    puVar72 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar63 = puVar64;
  }
  *(byte **)(puVar72 + -4) = pbVar68;
  *(uint **)(puVar72 + -8) = puVar23;
  *(byte **)(puVar72 + -0xc) = pbVar67;
  *(byte **)(puVar72 + -0x10) = pbVar31;
  *(undefined1 **)(puVar72 + -0x14) = puVar72;
  *(undefined1 **)(puVar72 + -0x18) = puVar64;
  *(undefined4 **)(puVar72 + -0x1c) = puVar70;
  puVar49 = puVar72 + -0x20;
  *(undefined1 **)(puVar72 + -0x20) = puVar77;
code_r0x00428237:
  cVar8 = (char)((uint)pbVar68 >> 8);
  (pbVar31 + 0x40)[(int)puVar64] = (pbVar31 + 0x40)[(int)puVar64] + cVar8;
  (pbVar31 + 0x5e980040)[(int)puVar64] = (pbVar31 + 0x5e980040)[(int)puVar64] + (char)puVar23;
  puVar64[(int)puVar77 * 4 + 0x58b80040] = puVar64[(int)puVar77 * 4 + 0x58b80040] + (char)pbVar68;
  pbVar68[0x100040bc] = pbVar68[0x100040bc] + cVar8;
  uVar14 = (uint)pbVar68 | *(uint *)((int)puVar23 + 2);
  cVar8 = (char)uVar14;
  pcVar25 = (char *)CONCAT22((short)(uVar14 >> 0x10),CONCAT11(0x49,cVar8));
  *pcVar25 = *pcVar25 + cVar8;
  uVar21 = (undefined3)((uint)pcVar25 >> 8);
  bVar11 = cVar8 + (char)((uint)(puVar23 + 1) >> 8);
  pbVar31[(int)puVar23 + 5] = pbVar31[(int)puVar23 + 5] + (char)((uint)((int)puVar23 + 5) >> 8);
  pbVar31[(int)((int)puVar23 + 6)] = pbVar31[(int)((int)puVar23 + 6)] + 0x49;
  pcVar25 = (char *)(CONCAT31(uVar21,bVar11) + -0x37ffbd45);
  *pcVar25 = *pcVar25 + (char)pbVar67;
  LOCK();
  bVar12 = *(byte *)((int)puVar23 + 7);
  *(byte *)((int)puVar23 + 7) = bVar11;
  UNLOCK();
  puVar50 = puVar49 + -4;
  *(undefined4 *)(puVar49 + -4) = 0x428275;
  pbVar68 = (byte *)func_0x3c42c3fb(CONCAT31(uVar21,bVar12));
  puVar17 = extraout_ECX_06;
  pbVar67 = extraout_EDX_05;
code_r0x00428275:
  bVar81 = false;
  bVar82 = (int)(*puVar17 & (uint)pbVar68) < 0;
  puVar51 = (undefined4 *)puVar50;
code_r0x00428278:
  pbVar32 = pbVar67;
  if (bVar81 == bVar82) {
    *pbVar68 = *pbVar68 + (char)((uint)pbVar67 >> 8);
    uVar21 = (undefined3)((uint)pbVar68 >> 8);
    cVar8 = (char)pbVar67;
    iVar15 = CONCAT31(uVar21,(char)pbVar68 + cVar8);
    pcVar25 = (char *)(iVar15 + -0x4b);
    *pcVar25 = *pcVar25 + cVar8;
    pcVar25 = (char *)(iVar15 + -0x27ffbe7b);
    *pcVar25 = *pcVar25 + cVar8 + '\x01';
    *puVar77 = *(undefined1 *)((int)puVar70 + -1);
    *(code **)((int)puVar17 + 2) = TWinControl_virtual_20 + *(int *)((int)puVar17 + 2);
    uVar7 = in(99);
    pcVar25 = (char *)CONCAT31(uVar21,uVar7);
    *pcVar25 = *pcVar25 + (char)pbVar31;
    pbVar68 = (byte *)(*(int *)((int)puVar17 + 3) * -0x2c);
    puVar51 = (undefined4 *)0xbd400042;
    pbVar32 = pbVar67 + 2;
    pcVar25 = (char *)((int)(puVar77 + (uint)bVar13 * -2 + 1) * 4 + 0x6ac00042);
    *pcVar25 = *pcVar25 + (char)pbVar32;
    pbVar68[0x6a] = pbVar68[0x6a] + (char)((uint)(puVar17 + 1) >> 8);
    pbVar31 = (byte *)((int)puVar17 + 5);
    bVar13 = *pbVar68;
    bVar12 = (byte)((uint)pbVar31 >> 8);
    *pbVar68 = *pbVar68 + bVar12;
    if (CARRY1(bVar13,bVar12)) {
      pbVar32 = pbVar67 + 3;
      *pbVar68 = *pbVar68 + (char)((uint)pbVar32 >> 8);
    }
    else {
      *(int *)pbVar31 = *(int *)pbVar31 + 0x58;
      LOCK();
      bVar13 = *pbVar31;
      *pbVar31 = (byte)pbVar68;
      UNLOCK();
      pbVar68 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar68 >> 0x10),
                                                 CONCAT11((char)((uint)pbVar68 >> 8) +
                                                          (char)((uint)pbVar32 >> 8),(byte)pbVar68))
                                       >> 8),bVar13);
    }
  }
  *pbVar68 = *pbVar68 + (char)pbVar32;
  pcVar25 = (char *)(CONCAT31((int3)((uint)pbVar68 >> 8),0x11) + 0xc0042be);
  *pcVar25 = *pcVar25 + '\x11';
  *puVar51 = puVar51 + 1;
  puVar51[-1] = pbVar32 + 1;
  out(*(undefined1 *)*puVar51,(short)puVar51[4]);
  puVar51[7] = puVar51[4];
  pcVar24 = (char *)puVar51[7];
  puVar71 = (undefined1 *)puVar51[8];
  pcVar35 = (char *)puVar51[0xb];
  pbVar31 = (byte *)puVar51[0xc];
  pbVar67 = (byte *)puVar51[0xd];
  pbVar68 = (byte *)puVar51[0xe];
  pcVar25 = puVar71 + 1;
  uVar80 = SUB42(pbVar31,0);
  out(*puVar71,uVar80);
  bVar13 = *pbVar31;
  *pbVar31 = *pbVar31 + 0x30;
  bVar12 = (byte)pbVar68;
  if (bVar13 < 0xd0 && *pbVar31 != 0) {
    *pbVar67 = *pbVar67 + (char)((uint)pbVar67 >> 8);
    bVar13 = *pbVar68;
    bVar22 = (byte)pbVar67;
    *pbVar68 = *pbVar68 + bVar22;
    bVar11 = *pbVar68;
    puVar52 = (undefined1 *)((int)puVar51 + 0x39);
    puVar53 = (undefined1 *)((int)puVar51 + 0x39);
    *(char **)((int)puVar51 + 0x39) = pcVar35;
    if (bVar11 == 0) {
      *pcVar35 = *pcVar35 + bVar22;
      *pcVar24 = *pcVar24 + bVar12;
      goto code_r0x0042836c;
    }
    sVar30 = 0;
    if (pcVar35 + 1 != (char *)0x0) {
      cVar8 = in(uVar80);
      *pcVar24 = cVar8;
      if (CARRY1(bVar13,bVar22)) {
        *pbVar68 = *pbVar68 + (char)((uint)(pcVar35 + 1) >> 8);
        pbVar68 = pbVar68 + 1;
        *pbVar68 = *pbVar68 + (char)pbVar68;
        *(byte **)pbVar68 = pbVar68 + *(int *)pbVar68;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      out(*pcVar25,uVar80);
      uVar27 = in(uVar80);
      *(undefined4 *)(pcVar24 + 1) = uVar27;
      out(puVar71[2],uVar80);
      goto code_r0x00428330;
    }
  }
  else {
    *pbVar68 = *pbVar68 + bVar12;
    pbVar68[-0x80000000] = pbVar68[-0x80000000] + bVar12;
    pbVar68 = (byte *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar12 | *pbVar68);
code_r0x00428330:
    bVar12 = (byte)pbVar68;
    *pbVar67 = *pbVar67 ^ bVar12;
    pbVar67[1] = pbVar67[1] + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68;
    pbVar68 = pbVar68 + 0x4307000a;
    bVar13 = *pbVar68;
    *pbVar68 = *pbVar68 + bVar12;
    puVar23 = puRamec00416b;
    pbVar67 = pbRamec004167;
    pbVar31 = pbRamec004163;
    uVar27 = uRamec00415f;
    pcVar25 = pcRamec004153;
    pcVar24 = pcRamec00414f;
    if (SCARRY1(bVar13,bVar12)) goto code_r0x004283c2;
    *(char **)pbRamec004167 = (char *)(*(int *)pbRamec004167 + (int)puRamec00416b);
    pcVar35 = (char *)(uint)CONCAT11((char)((uint)uVar27 >> 8) * '\x02',(char)uVar27);
    cVar8 = (char)puVar23;
    *(char *)puVar23 = (char)*puVar23 + cVar8;
    *(char *)puVar23 = (char)*puVar23 + cVar8;
    *(char *)puVar23 = (char)*puVar23 + cVar8;
    pbVar68 = (byte *)((uint)puVar23 | *puVar23);
    puVar52 = (undefined1 *)0x10046;
code_r0x0042836c:
    sVar30 = (short)pcVar35 + 1;
    puVar53 = puVar52 + -4;
    *(undefined4 *)(puVar52 + -4) = 0x656b6365;
    pbVar68 = (byte *)((uint)pbVar68 ^ 0x95);
    pbVar67 = pbVar67 + 1;
    *pbVar68 = *pbVar68 + (char)pbVar67;
  }
  pbVar67[0x41] = pbVar67[0x41] + (char)pbVar31;
  pbVar67[(int)pbVar31 * 2] = pbVar67[(int)pbVar31 * 2] + (char)sVar30;
  *pbVar68 = *pbVar68 + (char)pbVar68;
  *pbVar68 = *pbVar68 + (char)pbVar68;
  pbVar32 = pbVar68 + 0x6f6c6f43;
  *pbVar32 = *pbVar32 + (char)pbVar32 + ((byte *)0x909390bc < pbVar68);
  pcVar18 = (char *)*(undefined6 *)pbVar32;
  bVar13 = (byte)*(undefined6 *)pbVar32;
  pcVar24[-0x78dbffbf] = pcVar24[-0x78dbffbf] + bVar13;
  *pcVar18 = *pcVar18 + bVar13;
  *pcVar18 = *pcVar18 + bVar13;
  *pcVar18 = *pcVar18;
  pcVar35 = pcVar18 + 0x4305000d;
  *pcVar35 = *pcVar35 + bVar13;
  if (*pcVar35 == '\0') {
    *pcVar18 = *pcVar18 + bVar13;
    *(int *)(pcVar18 + -0x6bffbeb0) = *(int *)(pcVar18 + -0x6bffbeb0) + -1;
    pbRam44004194 = (byte *)pcVar18;
    *pcVar18 = *pcVar18 + bVar13;
    *pcVar18 = *pcVar18 + bVar13;
    *pcVar18 = *pcVar18;
    pbVar68 = (byte *)(pcVar18 + 0x46040011);
    bVar12 = *pbVar68;
    *pbVar68 = *pbVar68 + bVar13;
    out(*(undefined4 *)pcVar25,(short)pbVar31);
    out(pcVar25[4],(short)pbVar31);
    *pcVar18 = *pcVar18 + bVar13 + CARRY1(bVar12,bVar13);
    pbVar68 = (byte *)((uint)pcVar18 & 0xffffff51);
    pbVar67 = pbVar67 + 4;
    bVar12 = (byte)pbVar68;
    *pbVar67 = *pbVar67 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar68 = *pbVar68 + bVar12;
    *pbVar67 = *pbVar67;
    bVar13 = *pbVar68;
    *pbVar68 = *pbVar68 + bVar12;
    UNRECOVERED_JUMPTABLE = pcRam440041ac;
    puVar23 = puRam440041a8;
    UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
    puVar17 = puRam440041a0;
    piVar26 = piRam44004198;
    pcVar35 = (char *)pbRam44004194;
    cVar8 = bVar12 + *pbVar68 + CARRY1(bVar13,bVar12);
    pcVar18 = (char *)CONCAT31((int3)((uint)pbVar68 >> 8),cVar8);
    uVar14 = (uint)pbVar31 | *(uint *)(pcVar18 + 0x61);
    uVar80 = (undefined2)uVar14;
    out(pcVar25[5],uVar80);
    if (uVar14 != 0) {
      out(*(undefined4 *)(pcVar25 + 6),uVar80);
      cVar9 = in(uVar80);
      *pcVar24 = cVar9;
      out(*(undefined4 *)(pcVar25 + 10),uVar80);
      *pcVar18 = *pcVar18 + cVar8;
      *pcVar18 = '\0';
      pbRam44004190 = *(byte **)pcVar18;
      LOCK();
      piVar26 = *(int **)pbVar67;
      *(char **)pbVar67 = pcVar18;
      UNLOCK();
      *piVar26 = (int)(*piVar26 + (int)piVar26);
      bVar12 = (byte)piVar26;
      *(byte *)piVar26 = (char)*piVar26 + bVar12;
      *(byte *)piVar26 = (char)*piVar26 + bVar12;
      pbVar68 = (byte *)((int)piVar26 + 1);
      bVar13 = *pbVar68;
      *pbVar68 = *pbVar68 + bVar12;
      pcVar24 = (char *)((int)piVar26 + (uint)CARRY1(bVar13,bVar12) + *piVar26);
      uVar14 = uVar14 | *(uint *)(pcVar24 + 0x61);
      out(pcVar25[0xe],(short)uVar14);
      if (uVar14 != 0) {
        uVar19 = (uint)pcVar24 ^ *(uint *)((int)pcVar24 * 2 + 0x10);
        pcVar25 = (char *)(uVar19 + 1);
        *pbVar67 = *pbVar67 + (char)((ushort)sVar30 >> 8) * '\b';
        *pcVar25 = *pcVar25 + (char)pcVar25;
                    /* WARNING: Could not recover jumptable at 0x0042848f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar25 = (char *)(**(code **)((int)&puRam00010042 + uVar14 * 2 + uVar19))();
        return pcVar25;
      }
      puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
      out(*puRam4400418c,(short)pcRam4400419c);
      UNRECOVERED_JUMPTABLE = pcRam440041a4;
      puVar23 = puRam440041a0;
      pcRam44004188 = pcVar24;
code_r0x00428522:
      LOCK();
      uVar14 = *puVar23;
      *puVar23 = (uint)UNRECOVERED_JUMPTABLE;
      UNLOCK();
      bVar12 = (byte)uVar14;
      bVar13 = bVar12 % 0x87;
      pcVar25 = (char *)CONCAT31((int3)(CONCAT22((short)(uVar14 >> 0x10),
                                                 CONCAT11(bVar12 / 0x87,bVar12)) >> 8),bVar13);
      *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) + bVar13;
      *pcVar25 = *pcVar25 + bVar13;
      *pcVar25 = *pcVar25 + bVar13;
      *pcVar25 = *pcVar25 + bVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bRam00000000 = bRam00000000 + (char)pbVar67;
    puVar70 = (undefined4 *)0x440041b0;
    bVar12 = (byte)pcRam440041a4;
    pbRam44004190 = (byte *)pcVar18;
    *(char *)((int)pcRam440041ac * 2) = *(char *)((int)pcRam440041ac * 2) + bVar12;
    bVar12 = bVar12 | (byte)UNRECOVERED_JUMPTABLE[0x61];
    pcVar24 = (char *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),bVar12);
    pcVar25 = pcVar35 + 1;
    uVar80 = SUB42(pcVar24,0);
    out(*pcVar35,uVar80);
    bVar13 = (byte)UNRECOVERED_JUMPTABLE;
    if (bVar12 != 0) {
      out(*(undefined4 *)pcVar25,uVar80);
      out(pcVar35[5],uVar80);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
                    /* WARNING: Could not recover jumptable at 0x004284b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar25 = (char *)(*UNRECOVERED_JUMPTABLE)();
      return pcVar25;
    }
    bVar81 = false;
    bVar82 = false;
    *(uint *)(UNRECOVERED_JUMPTABLE + 0x6f) =
         *(uint *)(UNRECOVERED_JUMPTABLE + 0x6f) | (uint)pcVar24;
    while (!bVar82) {
      out(*pcVar25,uVar80);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13 + bVar81);
      piVar26 = (int *)*puVar70;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
      *(code **)((int)puVar70 + 1) = UNRECOVERED_JUMPTABLE;
      puVar23 = (uint *)((int)puVar23 + 1);
      UNRECOVERED_JUMPTABLE[(int)pcVar24 * 2 + 0x41] =
           (code)((char)UNRECOVERED_JUMPTABLE[(int)pcVar24 * 2 + 0x41] + (char)puVar17);
      UNRECOVERED_JUMPTABLE[-0x80000000] = (code)((char)UNRECOVERED_JUMPTABLE[-0x80000000] + bVar13)
      ;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)puVar23);
      cVar3 = *UNRECOVERED_JUMPTABLE;
      *(uint **)((int)puVar70 + 1) = puVar17;
      *(undefined4 *)((int)puVar70 + -3) = 0x6948776f;
      out(pcVar25[1],uVar80);
      if (cVar3 != (code)0x0) {
        *(byte *)puVar23 = *(byte *)puVar23 ^ bVar13;
        *(int *)((int)puVar70 + -7) = (int)puVar70 + -3;
        goto code_r0x00428522;
      }
      pcVar18[0x41] = (char)puVar23;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar13;
      pcVar35 = pcVar25 + 2;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
      pcVar28 = UNRECOVERED_JUMPTABLE + 0x50090016;
      bVar81 = CARRY1((byte)*pcVar28,bVar13);
      bVar82 = SCARRY1((char)*pcVar28,bVar13);
      *pcVar28 = (code)((char)*pcVar28 + bVar13);
      pcVar25 = pcVar25 + 6;
      out(*(undefined4 *)pcVar35,uVar80);
      puVar70 = (undefined4 *)((int)puVar70 + -3);
    }
    pcVar18[0x41] = (pcVar18[0x41] - (char)puVar23) - bVar81;
    bVar12 = 0;
    *(byte *)puVar23 = (byte)*puVar23 + bVar13;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
    *(byte *)puVar23 = (byte)*puVar23;
    cVar3 = *UNRECOVERED_JUMPTABLE;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
    iVar15 = CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),
                      (bVar13 - (char)*UNRECOVERED_JUMPTABLE) - CARRY1((byte)cVar3,bVar13));
    uVar79 = *(undefined2 *)puVar70;
    *puVar70 = pcVar25;
    iVar75 = *(int *)((int)puVar17 + 0x69) * 0x6c656c62;
    pcVar35 = (char *)(iVar15 + 1);
    *(char *)(iVar15 + -0x6700ffff) = *(char *)(iVar15 + -0x6700ffff) + (char)puVar17;
    cVar8 = (char)pcVar35;
    *pcVar35 = *pcVar35 + cVar8;
    *puVar23 = *puVar23 + 1;
    *pcVar35 = *pcVar35 + cVar8;
    *pcVar35 = *pcVar35 + cVar8;
    *pcVar35 = *pcVar35 + cVar8;
    *pcVar35 = *pcVar35;
    *(char *)(iVar15 + 0x4f07001c) = *(char *)(iVar15 + 0x4f07001c) + cVar8;
    out(*(undefined1 *)(iVar75 + 1),uVar80);
    pbVar68 = (byte *)((int)puVar17 + 1);
    pcVar25 = pcVar18 + 2;
    cVar8 = in(uVar80);
    pcVar18[1] = cVar8;
    cVar8 = cRama0ff0000;
    puVar20 = (uint *)CONCAT31((int3)((uint)pcVar35 >> 8),cRama0ff0000);
    *(char *)puVar20 = (char)*puVar20 + cRama0ff0000;
    *puVar23 = *puVar23 + 1;
    *(char *)puVar20 = (char)*puVar20 + cVar8;
    *(char *)puVar20 = (char)*puVar20 + cVar8;
    *(char *)puVar20 = (char)*puVar20 + cVar8;
    *(char *)puVar20 = (char)*puVar20;
    *(char *)(puVar20 + 0x13c28007) = (char)puVar20[0x13c28007] + cVar8;
    out(*(undefined1 *)(iVar75 + 2),uVar80);
    puVar54 = (undefined1 *)(puVar17[0x1b] * 0x413260);
    pbVar68 = (byte *)CONCAT22((short)((uint)pbVar68 >> 0x10),
                               CONCAT11((char)((uint)pbVar68 >> 8) * '\x02',(char)pbVar68));
    while( true ) {
      cVar8 = (char)((uint)pbVar68 >> 8);
      uVar36 = (undefined2)((uint)pbVar68 >> 0x10);
      uVar7 = SUB41(pbVar68,0);
      pbVar68 = (byte *)CONCAT22(uVar36,CONCAT11(cVar8 * '\x02',uVar7));
      *puVar20 = (uint)(*puVar20 + (int)puVar20);
      bVar13 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      puVar17 = puVar20 + -0x20000000;
      uVar14 = *puVar17;
      *(byte *)puVar17 = (byte)*puVar17 + bVar13;
      puVar17 = (uint *)(uint)CARRY1((byte)uVar14,bVar13);
      bVar81 = puVar20 < (uint *)0x6e4f0a00;
      puVar4 = puVar20 + -0x1b93c280;
      puVar20 = (uint *)((int)puVar4 - (int)puVar17);
      UNRECOVERED_JUMPTABLE = (code *)(puVar54 + 1);
      puVar55 = puVar54 + 1;
      if (bVar81 || puVar4 < puVar17) break;
      UNRECOVERED_JUMPTABLE = (code *)(puVar54 + 2);
      puVar54 = puVar54 + 2;
      puVar73 = (undefined4 *)(iVar75 + 3);
      if (!SCARRY4((int)puVar55,1)) goto code_r0x004285f1;
      puVar23 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | pcVar18[0x70]);
    }
    *(char *)puVar20 = (char)*puVar20;
    puVar17 = puVar20 + 0x13c1c008;
    bVar81 = CARRY1((byte)*puVar17,(byte)puVar20);
    *(byte *)puVar17 = (byte)*puVar17 + (byte)puVar20;
    out(*(undefined1 *)(iVar75 + 3),uVar80);
    piVar26 = (int *)((int)piVar26 + 1);
    puVar70 = (undefined4 *)(iVar75 + 5);
    out(*(undefined1 *)(iVar75 + 4),uVar80);
    if (piVar26 != (int *)0x0) {
      if (!bVar81) {
        pcVar25 = pcVar18 + 3;
        puVar70 = (undefined4 *)(iVar75 + 6);
        pcVar35 = (char *)((int)puVar20 + 1);
        cVar9 = (char)pcVar35;
        puVar20 = (uint *)CONCAT22((short)((uint)pcVar35 >> 0x10),
                                   CONCAT11((char)((uint)pcVar35 >> 8) +
                                            (char)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),cVar9));
        *(char *)puVar20 = (char)*puVar20 + cVar9;
        puVar57 = puVar54 + -3;
        *(undefined1 **)(puVar54 + -3) = puVar54 + 1;
        *(char *)puVar20 = (char)*puVar20 + cVar9;
        *puVar23 = *puVar23 + 1;
        *(char *)puVar20 = (char)*puVar20 + cVar9;
        *(char *)puVar20 = (char)*puVar20 + cVar9;
        *(char *)puVar20 = (char)*puVar20 + cVar9;
        *(char *)puVar20 = (char)*puVar20;
        goto code_r0x00428671;
      }
code_r0x004286c8:
      pcVar25 = (char *)CONCAT22((short)((uint)puVar20 >> 0x10),
                                 CONCAT11((char)((uint)puVar20 >> 8) * '\x02',(char)puVar20));
      *pcVar25 = *pcVar25 + (char)puVar20;
                    /* WARNING: Could not recover jumptable at 0x004286cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar25 = (char *)(*UNRECOVERED_JUMPTABLE)();
      return pcVar25;
    }
    UNRECOVERED_JUMPTABLE = (code *)(puVar54 + 1);
    piVar26 = (int *)0x0;
    puVar17 = puVar23;
    pbVar31 = (byte *)0x0;
joined_r0x004286bf:
    if (-1 < (int)pbVar31) goto code_r0x00428711;
    if (bVar81) {
      pcVar25 = pcVar25 + -1;
      goto code_r0x00428711;
    }
    *(char *)puVar20 = (char)*puVar20 + (char)puVar20;
    *(uint *)(UNRECOVERED_JUMPTABLE + -4) = *puVar20;
    puVar23 = puVar17;
    puVar71 = UNRECOVERED_JUMPTABLE + -4;
code_r0x0042873d:
    do {
      cVar8 = (char)((uint)pbVar68 >> 8);
      uVar79 = (undefined2)((uint)pbVar68 >> 0x10);
      uVar7 = SUB41(pbVar68,0);
      pbVar68 = (byte *)CONCAT22(uVar79,CONCAT11(cVar8 * '\x02',uVar7));
      *puVar20 = (uint)(*puVar20 + (int)puVar20);
      bVar13 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      puVar17 = puVar20 + -0x20000000;
      uVar14 = *puVar17;
      *(byte *)puVar17 = (byte)*puVar17 + bVar13;
      bVar10 = 9 < (bVar13 & 0xf) | bVar10;
      uVar21 = (undefined3)((uint)puVar20 >> 8);
      bVar13 = bVar13 + bVar10 * '\x06' + (0x99 < bVar13 || CARRY1((byte)uVar14,bVar13)) * '`';
      puVar20 = (uint *)CONCAT31(uVar21,bVar13);
      bVar11 = (byte)puVar23;
      *(byte *)puVar23 = (byte)*puVar23 + bVar11;
      pcVar35 = pcVar25 + -1;
      puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar12 * -2 + 1);
      uVar80 = SUB42(pcVar24,0);
      out(*(undefined1 *)puVar70,uVar80);
      piVar65 = (int *)((int)piVar26 + -1);
      puVar70 = puVar73 + (uint)bVar12 * -2 + 1;
      out(*puVar73,uVar80);
      if (piVar65 != (int *)0x0) {
        puVar60 = (undefined4 *)(*(int *)((int)puVar23 + 0x62) * 0x656c);
        piVar26 = piVar65;
code_r0x004287ce:
        cVar8 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        piVar65 = (int *)((int)puVar60 + -4);
        *(int **)((int)puVar60 + -4) = piVar26;
        puVar60 = (undefined4 *)((int)puVar60 + -0x428c);
code_r0x004287d8:
        cVar8 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        pcVar25 = pcVar35;
code_r0x004287de:
        *(char *)puVar20 = (char)*puVar20 + (char)puVar20;
        pcVar24 = pcVar24 + 1;
        *(char *)puVar20 = (char)*puVar20 + (char)((uint)pbVar68 >> 8);
        *puVar20 = (uint)(*puVar20 + (int)puVar20);
        pcVar18 = (char *)CONCAT22((short)((uint)puVar20 >> 0x10),
                                   CONCAT11((char)((uint)puVar20 >> 8) * '\x02',(char)puVar20));
        puVar73 = puVar60;
code_r0x004287ed:
        pcVar35 = (char *)((uint)pcVar18 ^ 0x70180041);
        puVar23 = (uint *)((int)puVar23 + 1);
        (pbVar68 + 0x40)[(int)piVar65] = (pbVar68 + 0x40)[(int)piVar65] + (char)((uint)pcVar18 >> 8)
        ;
        (pbVar68 + -0x3e87ffc0)[(int)piVar65] =
             (pbVar68 + -0x3e87ffc0)[(int)piVar65] + (char)puVar23;
        pcVar24 = pcVar24 + 1;
        *(char *)(piVar65 + (int)(pcVar25 + 0x162e0010)) =
             (char)piVar65[(int)(pcVar25 + 0x162e0010)] + (char)pcVar35;
code_r0x00428806:
        pcVar35[0x100040bc] = pcVar35[0x100040bc] + (char)((uint)pcVar35 >> 8);
        uVar14 = (uint)pcVar35 | *(uint *)((int)puVar23 + 1);
        cVar8 = (char)uVar14;
        puVar20 = (uint *)CONCAT22((short)(uVar14 >> 0x10),CONCAT11(0x49,cVar8));
        pbVar67 = (byte *)((int)puVar23 + 2);
        *(char *)puVar20 = (char)*puVar20 + cVar8;
code_r0x00428816:
        pcVar35 = (char *)CONCAT31((int3)((uint)puVar20 >> 8),
                                   (char)puVar20 + (char)((uint)(pbVar67 + 1) >> 8));
        piVar65 = (int *)((int)piVar65 + -1);
        puVar23 = (uint *)(pbVar67 + 2);
code_r0x0042881b:
        pbVar68[(int)puVar23] = pbVar68[(int)puVar23] + (char)((uint)puVar23 >> 8);
        cVar8 = (char)((uint)pcVar35 >> 8);
        pbVar68[(int)((int)puVar23 + 1)] = pbVar68[(int)((int)puVar23 + 1)] + cVar8;
        pcVar18 = (char *)((int)pcVar35 * 9 + -0x7937ffbe);
        *pcVar18 = *pcVar18 + cVar8;
        pbVar31 = (byte *)((int)puVar23 + 3);
        uVar21 = (undefined3)((uint)pcVar35 >> 8);
        LOCK();
        bVar13 = *pbVar31;
        *pbVar31 = (char)pcVar35 + (char)((uint)pbVar31 >> 8);
        pcVar35 = (char *)CONCAT31(uVar21,bVar13);
        UNLOCK();
        cVar9 = (char)((uint)pbVar68 >> 8);
        pcVar35[(int)(puVar23 + 1) * 2 + 0x41] = pcVar35[(int)(puVar23 + 1) * 2 + 0x41] + cVar9;
        cVar8 = (char)((uint)pcVar24 >> 8);
        *pcVar35 = *pcVar35 + cVar8;
        pcVar18 = (char *)CONCAT31(uVar21,bVar13 + (char)pcVar24);
        *pcVar18 = *pcVar18 + cVar8;
        *(code **)pcVar24 = TWinControl_virtual_17;
        pcVar35 = (char *)((int)piVar65 + (int)pcVar18 * 4 + 0x63e40041);
        *pcVar35 = *pcVar35 + cVar9;
        bVar12 = (byte)pbVar68;
        *pcVar18 = *pcVar18 + bVar12;
        pcVar35 = (char *)((uint)*(undefined6 *)pcVar24 & 0xffffff6a);
        puVar17 = puVar23 + 2;
        *pcVar35 = *pcVar35 + cVar9;
        *pcVar24 = -0x40;
        *(undefined4 *)((int)puVar73 + -4) = 0x41;
        bVar13 = (byte)pcVar35 + bVar12;
        pcVar18 = (char *)CONCAT31((int3)((uint)pcVar35 >> 8),bVar13);
        *pcVar24 = '(';
        if (!CARRY1((byte)pcVar35,bVar12)) {
          *puVar17 = *puVar17 + 0x58;
          LOCK();
          *(byte *)puVar17 = bVar13;
          UNLOCK();
          return *(char **)((int)puVar73 + -4);
        }
        *(char *)((int)puVar70 + -1) = *(char *)((int)puVar70 + -1) + (char)puVar17;
        *(undefined1 **)((int)puVar73 + -8) = (undefined1 *)((int)puVar73 + -4);
        pbVar31 = pbVar68 + 1;
        *pcVar18 = *pcVar18 + bVar13;
        pcVar18[0x70180042] = pcVar18[0x70180042] + (char)puVar17;
        cVar8 = (char)((uint)pcVar35 >> 8);
        (pbVar68 + 0x41)[(int)piVar65] = (pbVar68 + 0x41)[(int)piVar65] + cVar8;
        (pbVar68 + -0x3e87ffbf)[(int)piVar65] =
             (pbVar68 + -0x3e87ffbf)[(int)piVar65] + (char)puVar23 + '\t';
        pcVar24 = pcVar24 + 2;
        *(byte *)(piVar65 + (int)(pcVar25 + 0x162e0010)) =
             (char)piVar65[(int)(pcVar25 + 0x162e0010)] + bVar13;
        pcVar18[0x100040bc] = pcVar18[0x100040bc] + cVar8;
        uVar14 = (uint)pcVar18 | *(uint *)((int)puVar23 + 10);
        cVar8 = (char)uVar14;
        pcVar25 = (char *)CONCAT22((short)(uVar14 >> 0x10),CONCAT11(0x49,cVar8));
        *pcVar25 = *pcVar25 + cVar8;
        uVar21 = (undefined3)((uint)pcVar25 >> 8);
        cVar8 = cVar8 + (char)((uint)(puVar23 + 3) >> 8);
        pbVar31[(int)puVar23 + 0xd] =
             pbVar31[(int)puVar23 + 0xd] + (char)((uint)((int)puVar23 + 0xd) >> 8);
        pbVar31[(int)((int)puVar23 + 0xe)] = pbVar31[(int)((int)puVar23 + 0xe)] + 0x49;
        pcVar25 = (char *)(CONCAT31(uVar21,cVar8) * 9 + -0x7937ffbe);
        *pcVar25 = *pcVar25 + 'I';
        puVar17 = puVar23 + 4;
        LOCK();
        uVar14 = *puVar17;
        *(char *)puVar17 = cVar8 + (char)((uint)puVar17 >> 8);
        pcVar25 = (char *)CONCAT31(uVar21,(byte)uVar14);
        UNLOCK();
        cVar9 = (char)((uint)pbVar31 >> 8);
        pcVar25[(int)((int)puVar23 + 0x11) * 2 + 0x41] =
             pcVar25[(int)((int)puVar23 + 0x11) * 2 + 0x41] + cVar9;
        cVar8 = (char)((uint)pcVar24 >> 8);
        *pcVar25 = *pcVar25 + cVar8;
        pcVar25 = (char *)CONCAT31(uVar21,(byte)uVar14 + (char)pcVar24);
        *pcVar25 = *pcVar25 + cVar8;
        *(code **)pcVar24 = TWinControl_virtual_17;
        *(char *)(piVar65 + (int)(pcVar25 + 0x18f90010)) =
             (char)piVar65[(int)(pcVar25 + 0x18f90010)] + cVar9;
        bVar12 = (byte)pbVar31;
        *pcVar25 = *pcVar25 + bVar12;
        pcVar25 = (char *)((uint)*(undefined6 *)pcVar24 & 0xffffff6a);
        pbVar68 = (byte *)((int)puVar23 + 0x15);
        *pcVar25 = *pcVar25 + cVar9;
        *pcVar24 = -0x40;
        *(undefined4 *)((int)puVar73 + -0xc) = 0x41;
        bVar13 = (byte)pcVar25 + bVar12;
        UNRECOVERED_JUMPTABLE_01 = (code *)CONCAT31((int3)((uint)pcVar25 >> 8),bVar13);
        *pcVar24 = '(';
        if (CARRY1((byte)pcVar25,bVar12)) {
          *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
                    /* WARNING: Could not recover jumptable at 0x004289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pcVar25 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
          return pcVar25;
        }
        *(int *)pbVar68 = *(int *)pbVar68 + 0x58;
        LOCK();
        *pbVar68 = bVar13;
        UNLOCK();
        return *(char **)((int)puVar73 + -0xc);
      }
      puVar61 = (undefined4 *)(puVar71 + -4);
      puVar59 = puVar71 + -4;
      *(undefined4 *)(puVar71 + -4) = 0;
      if (!SBORROW4((int)piVar26,1)) {
        bVar13 = bVar13 ^ (byte)*puVar23;
        puVar20 = (uint *)CONCAT31(uVar21,bVar13);
        *(byte *)puVar20 = bVar13;
        *(byte *)puVar20 = bVar13;
        pbVar68 = (byte *)CONCAT22(uVar79,CONCAT11(cVar8 << 3,uVar7));
        *puVar20 = (uint)(*puVar20 + (int)puVar20);
code_r0x00428765:
        cVar8 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)(puVar20 + -0x20000000) = (char)puVar20[-0x20000000] + cVar8;
        *(char *)puVar20 = (char)*puVar20 - cVar8;
        uVar14 = (uint)puVar23 | *(uint *)(pcVar35 + 0x6e);
        puVar60 = (undefined4 *)(puVar59 + -4);
        *(byte **)(puVar59 + -4) = pbVar68;
        puVar23 = (uint *)0x0;
        if (uVar14 == 0) goto code_r0x004287d8;
        puVar60 = (undefined4 *)(puVar59 + -3);
code_r0x0042877c:
        uVar1 = (short)pbVar68 + (short)puVar70;
        puVar20 = (uint *)(uint)uVar1;
        puVar23 = (uint *)(uVar14 + iRam73694c54);
        uVar80 = SUB42(pcVar24,0);
        bVar13 = (byte)uVar1;
        if (puVar23 == (uint *)0x0) {
          cVar8 = in(uVar80);
          *pcVar35 = cVar8;
          *(char *)(in_GS_OFFSET + (int)puVar20) = *(char *)(in_GS_OFFSET + (int)puVar20) + bVar13;
          piVar26 = piVar65;
          pcVar35 = pcVar35 + (uint)bVar12 * -2 + 1;
          goto code_r0x004287ce;
        }
        out(*puVar70,uVar80);
        puVar70 = puVar70 + (uint)bVar12 * -2 + 1;
        pcVar25 = pcVar35;
        if ((int)puVar23 < 0) goto code_r0x004287de;
        cVar8 = in(uVar80);
        *pcVar35 = cVar8;
        *(int *)(in_GS_OFFSET + (int)puVar20) =
             (int)(*(int *)(in_GS_OFFSET + (int)puVar20) + (int)puVar20);
        *(byte *)puVar20 = (char)*puVar20 + bVar13;
        *pcVar24 = *pcVar24 + bVar13;
        *(byte *)puVar20 = (char)*puVar20 + bVar13;
        pbVar68 = (byte *)((int)puVar20 + 0xa004287);
        bVar81 = CARRY1(*pbVar68,bVar13);
        *pbVar68 = *pbVar68 + bVar13;
        cVar8 = in(uVar80);
        pcVar35[(uint)bVar12 * -2 + 1] = cVar8;
code_r0x004287a1:
        puVar70 = *(undefined4 **)((int)puVar60 + 4);
        pcVar24 = *(char **)((int)puVar60 + 0x14);
        puVar62 = (undefined4 *)((int)puVar60 + 0x20);
code_r0x004287a2:
        out(*(undefined1 *)puVar70,(short)pcVar24);
        pcVar25 = (char *)*puVar62;
        puVar70 = (undefined4 *)puVar62[1];
        piVar65 = (int *)puVar62[2];
        pbVar68 = (byte *)puVar62[4];
        pcVar24 = (char *)puVar62[5];
        puVar23 = (uint *)puVar62[6];
        pcVar35 = (char *)puVar62[7];
        puVar73 = puVar62 + 8;
        if (bVar81) {
          *pcVar35 = *pcVar35 + (char)pcVar24;
          goto code_r0x00428806;
        }
        pbVar31 = (byte *)(pcVar24 + 0x4f);
        bVar13 = *pbVar31;
        bVar12 = (byte)((uint)puVar23 >> 8);
        *pbVar31 = *pbVar31 + bVar12;
        puVar73 = puVar62 + 8;
        if (!CARRY1(bVar13,bVar12) && *pbVar31 != 0) goto code_r0x0042881b;
        if (CARRY1(bVar13,bVar12)) {
          pcVar35 = pcVar35 + -*(int *)(pcVar35 + in_FS_OFFSET);
          *(undefined2 *)pbVar68 = in_GS;
        }
        else if (*pbVar31 == 0) {
          lVar5 = (longlong)*(int *)(pcVar35 + 0x65) * 0x626c1364;
          bVar81 = (int)lVar5 != lVar5;
          pcVar25 = (char *)((int)lVar5 + -1);
          if (!bVar81 && pcVar25 != (char *)0x0) {
            puVar73 = puVar62 + 7;
            puVar62[7] = 0x428831;
            pcVar35 = (char *)func_0x3c42c9b7(pcVar35);
            if ((int)(*extraout_ECX_08 & (uint)pcVar35) < 0) {
              pbVar68[(int)extraout_ECX_08 * 8] =
                   pbVar68[(int)extraout_ECX_08 * 8] + (char)extraout_EDX_07 + '\x01';
              *pcVar35 = *pcVar35 + (char)extraout_ECX_08;
              *pcVar25 = *pcVar25 + (char)extraout_ECX_08;
              bVar13 = (byte)pcVar35;
              bVar81 = CARRY1(bRam2bbd1100,bVar13);
              bRam2bbd1100 = bRam2bbd1100 + bVar13;
              pcVar35[-0x364b000d] =
                   pcVar35[-0x364b000d] + (char)((uint)(extraout_EDX_07 + 2) >> 8) + bVar81;
              pcVar25 = (char *)CONCAT22((short)((uint)pcVar35 >> 0x10),
                                         CONCAT11((char)((uint)pcVar35 >> 8) * '\x02',bVar13));
              piVar66 = (int *)*piVar65;
              *pcVar25 = *pcVar25 + (char)((uint)extraout_ECX_08 >> 8);
              *piVar65 = (int)piVar66;
              cVar8 = '\x13';
              piVar26 = piVar65;
              do {
                piVar66 = piVar66 + -1;
                piVar26 = piVar26 + -1;
                *piVar26 = *piVar66;
                cVar8 = cVar8 + -1;
              } while ('\0' < cVar8);
              piVar65[-0x14] = (int)piVar65;
              return pcVar25;
            }
            puVar23 = (uint *)((int)extraout_ECX_08 + 1);
            pcVar24 = extraout_EDX_07;
            goto code_r0x0042881b;
          }
          if (bVar81) {
            pcVar35 = (char *)puVar62[8];
            puVar73 = puVar62 + 9;
            goto code_r0x00428806;
          }
          puVar73 = puVar62 + 8;
          if (pcVar25 != (char *)0x0) goto code_r0x0042881b;
          pcVar35 = (char *)puVar62[0x10];
          puVar70 = (undefined4 *)puVar62[0x11];
          piVar65 = (int *)puVar62[0x12];
          pbVar68 = (byte *)puVar62[0x14];
          pcVar24 = (char *)puVar62[0x15];
          puVar23 = (uint *)puVar62[0x16];
          pcVar25 = (char *)puVar62[0x17];
          puVar60 = puVar62 + 0x18;
          cVar8 = (char)pcVar25;
          *pcVar25 = *pcVar25 + cVar8;
          *pcVar25 = *pcVar25 + cVar8;
          *pcVar25 = *pcVar25 + cVar8;
          cVar8 = cVar8 + (char)puVar23;
          puVar20 = (uint *)CONCAT31((int3)((uint)pcVar25 >> 8),cVar8);
          *pcVar24 = cVar8;
          goto code_r0x004287d8;
        }
        pcVar18 = pcVar35 + 1;
        pcVar35[-0x3e] = pcVar35[-0x3e] + (char)((uint)pbVar68 >> 8);
        puVar73 = puVar62 + 8;
        goto code_r0x004287ed;
      }
      bVar13 = *pbVar68;
      *pbVar68 = *pbVar68 + bVar11;
      pcVar25 = pcVar25 + -2;
      puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar12 * -2 + 1);
      out(*(undefined1 *)puVar70,uVar80);
      puVar51 = puVar73 + (uint)bVar12 * -2 + 1;
      out(*puVar73,uVar80);
      if (piVar26 != (int *)((int)&iRam00000001 + 1)) {
code_r0x0042877b:
        pcVar35 = (char *)*puVar61;
        puVar70 = (undefined4 *)puVar61[1];
        piVar65 = (int *)puVar61[2];
        pbVar68 = (byte *)puVar61[4];
        pcVar24 = (char *)puVar61[5];
        uVar14 = puVar61[6];
        puVar60 = puVar61 + 8;
        goto code_r0x0042877c;
      }
      puVar61 = (undefined4 *)(puVar71 + -3);
      UNRECOVERED_JUMPTABLE = (code *)(puVar71 + -3);
      puVar70 = puVar51 + (uint)bVar12 * -2 + 1;
      out(*puVar51,uVar80);
      if (!CARRY1(bVar13,bVar11) && puVar71 != (undefined1 *)((int)&iRam00000001 + 2))
      goto code_r0x0042877b;
      puVar20 = (uint *)((int)puVar20 + 1);
      piVar26 = (int *)0x0;
      puVar17 = puVar23;
code_r0x0042870e:
      *puVar17 = *puVar17 ^ (uint)puVar20;
code_r0x00428711:
      puVar60 = (undefined4 *)(UNRECOVERED_JUMPTABLE + -4);
      puVar59 = UNRECOVERED_JUMPTABLE + -4;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -4) = 0x68ff0000;
      bVar13 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *puVar17 = *puVar17 + 1;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(byte *)puVar20 = (char)*puVar20 + bVar13;
      *(char *)puVar20 = (char)*puVar20;
      pbVar31 = (byte *)((int)puVar20 + 0x4f0b0026);
      bVar81 = CARRY1(*pbVar31,bVar13);
      *pbVar31 = *pbVar31 + bVar13;
      puVar73 = (undefined4 *)((int)puVar70 + (uint)bVar12 * -2 + 1);
      uVar80 = SUB42(pcVar24,0);
      out(*(undefined1 *)puVar70,uVar80);
      puVar51 = puVar73 + (uint)bVar12 * -2 + 1;
      out(*puVar73,uVar80);
      if (piVar26 != &iRam00000001) goto code_r0x004287a1;
      piVar65 = (int *)0xffffffff;
      puVar70 = puVar51 + (uint)bVar12 * -2 + 1;
      out(*puVar51,uVar80);
      cVar8 = (char)((uint)pcVar24 >> 8);
      cVar9 = (char)((uint)pbVar68 >> 8);
      if (bVar81) {
        pbVar31 = (byte *)(pcVar25 + 0x6c0a0042);
        bVar81 = 0x9d < *pbVar31;
        *pbVar31 = *pbVar31 + 0x62;
        bVar13 = *pbVar31;
        puVar62 = (undefined4 *)(UNRECOVERED_JUMPTABLE + -8);
        *(byte **)(UNRECOVERED_JUMPTABLE + -8) = pbVar68;
        if (bVar13 != 0) goto code_r0x004287a2;
        *(char *)(puVar20 + -0x17ffefaa) = (char)puVar20[-0x17ffefaa] + cVar9;
        puVar73 = (undefined4 *)0xb100040;
        pbVar67 = (byte *)((int)puVar17 + 1);
        pbVar31 = (byte *)((int)puVar17 + (int)pbVar67 * 2 + 0x60040042);
        *pbVar31 = *pbVar31 + cVar8;
        goto code_r0x00428816;
      }
      puVar23 = (uint *)((int)puVar17 + -1);
      pcVar35 = pcVar25;
      if (puVar23 != (uint *)0x0) goto code_r0x00428765;
      *(char *)puVar20 = (char)*puVar20 + cVar8;
      pbVar68 = (byte *)CONCAT22((short)((uint)pbVar68 >> 0x10),
                                 CONCAT11(cVar9 * '\x02',(char)pbVar68));
      puVar23 = puVar17;
      puVar71 = UNRECOVERED_JUMPTABLE + -4;
      piVar26 = piVar65;
    } while( true );
  }
  puVar23 = (uint *)((uint)pcVar18 ^ *(uint *)(puVar53 + (int)pcVar25 * 8 + 0x2e));
  pbVar67 = pbVar67 + 3;
  *pcVar25 = *pcVar25 + (char)pbVar67;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
  *(int *)pbVar67 = *(int *)pbVar67 + 1;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
code_r0x004283c2:
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


