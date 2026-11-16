
/* ==== FUN_00427d5a @ 00427d5a ==== 
 * signature: char * __register FUN_00427d5a(uint * param_1, char * param_2, uint * param_3, byte * param_4, char * param_5, undefined4 param_6, undefined4 param_7, uint param_8, char * param_9, uint * param_10, byte * param_11)
 * body: 00427d5a-00427d5b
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

char * FUN_00427d5a(uint *param_1,char *param_2,uint *param_3,byte *param_4,char *param_5,
                   undefined4 param_6,undefined4 param_7,uint param_8,char *param_9,uint *param_10,
                   byte *param_11)

{
  ushort uVar1;
  ushort *puVar2;
  code cVar3;
  uint *puVar4;
  longlong lVar5;
  undefined6 uVar6;
  char cVar7;
  byte bVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  byte bVar13;
  undefined3 uVar22;
  char *pcVar14;
  code *pcVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  char *pcVar19;
  uint uVar20;
  uint *puVar21;
  byte bVar23;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *puVar24;
  int *piVar25;
  undefined4 uVar26;
  int extraout_ECX_01;
  uint *extraout_ECX_02;
  int extraout_ECX_03;
  uint *extraout_ECX_04;
  uint *extraout_ECX_05;
  uint *extraout_ECX_06;
  int extraout_EDX;
  int extraout_EDX_00;
  code *UNRECOVERED_JUMPTABLE_01;
  code *pcVar27;
  undefined4 uVar28;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  char *extraout_EDX_05;
  char *extraout_EDX_06;
  short sVar29;
  uint unaff_EBX;
  int iVar30;
  int iVar31;
  undefined2 uVar34;
  byte *pbVar32;
  byte *pbVar33;
  byte **ppbVar35;
  uint **ppuVar36;
  undefined4 *puVar37;
  int iVar38;
  undefined1 *puVar39;
  undefined1 *puVar41;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined4 *puVar45;
  undefined4 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined4 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  int *piVar56;
  undefined1 *puVar57;
  undefined4 *puVar58;
  undefined4 *puVar59;
  undefined4 *puVar60;
  ushort unaff_BP;
  undefined1 *puVar61;
  undefined1 *puVar62;
  int *piVar63;
  int *piVar64;
  char *unaff_ESI;
  char *pcVar65;
  char *pcVar66;
  undefined4 *puVar67;
  undefined1 *puVar68;
  undefined1 *puVar69;
  undefined4 *puVar70;
  undefined4 *puVar71;
  int iVar72;
  byte *unaff_EDI;
  byte *pbVar73;
  byte *pbVar74;
  undefined1 *puVar75;
  undefined2 uVar76;
  undefined2 uVar77;
  undefined2 in_CS;
  undefined2 uVar78;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar79;
  byte in_AF;
  bool bVar80;
  undefined1 *puVar40;
  
  bVar13 = 0;
  puVar24 = (uint *)(unaff_EBX + 0x68 + (int)param_1 * 2);
  bVar79 = false;
  bVar80 = false;
  *puVar24 = *puVar24 | (uint)param_2;
  uVar16 = *puVar24;
  puVar2 = (ushort *)(in_GS_OFFSET + unaff_EBX + 0x42);
  sVar29 = (unaff_BP & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (ushort)(0 < sVar29) * sVar29;
code_r0x00427d65:
  pcVar65 = unaff_ESI + (uint)bVar13 * -8 + 4;
  uVar78 = SUB42(param_2,0);
  out(*(undefined4 *)unaff_ESI,uVar78);
  pbVar73 = unaff_EDI;
  if ((int)uVar16 < 0) {
    while (param_2[0x41] = param_2[0x41], uVar16 = unaff_EBX, !bVar79) {
      while( true ) {
        cVar12 = (char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8);
        *param_3 = *param_3 + 0x58;
        LOCK();
        uVar20 = *param_3;
        *(char *)param_3 = (char)param_1;
        uVar22 = (undefined3)
                 (CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar12,(char)param_1)) >> 8);
        param_1 = (uint *)CONCAT31(uVar22,(char)uVar20);
        UNLOCK();
        *(byte *)((int)param_1 + 0x54090042) = (char)*(byte *)((int)param_1 + 0x54090042) >> 1;
        unaff_EBX = uVar16 + 1;
        unaff_ESI = pcVar65 + (uint)bVar13 * -8 + 4;
        out(*(undefined4 *)pcVar65,(short)param_2);
        if (-1 < (int)unaff_EBX) {
          *pbVar73 = *pbVar73 << 1 | *pbVar73 >> 7;
          bVar79 = (*pbVar73 & 1) != 0;
          bVar80 = SCARRY4(unaff_EBX,1);
          unaff_EBX = uVar16 + 2;
          param_4 = (byte *)0x426b6365;
          unaff_EDI = pbVar73;
          uVar16 = unaff_EBX;
          goto code_r0x00427d65;
        }
        cVar7 = (char)uVar20 + (char)((uint)((int)param_3 + 1) >> 8);
        pcVar65 = (char *)((int)param_3 + 2) + unaff_EBX;
        *pcVar65 = *pcVar65 + (char)((uint)((int)param_3 + 2) >> 8);
        pcVar65 = (char *)((int)param_3 + uVar16 + 4);
        *pcVar65 = *pcVar65 + cVar12;
        puVar24 = param_3 + 1;
        pcVar65 = (char *)(CONCAT31(uVar22,cVar7) + 0x42 + (int)pbVar73 * 4);
        *pcVar65 = *pcVar65 + cVar12;
        LOCK();
        uVar16 = *puVar24;
        *(char *)puVar24 = cVar7 + (char)puVar24;
        UNLOCK();
        param_1 = (uint *)func_0x3c42be87(CONCAT31(uVar22,(char)uVar16));
        if (-1 < (int)(*extraout_ECX & (uint)param_1)) break;
        param_2 = (char *)(extraout_EDX + 1);
        *(char *)extraout_ECX = (char)*extraout_ECX + (char)extraout_ECX;
        param_3 = extraout_ECX;
        uVar16 = unaff_EBX;
        pcVar65 = unaff_ESI;
      }
      *(byte *)param_1 = (byte)*param_1 + (char)((uint)extraout_EDX >> 8);
      uVar22 = (undefined3)((uint)param_1 >> 8);
      cVar12 = (char)extraout_EDX;
      iVar17 = CONCAT31(uVar22,(char)param_1 + cVar12);
      pcVar65 = (char *)(iVar17 + -0x4b);
      *pcVar65 = *pcVar65 + cVar12;
      pcVar65 = (char *)(iVar17 + -0x27ffbe7b);
      *pcVar65 = *pcVar65 + cVar12 + '\x01';
      pcVar65 = unaff_ESI + (uint)bVar13 * -2;
      *pbVar73 = unaff_ESI[-1];
      *(int *)((int)extraout_ECX + 2) =
           (int)(TWinControl_virtual_20 + *(int *)((int)extraout_ECX + 2));
      uVar9 = in(99);
      pcVar66 = (char *)CONCAT31(uVar22,uVar9);
      *pcVar66 = *pcVar66 + (char)unaff_EBX;
      iVar17 = *(int *)((int)extraout_ECX + 3) * -0x74;
      param_2 = (char *)(extraout_EDX + 2);
      param_1 = (uint *)CONCAT22((short)((uint)iVar17 >> 0x10),
                                 CONCAT11((char)((uint)iVar17 >> 8) + 'B',(char)iVar17));
      *(byte *)((int)param_1 + 0x6a) = *(byte *)((int)param_1 + 0x6a);
      param_3 = (uint *)0x6ac00044;
      *(byte *)param_1 = (byte)*param_1;
      pbVar73 = pbVar73 + (uint)bVar13 * -2 + 1;
      bVar79 = false;
    }
    param_1 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + 'F');
    goto code_r0x00427d7b;
  }
  cVar12 = (char)param_1;
  pcVar66 = pcVar65;
  if (bVar80) {
code_r0x00427dac:
    *param_1 = (uint)(*param_1 + (int)param_1);
    *(byte *)param_1 = (byte)*param_1 + cVar12;
    *(byte *)param_1 = (byte)*param_1 + cVar12;
    *(byte *)param_1 = (byte)*param_1 + cVar12;
    param_10 = param_3;
code_r0x00427db8:
    param_11 = (byte *)((uint)param_1 | *param_1 | param_10[0x1b]);
    pbVar73 = unaff_EDI + (uint)bVar13 * -2 + 1;
    bVar11 = in((short)param_2);
    *unaff_EDI = bVar11;
    pcVar65 = pcVar66 + (uint)bVar13 * -8 + 4;
    out(*(undefined4 *)pcVar66,(short)param_2);
    if (param_11 != (byte *)0x0) goto code_r0x00427e0c;
    bRam00000000 = bRam00000000 + (char)param_2;
    puVar24 = (uint *)CONCAT22((short)((uint)param_10 >> 0x10),
                               CONCAT11((char)((uint)param_10 >> 8) + '\x01',(char)param_10));
    iRam00000001 = CONCAT31(iRam00000001._1_3_,(char)iRam00000001 + '\x01');
    iRam00000001 = iRam00000001 + 1;
    LOCK();
    uVar16 = *puVar24;
    *puVar24 = 1;
    UNLOCK();
    bVar79 = false;
    pcVar66 = (char *)(uVar16 & 0xffffff87);
  }
  else {
    (&stack0x00000046)[(int)unaff_EDI * 2] = (&stack0x00000046)[(int)unaff_EDI * 2] + (char)param_2;
    *param_2 = *param_2 + (char)((uint)param_3 >> 8);
    bVar11 = (byte)param_3;
    bVar79 = CARRY1((byte)*param_1,bVar11);
    *(byte *)param_1 = (byte)*param_1 + bVar11;
    if ((byte)*param_1 == 0) {
      *(byte *)param_1 = (byte)*param_1;
      puVar24 = param_1 + 0x10c1c003;
      uVar16 = *puVar24;
      *(byte *)puVar24 = (byte)*puVar24 + cVar12;
      unaff_EBX = param_8;
      pcVar65 = param_5;
      unaff_EDI = param_4;
      if (SCARRY1((byte)uVar16,cVar12)) goto code_r0x00427e59;
    }
    else {
      unaff_EBX = unaff_EBX + 1;
      if (unaff_EBX != 0) {
        pbVar73 = unaff_EDI + (uint)bVar13 * -2 + 1;
        bVar11 = in(uVar78);
        *unaff_EDI = bVar11;
        if (!bVar79) {
          unaff_EDI = pbVar73 + (uint)bVar13 * -8 + 4;
          uVar26 = in(uVar78);
          *(undefined4 *)pbVar73 = uVar26;
          pcVar66 = pcVar65 + (uint)bVar13 * -2 + 1;
          out(*pcVar65,uVar78);
          *(byte *)param_1 = (byte)*param_1 + cVar12 + bVar79;
          *param_3 = (uint)(*param_3 + (int)param_1);
          *param_3 = (uint)(*param_3 + (int)param_1);
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),
                               CONCAT11((char)(unaff_EBX >> 8) << 2,(char)unaff_EBX));
          goto code_r0x00427dac;
        }
code_r0x00427d7b:
        *(byte *)param_1 = (byte)*param_1 + (char)(unaff_EBX >> 8);
        unaff_EDI = pbVar73 + (uint)bVar13 * -2 + 1;
        pcVar66 = pcVar65 + (uint)bVar13 * -2 + 1;
        pbVar73 = (byte *)((int)param_1 + 1);
        *pbVar73 = *pbVar73 + (char)pbVar73;
        *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
        pbVar73 = (byte *)(*(code *)(param_3 + (int)unaff_EDI))();
        param_2 = (char *)(extraout_EDX_00 + 1);
        bVar11 = (byte)pbVar73;
        *(byte *)extraout_ECX_00 = (char)*extraout_ECX_00 + bVar11;
        *pbVar73 = *pbVar73 + bVar11;
        *pbVar73 = *pbVar73 + bVar11;
        *pbVar73 = *pbVar73 + bVar11;
        *(char *)extraout_ECX_00 = (char)*extraout_ECX_00;
        *pbVar73 = *pbVar73 + bVar11;
        pcVar65 = (char *)CONCAT31((int3)((uint)pbVar73 >> 8),bVar11 | *pbVar73);
        extraout_ECX_00[0x1b] = extraout_ECX_00[0x1b] | (uint)pcVar65;
        *pcVar65 = *pcVar65 + (char)param_2;
        param_1 = (uint *)(pcVar65 + 1);
        cVar12 = (char)param_1;
        *(char *)extraout_ECX_00 = (char)*extraout_ECX_00 + cVar12;
        *param_1 = (uint)(*param_1 + (int)param_1);
        *extraout_ECX_00 = *extraout_ECX_00 + 1;
        *param_1 = (uint)(*param_1 + (int)param_1);
        *extraout_ECX_00 = *extraout_ECX_00 + 1;
        *(byte *)param_1 = (byte)*param_1 + cVar12;
        *(byte *)param_1 = (byte)*param_1 + cVar12;
        *(byte *)param_1 = (byte)*param_1 + cVar12;
        *(byte *)param_1 = (byte)*param_1;
        *(byte *)param_1 = (byte)*param_1 + cVar12;
        param_10 = extraout_ECX_00;
        goto code_r0x00427db8;
      }
      param_11 = (byte *)((int)param_1 + 1);
      *param_11 = *param_11 + (char)param_2;
      param_10 = (uint *)0xb9300042;
      param_9 = param_2;
    }
    *(char *)((int)param_10 + -0x46cfffbe) =
         *(char *)((int)param_10 + -0x46cfffbe) + (char)(unaff_EBX >> 8) +
         ((longlong)(int)((longlong)*(int *)(unaff_EDI + 0x6e) * 0x401000) !=
         (longlong)*(int *)(unaff_EDI + 0x6e) * 0x401000);
    param_2 = param_9 + 1;
    cVar12 = (char)param_11;
    *param_11 = *param_11 + cVar12;
    *param_11 = *param_11 + cVar12;
    *param_11 = *param_11 + cVar12;
    *param_11 = *param_11 + cVar12;
    *param_11 = *param_11;
    param_11[0x4307000d] = param_11[0x4307000d] + cVar12;
    pbVar73 = unaff_EDI;
code_r0x00427e0c:
    pcVar66 = (char *)((uint)param_11 ^ 0x95);
    *pcVar66 = *pcVar66 + (char)(char *)((int)param_10 + 1);
    cVar12 = (char)unaff_EBX;
    unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),CONCAT11((char)(unaff_EBX >> 8) * '\x02',cVar12)
                        );
    *(char *)((int)param_10 + 0x42) = *(char *)((int)param_10 + 0x42) + (char)param_2;
    pcVar14 = (char *)((int)param_10 + 1) + (int)param_2 * 2;
    *pcVar14 = *pcVar14 + cVar12;
    puVar24 = (uint *)((int)param_10 + 2);
    *pcVar66 = *pcVar66 + (char)pcVar66;
    *pcVar66 = *pcVar66 + (char)pcVar66;
    bVar79 = (char *)0x909390bc < pcVar66;
    pcVar66 = pcVar66 + 0x6f6c6f43;
  }
  *pcVar66 = *pcVar66 + (char)pcVar66 + bVar79;
  uVar6 = *(undefined6 *)pcVar66;
  uVar78 = (undefined2)((uint6)uVar6 >> 0x20);
  pcVar14 = (char *)uVar6;
  bVar11 = (byte)uVar6;
  pbVar73[-0x78dbffbf] = pbVar73[-0x78dbffbf] + bVar11;
  *pcVar14 = *pcVar14 + bVar11;
  *pcVar14 = *pcVar14 + bVar11;
  *pcVar14 = *pcVar14;
  pcVar66 = pcVar14 + 0x4305000f;
  *pcVar66 = *pcVar66 + bVar11;
  if (*pcVar66 != '\0') {
    param_11 = (byte *)((uint)pcVar14 ^ *(uint *)(&stack0x00000032 + (int)pcVar65 * 8));
    piVar25 = (int *)((int)puVar24 + 2);
    *pcVar65 = *pcVar65 + (char)piVar25;
    *param_11 = *param_11 + (char)param_11;
    *piVar25 = *piVar25 + 1;
    *param_11 = *param_11 + (char)param_11;
code_r0x00427e59:
    *param_11 = *param_11 + (char)param_11;
    *param_11 = *param_11 + (char)param_11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pcVar14 = *pcVar14 + bVar11;
  *(int *)(pcVar14 + -0x6bffbeb0) = *(int *)(pcVar14 + -0x6bffbeb0) + -1;
  pcRam44004194 = pcVar14;
  *pcVar14 = *pcVar14 + bVar11;
  *pcVar14 = *pcVar14 + bVar11;
  *pcVar14 = *pcVar14;
  pbVar33 = (byte *)(pcVar14 + 0x46040013);
  bVar8 = *pbVar33;
  *pbVar33 = *pbVar33 + bVar11;
  pcVar66 = pcVar65 + (uint)bVar13 * -8 + 4;
  out(*(undefined4 *)pcVar65,(short)param_2);
  pcVar65 = pcVar66 + (uint)bVar13 * -2 + 1;
  out(*pcVar66,(short)param_2);
  *pcVar14 = *pcVar14 + bVar11 + CARRY1(bVar8,bVar11);
  cVar12 = (char)(unaff_EBX >> 8) * '\x04';
  puVar18 = (uint *)CONCAT22((short)(unaff_EBX >> 0x10),CONCAT11(cVar12,(char)unaff_EBX));
  pbVar33 = (byte *)((uint)pcVar14 & 0xffffff51);
  puVar24 = (uint *)((int)puVar24 + 3);
  bVar8 = (byte)pbVar33;
  *(byte *)puVar24 = *(byte *)puVar24 + bVar8;
  *pbVar33 = *pbVar33 + bVar8;
  *pbVar33 = *pbVar33 + bVar8;
  *pbVar33 = *pbVar33 + bVar8;
  *(byte *)puVar24 = *(byte *)puVar24;
  bVar11 = *pbVar33;
  *pbVar33 = *pbVar33 + bVar8;
  UNRECOVERED_JUMPTABLE = pcRam440041ac;
  cVar7 = bVar8 + CARRY1(bVar11,bVar8);
  pbVar33 = (byte *)CONCAT31((int3)((uint)pbVar33 >> 8),cVar7);
  UNRECOVERED_JUMPTABLE_01 = (code *)((uint)param_2 | *(uint *)(pbVar33 + 0x61));
  pcVar66 = pcVar65 + (uint)bVar13 * -2 + 1;
  uVar77 = SUB42(UNRECOVERED_JUMPTABLE_01,0);
  out(*pcVar65,uVar77);
  if (UNRECOVERED_JUMPTABLE_01 == (code *)0x0) {
    bVar79 = CARRY1(bRam00000000,(byte)puVar24);
    bRam00000000 = bRam00000000 + (byte)puVar24;
    ppuVar36 = (uint **)0x440041b0;
    ppbVar35 = (byte **)0x440041b0;
    puVar21 = puRam440041a8;
    pcVar27 = pcRam440041a4;
    puVar18 = puRam440041a0;
    pcVar65 = pcRam44004194;
    pbRam44004190 = pbVar33;
    if (!bVar79) {
      pcVar65 = pcRam44004194 + (uint)bVar13 * -2 + 1;
      uVar77 = SUB42(pcRam440041a4,0);
      out(*pcRam44004194,uVar77);
      pcVar15 = pcRam440041ac;
      puVar24 = puRam440041a8;
      UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
      pbVar74 = pbVar33;
      if (bRam00000000 != 0) {
        out(*(undefined4 *)pcVar65,uVar77);
        out(pcVar65[(uint)bVar13 * -8 + 4],uVar77);
        cVar12 = (char)pcRam440041ac;
        *pcRam440041ac = (code)((char)*pcRam440041ac + cVar12);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
                    /* WARNING: Could not recover jumptable at 0x00427f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar65 = (char *)(*UNRECOVERED_JUMPTABLE)();
        return pcVar65;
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
    puVar18 = puVar18 + 0x1a;
    *(byte *)puVar18 = (byte)*puVar18 | (byte)pcVar27;
    out(*(undefined4 *)pcVar65,(short)pcVar27);
    if ((byte)*puVar18 != 0) {
      UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
      cVar12 = (char)UNRECOVERED_JUMPTABLE;
      pcVar65 = (char *)CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE >> 0x10),
                                 CONCAT11((char)((uint)UNRECOVERED_JUMPTABLE >> 8) + cVar12,cVar12))
      ;
      *pcVar65 = *pcVar65 + cVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    out(*(undefined4 *)pcVar66,uVar77);
    pbVar74 = pbVar73 + (uint)bVar13 * -2 + 1;
    bVar11 = in(uVar77);
    *pbVar73 = bVar11;
    pcVar65 = pcVar66 + (uint)bVar13 * -8 + 4 + (uint)bVar13 * -8 + 4;
    out(*(undefined4 *)(pcVar66 + (uint)bVar13 * -8 + 4),uVar77);
    *pbVar33 = *pbVar33 + cVar7;
    *pbVar33 = 0;
    pbRam44004190 = *(byte **)pbVar33;
    ppbVar35 = &pbRam44004190;
    LOCK();
    piVar25 = (int *)*puVar24;
    *puVar24 = (uint)pbVar33;
    UNLOCK();
    *piVar25 = (int)(*piVar25 + (int)piVar25);
    bVar8 = (byte)piVar25;
    *(byte *)piVar25 = (char)*piVar25 + bVar8;
    *(byte *)piVar25 = (char)*piVar25 + bVar8;
    pbVar73 = (byte *)((int)piVar25 + 1);
    bVar11 = *pbVar73;
    *pbVar73 = *pbVar73 + bVar8;
    UNRECOVERED_JUMPTABLE = pcRam440041a4;
    puVar21 = puRam440041a0;
    pcVar27 = pcRam4400419c;
    pcVar15 = (code *)((int)(piVar25 + 0x185402c0) + (uint)CARRY1(bVar11,bVar8));
    if ((int *)0x9eaff4ff < piVar25 ||
        CARRY4((uint)(piVar25 + 0x185402c0),(uint)CARRY1(bVar11,bVar8))) {
      bVar11 = (byte)pcVar15;
      *pcVar15 = (code)((char)*pcVar15 + bVar11);
      UNRECOVERED_JUMPTABLE = pcVar15 + -0x80000000;
      cVar3 = *UNRECOVERED_JUMPTABLE;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar11);
      *pcVar15 = (code)(((char)*pcVar15 - bVar11) - CARRY1((byte)cVar3,bVar11));
code_r0x00427f87:
      *(uint *)(pcVar15 + 0x6f) = *(uint *)(pcVar15 + 0x6f) | (uint)UNRECOVERED_JUMPTABLE_01;
      out(*pcVar65,(short)UNRECOVERED_JUMPTABLE_01);
      *pcVar15 = (code)((char)*pcVar15 + (char)pcVar15);
      *pcVar15 = (code)((char)*pcVar15 + (char)pcVar15);
      ppuVar36 = (uint **)((int)ppbVar35 + 1);
      *(code **)((int)ppbVar35 + 1) = pcVar15;
      pcVar15[(int)UNRECOVERED_JUMPTABLE_01 * 2 + 0x41] =
           (code)((char)pcVar15[(int)UNRECOVERED_JUMPTABLE_01 * 2 + 0x41] + (char)puVar18);
      UNRECOVERED_JUMPTABLE = pcVar15;
      puVar21 = (uint *)((int)puVar24 + 1);
      pcVar27 = UNRECOVERED_JUMPTABLE_01;
      pcVar65 = pcVar65 + (uint)bVar13 * -2 + 1;
      pbVar33 = pbVar74;
      goto code_r0x00427fa3;
    }
    out(*pcVar65,uVar77);
    if (pcVar15 != (code *)0x0) {
      uVar16 = (uint)pcVar15 ^ *(uint *)((int)pcVar15 * 2 + 0x10);
      pcVar65 = (char *)(uVar16 + 1);
      *(byte *)puVar24 = *(byte *)puVar24 + cVar12;
      *pcVar65 = *pcVar65 + (char)pcVar65;
                    /* WARNING: Could not recover jumptable at 0x00427f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar65 = (char *)(**(code **)((int)&puRam00010042 +
                                    (int)UNRECOVERED_JUMPTABLE_01 * 2 + uVar16))();
      return pcVar65;
    }
    puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
    pcRam44004188 = (char *)0x0;
    pbVar33 = (byte *)0x0;
    ppuVar36 = &puRam440041a8;
    cVar12 = (char)pcRam440041a4;
    out(*puRam4400418c,(short)pcRam4400419c);
    *(code **)pcRam440041a4 = pcRam440041a4 + *(int *)pcRam440041a4;
    *(int *)((int)puVar21 + 0x42) = *(int *)((int)puVar21 + 0x42) + 1;
    *(byte *)puVar21 = (byte)*puVar21 + cVar12;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
  }
  uVar22 = (undefined3)((uint)UNRECOVERED_JUMPTABLE >> 8);
  bVar8 = (char)UNRECOVERED_JUMPTABLE + (byte)*puVar21;
  pbVar73 = (byte *)CONCAT31(uVar22,bVar8);
  *pbVar73 = *pbVar73 + bVar8;
  *pbVar73 = *pbVar73 + bVar8;
  bVar11 = *pbVar73;
  *pbVar73 = *pbVar73 + bVar8;
  iVar17 = CONCAT31(uVar22,(bVar8 - *pbVar73) - CARRY1(bVar11,bVar8)) + 0x74617453;
  *(char *)(in_GS_OFFSET + iVar17) = *(char *)(in_GS_OFFSET + iVar17) << 1;
  bVar10 = (byte)pcVar27;
  pbVar33[iVar17 * 4 + 0x41] = pbVar33[iVar17 * 4 + 0x41] + bVar10;
  piVar25 = (int *)puRam00010042;
  LOCK();
  UNLOCK();
  puVar24 = (uint *)CONCAT22((short)((uint)iVar17 >> 0x10),
                             CONCAT11((char)((uint)iVar17 >> 8) + bVar10,(char)iVar17));
  *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
  puRam00010042 = puVar24;
  bVar8 = (byte)piVar25;
  *(byte *)piVar25 = (char)*piVar25 + bVar8;
  *(byte *)piVar25 = (char)*piVar25 + bVar8;
  pbVar73 = (byte *)((int)piVar25 + -1);
  bVar11 = *pbVar73;
  *pbVar73 = *pbVar73 + bVar8;
  pcVar65 = (char *)((int)piVar25 + (-(uint)CARRY1(bVar11,bVar8) - *piVar25));
  bRam000100a4 = bRam000100a4 | bVar10;
  *pcVar65 = *pcVar65 + (char)pcVar65;
  puVar24 = puRam00010042;
  uVar9 = in((short)pcVar27);
  LOCK();
  UNLOCK();
  uVar26 = CONCAT31((int3)((uint6)*(undefined6 *)pcVar65 >> 8),uVar9);
  *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
  puRam00010042 = (uint *)uVar26;
  cVar12 = (char)puVar24;
  *(char *)puVar24 = (char)*puVar24 + cVar12;
  *(char *)puVar24 = (char)*puVar24 + cVar12;
  *(char *)((int)puVar24 + 1) = *(char *)((int)puVar24 + 1) + cVar12;
  *puVar24 = *puVar24 | (uint)puVar24;
  *(undefined1 **)((int)ppuVar36 + 1) = (undefined1 *)((int)ppuVar36 + 5);
  iVar17 = *(int *)((int)ppuVar36 + 1);
  puVar67 = *(undefined4 **)((int)ppuVar36 + 5);
  puVar61 = *(undefined1 **)((int)ppuVar36 + 9);
  iVar30 = *(int *)((int)ppuVar36 + 0x11);
  uVar28 = *(undefined4 *)((int)ppuVar36 + 0x15);
  uVar26 = *(undefined4 *)((int)ppuVar36 + 0x19);
  pcVar65 = *(char **)((int)ppuVar36 + 0x1d);
  uVar16 = (uint)bVar13;
  out(*puVar67,(short)uVar28);
  bVar11 = (byte)pcVar65;
  *pcVar65 = *pcVar65 + bVar11;
  bVar8 = 9 < (bVar11 & 0xf) | in_AF;
  uVar20 = CONCAT31((int3)((uint)pcVar65 >> 8),bVar11 + bVar8 * '\x06') & 0xffffff0f;
  cVar12 = (char)uVar20;
  UNRECOVERED_JUMPTABLE =
       (code *)CONCAT22((short)(uVar20 >> 0x10),CONCAT11((char)((uint)pcVar65 >> 8) + bVar8,cVar12))
  ;
  *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar12);
  *(undefined2 *)((int)ppuVar36 + 0x1d) = in_CS;
  puVar37 = (undefined4 *)((int)ppuVar36 + 0x19);
  *(undefined4 *)((int)ppuVar36 + 0x19) = 0x428022;
  pbVar73 = (byte *)(*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,uVar28,uVar26);
  puVar24 = (uint *)(extraout_ECX_01 + 1);
  bVar10 = (byte)pbVar73;
  *(byte *)puVar24 = *(byte *)puVar24 + bVar10;
  *pbVar73 = *pbVar73 + bVar10;
  *pbVar73 = *pbVar73 + bVar10;
  *pbVar73 = *pbVar73 + bVar10;
  *(byte *)puVar24 = *(byte *)puVar24;
  bVar11 = *pbVar73;
  *pbVar73 = *pbVar73 + bVar10;
  iVar72 = CONCAT31((int3)((uint)pbVar73 >> 8),bVar10 - CARRY1(bVar11,bVar10));
  uVar76 = *(undefined2 *)puVar37;
  *puVar37 = puVar67 + uVar16 * -2 + 1;
  puVar75 = (undefined1 *)(iVar17 + (uint)bVar13 * -2);
  puVar68 = (undefined1 *)(*(int *)(iVar30 + 0x69) * 0x6c656c62 + 1 + (uint)bVar13 * -2);
  pbVar73 = (byte *)(iVar72 + 1);
  *(char *)(iVar72 + -0x6700ffff) = *(char *)(iVar72 + -0x6700ffff) + (char)iVar30;
  bVar11 = (byte)pbVar73;
  *pbVar73 = *pbVar73 + bVar11;
  *puVar24 = *puVar24 + 1;
  *pbVar73 = *pbVar73 + bVar11;
  *pbVar73 = *pbVar73 + bVar11;
  *pbVar73 = *pbVar73 + bVar11;
  *pbVar73 = *pbVar73;
  *(char *)(iVar72 + 0x4f07001e) = *(char *)(iVar72 + 0x4f07001e) + bVar11;
  puVar69 = puVar68 + (uint)bVar13 * -2 + 1;
  uVar77 = SUB42(extraout_EDX_01,0);
  out(*puVar68,uVar77);
  iVar31 = iVar30 + 1;
  iVar17 = (uint)bVar13 * -2;
  uVar9 = in(uVar77);
  *puVar75 = uVar9;
  iVar38 = *(int *)(iVar30 + 0x6c) * 0x413260;
  cVar12 = (char)((uint)iVar31 >> 8);
  uVar34 = (undefined2)((uint)iVar31 >> 0x10);
  pbVar33 = (byte *)CONCAT22(uVar34,CONCAT11(cVar12 << 2,(char)iVar31));
  *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
  *pbVar73 = *pbVar73 + bVar11;
  *pbVar73 = *pbVar73 + bVar11;
  *(char *)(iVar72 + -0x7fffffff) = *(char *)(iVar72 + -0x7fffffff) + bVar11;
  puVar39 = (undefined1 *)(iVar38 + -4);
  *(undefined2 *)(iVar38 + -4) = uVar78;
  bVar79 = CARRY1(*extraout_EDX_01,(byte)puVar24);
  *extraout_EDX_01 = *extraout_EDX_01 + (byte)puVar24;
  puVar68 = puVar75 + iVar17;
  puVar67 = (undefined4 *)(puVar69 + (uint)bVar13 * -2 + 1);
  out(*puVar69,uVar77);
  while( true ) {
    UNRECOVERED_JUMPTABLE = (code *)(puVar39 + 1);
    puVar40 = puVar39 + 1;
    pbVar74 = extraout_EDX_01;
    if (bVar79) break;
    UNRECOVERED_JUMPTABLE = (code *)(puVar39 + 2);
    puVar39 = puVar39 + 2;
    if (!SCARRY4((int)puVar40,1)) goto code_r0x00428083;
    bVar79 = false;
    puVar24 = (uint *)CONCAT31((int3)((uint)puVar24 >> 8),(byte)puVar24 | puVar75[iVar17 + 0x6e]);
  }
  *pbVar73 = *pbVar73;
  pbVar32 = (byte *)(iVar72 + 0x4f070022);
  bVar79 = CARRY1(*pbVar32,bVar11);
  *pbVar32 = *pbVar32 + bVar11;
  puVar69 = (undefined1 *)((int)puVar67 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar67,uVar77);
  puVar61 = puVar61 + 1;
  puVar70 = (undefined4 *)(puVar69 + (uint)bVar13 * -2 + 1);
  out(*puVar69,uVar77);
  if (puVar61 != (undefined1 *)0x0) {
    if (!bVar79) {
      puVar68 = puVar75 + (uint)bVar13 * -2 + iVar17 + 1;
      puVar70 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
      iVar72 = iVar72 + 2;
      cVar7 = (char)iVar72;
      pbVar73 = (byte *)CONCAT22((short)((uint)iVar72 >> 0x10),
                                 CONCAT11((char)((uint)iVar72 >> 8) +
                                          (char)((uint)extraout_EDX_01 >> 8),cVar7));
      *pbVar73 = *pbVar73 + cVar7;
      puVar42 = puVar39 + -3;
      *(undefined1 **)(puVar39 + -3) = puVar39 + 1;
      *pbVar73 = *pbVar73 + cVar7;
      *puVar24 = *puVar24 + 1;
      *pbVar73 = *pbVar73 + cVar7;
      *pbVar73 = *pbVar73 + cVar7;
      *pbVar73 = *pbVar73 + cVar7;
      *pbVar73 = *pbVar73;
      goto code_r0x00428103;
    }
code_r0x0042815a:
    pcVar65 = (char *)CONCAT22((short)((uint)pbVar73 >> 0x10),
                               CONCAT11((char)((uint)pbVar73 >> 8) * '\x02',(char)pbVar73));
    *pcVar65 = *pcVar65 + (char)pbVar73;
                    /* WARNING: Could not recover jumptable at 0x0042815e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar65 = (char *)(*UNRECOVERED_JUMPTABLE)();
    return pcVar65;
  }
  UNRECOVERED_JUMPTABLE = (code *)(puVar39 + 1);
  puVar61 = (undefined1 *)0x0;
  puVar18 = puVar24;
  pbVar32 = (byte *)0x0;
joined_r0x00428151:
  if (-1 < (int)pbVar32) goto code_r0x004281a3;
  if (bVar79) {
    puVar68 = puVar68 + -1;
    goto code_r0x004281a3;
  }
  *pbVar73 = *pbVar73 + (char)pbVar73;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE + -4) = *(undefined4 *)pbVar73;
  puVar24 = puVar18;
  puVar69 = UNRECOVERED_JUMPTABLE + -4;
  puVar75 = puVar68;
  goto code_r0x004281cf;
code_r0x00428083:
  *puVar24 = *puVar24 ^ (uint)pbVar73;
  *pbVar73 = *pbVar73;
  *(int *)(pbVar73 + 0x1ff0000) = *(int *)(pbVar73 + 0x1ff0000) + 1;
  bVar10 = (byte)pbVar73;
  *pbVar73 = *pbVar73 + bVar10;
  *pbVar73 = *pbVar73 + bVar10;
  *pbVar73 = *pbVar73 + bVar10;
  *pbVar73 = *pbVar73;
  pbVar32 = pbVar73 + 0x4f0a001f;
  bVar11 = *pbVar32;
  *pbVar32 = *pbVar32 + bVar10;
  puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar67,uVar77);
  puVar42 = UNRECOVERED_JUMPTABLE + 1;
  if (CARRY1(bVar11,bVar10)) {
code_r0x00428103:
    pbVar73[0x4f060022] = pbVar73[0x4f060022] + (char)pbVar73;
    puVar67 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
    out(*(undefined1 *)puVar70,uVar77);
    bVar80 = SCARRY4((int)puVar61,1);
    puVar61 = puVar61 + 1;
    bVar79 = puVar61 == (undefined1 *)0x0;
    puVar75 = puVar42;
    puVar69 = puVar61;
  }
  else {
    bVar80 = SBORROW4((int)puVar68,1);
    puVar68 = puVar68 + -1;
    bVar79 = true;
    puVar75 = UNRECOVERED_JUMPTABLE + 1;
    puVar67 = puVar70;
    puVar69 = (undefined1 *)0x0;
    if (puVar68 != (undefined1 *)0x0) {
      bVar10 = bVar10 ^ (byte)*puVar24;
      pcVar65 = (char *)CONCAT31((int3)((uint)pbVar73 >> 8),bVar10);
      *pcVar65 = *pcVar65 + bVar10;
      UNRECOVERED_JUMPTABLE_01 = *(code **)(pcVar65 + 0x1ff0000);
      puVar41 = UNRECOVERED_JUMPTABLE + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -3) = 0x4280b4;
      pbVar73 = (byte *)(*UNRECOVERED_JUMPTABLE_01)();
      bVar11 = (byte)pbVar73;
      *pbVar73 = *pbVar73 + bVar11;
      *pbVar73 = *pbVar73 + bVar11;
      *pbVar73 = *pbVar73 + bVar11;
      *pbVar73 = *pbVar73;
      pbVar74 = pbVar73 + 0x4f090020;
      bVar79 = CARRY1(*pbVar74,bVar11);
      *pbVar74 = *pbVar74 + bVar11;
      puVar69 = (undefined1 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
      uVar78 = SUB42(extraout_EDX_02,0);
      out(*(undefined1 *)puVar70,uVar78);
      puVar61 = puVar61 + 1;
      puVar67 = (undefined4 *)(puVar69 + (uint)bVar13 * -2 + 1);
      out(*puVar69,uVar78);
      UNRECOVERED_JUMPTABLE = (code *)(puVar41 + 1);
      puVar24 = extraout_ECX_02;
      pbVar74 = extraout_EDX_02;
      if (!bVar79) {
        puVar68 = (undefined1 *)segment(uVar76,(short)puVar68);
        uVar9 = in(uVar78);
        *puVar68 = uVar9;
        pbVar73 = pbVar73 + 1;
        pcVar65 = (char *)CONCAT22((short)((uint)pbVar73 >> 0x10),
                                   CONCAT11((char)((uint)pbVar73 >> 8) +
                                            (char)((uint)extraout_ECX_02 >> 8),(char)pbVar73));
        *pcVar65 = *pcVar65 + (char)pbVar73;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x0042812b;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)puVar75;
  if ((int)puVar69 < 0) goto code_r0x00428178;
  if (!bVar79) goto code_r0x0042810f;
  *extraout_EDX_01 = *extraout_EDX_01 + (byte)puVar24;
  puVar68 = puVar68 + -1;
  goto code_r0x00428083;
code_r0x004285f1:
  *puVar24 = *puVar24 ^ (uint)puVar21;
  *(char *)puVar21 = (char)*puVar21;
  puVar21[0x7fc000] = puVar21[0x7fc000] + 1;
  bVar10 = (byte)puVar21;
  *(byte *)puVar21 = (char)*puVar21 + bVar10;
  *(byte *)puVar21 = (char)*puVar21 + bVar10;
  *(byte *)puVar21 = (char)*puVar21 + bVar10;
  *(char *)puVar21 = (char)*puVar21;
  pbVar33 = (byte *)((int)puVar21 + 0x4f0a001e);
  bVar13 = *pbVar33;
  *pbVar33 = *pbVar33 + bVar10;
  puVar67 = (undefined4 *)((int)puVar70 + 1);
  out(*(undefined1 *)puVar70,uVar78);
  puVar55 = UNRECOVERED_JUMPTABLE_01 + 1;
  if (CARRY1(bVar13,bVar10)) {
code_r0x00428671:
    *(char *)((int)puVar21 + 0x4f060021) = *(char *)((int)puVar21 + 0x4f060021) + (char)puVar21;
    puVar49 = (undefined4 *)((int)puVar67 + 1);
    out(*(undefined1 *)puVar67,uVar78);
    bVar80 = SCARRY4((int)piVar25,1);
    piVar25 = (int *)((int)piVar25 + 1);
    bVar79 = piVar25 == (int *)0x0;
    puVar68 = puVar55;
    piVar63 = piVar25;
  }
  else {
    bVar80 = SBORROW4((int)pcVar65,1);
    pcVar65 = pcVar65 + -1;
    bVar79 = true;
    puVar68 = UNRECOVERED_JUMPTABLE_01 + 1;
    puVar49 = puVar67;
    piVar63 = (int *)0x0;
    if (pcVar65 != (char *)0x0) {
      bVar10 = bVar10 ^ (byte)*puVar24;
      pcVar66 = (char *)CONCAT31((int3)((uint)puVar21 >> 8),bVar10);
      *pcVar66 = *pcVar66 + bVar10;
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar66 + 0x1ff0000);
      puVar54 = UNRECOVERED_JUMPTABLE_01 + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -3) = 0x428622;
      puVar21 = (uint *)(*UNRECOVERED_JUMPTABLE)();
      bVar13 = (byte)puVar21;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(char *)puVar21 = (char)*puVar21;
      pbVar33 = (byte *)((int)puVar21 + 0x4f09001f);
      bVar79 = CARRY1(*pbVar33,bVar13);
      *pbVar33 = *pbVar33 + bVar13;
      puVar68 = (undefined1 *)((int)puVar70 + (uint)bVar11 * -2 + 2);
      uVar78 = SUB42(extraout_EDX_05,0);
      out(*(undefined1 *)puVar67,uVar78);
      piVar25 = (int *)((int)piVar25 + 1);
      puVar49 = (undefined4 *)(puVar68 + (uint)bVar11 * -2 + 1);
      out(*puVar68,uVar78);
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar54 + 1);
      puVar24 = extraout_ECX_05;
      pcVar66 = extraout_EDX_05;
      if (!bVar79) {
        puVar68 = (undefined1 *)segment(uVar77,(short)pcVar65);
        uVar9 = in(uVar78);
        *puVar68 = uVar9;
        pcVar65 = (char *)((int)puVar21 + 1);
        pcVar66 = (char *)CONCAT22((short)((uint)pcVar65 >> 0x10),
                                   CONCAT11((char)((uint)pcVar65 >> 8) +
                                            (char)((uint)extraout_ECX_05 >> 8),(char)pcVar65));
        *pcVar66 = *pcVar66 + (char)pcVar65;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x00428699;
    }
  }
  UNRECOVERED_JUMPTABLE_01 = (code *)puVar68;
  if ((int)piVar63 < 0) goto code_r0x004286e6;
  if (!bVar79) goto code_r0x0042867d;
  *pcVar66 = *pcVar66 + (byte)puVar24;
  pcVar65 = pcVar65 + -1;
  puVar70 = puVar49;
  goto code_r0x004285f1;
code_r0x0042867d:
  *puVar24 = *puVar24 ^ (uint)puVar21;
  bVar13 = (byte)puVar21 % 0;
  uVar22 = (undefined3)(CONCAT22((short)((uint)puVar21 >> 0x10),CONCAT11(bVar13 / 0,bVar13)) >> 8);
  bVar13 = bVar13 % 0;
  pbVar33 = (byte *)CONCAT31(uVar22,bVar13);
  pbVar73 = (byte *)CONCAT22(uVar34,CONCAT11(cVar12 << 3,uVar9));
  *(byte **)pbVar33 = pbVar33 + *(int *)pbVar33;
  *pbVar33 = *pbVar33 + bVar13;
  *pbVar33 = *pbVar33 + bVar13;
  pbVar33[-0x80000000] = pbVar33[-0x80000000] + bVar13;
  puVar21 = (uint *)CONCAT31(uVar22,bVar13 & *pbVar33);
  bVar79 = false;
  *(uint *)(pcVar65 + 0x6e) = *(uint *)(pcVar65 + 0x6e) | (uint)puVar24;
code_r0x00428699:
  pbVar33 = pbVar73 + -1;
  if (-1 < (int)pbVar33) {
    puVar67 = (undefined4 *)((int)puVar49 + (uint)bVar11 * -2 + 1);
    out(*(undefined1 *)puVar49,(short)pcVar66);
    bVar80 = SBORROW4((int)pbVar33,1);
    pbVar73 = pbVar73 + -2;
    puVar68 = UNRECOVERED_JUMPTABLE_01;
    puVar49 = puVar67;
    if ((int)pbVar73 < 0) {
code_r0x004286e6:
      if (!bVar80) {
        *(byte *)puVar24 = (byte)*puVar24 ^ (byte)puVar21;
        *(uint **)(UNRECOVERED_JUMPTABLE_01 + -4) = puVar21;
        *(uint **)(UNRECOVERED_JUMPTABLE_01 + -8) = puVar24;
        *(char **)(UNRECOVERED_JUMPTABLE_01 + -0xc) = pcVar66;
        *(byte **)(UNRECOVERED_JUMPTABLE_01 + -0x10) = pbVar73;
        *(code **)(UNRECOVERED_JUMPTABLE_01 + -0x14) = UNRECOVERED_JUMPTABLE_01;
        *(int **)(UNRECOVERED_JUMPTABLE_01 + -0x18) = piVar25;
        *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + -0x1c) = puVar49;
        *(char **)(UNRECOVERED_JUMPTABLE_01 + -0x20) = pcVar65;
        *(byte *)puVar21 = (char)*puVar21 + (byte)puVar21;
                    /* WARNING: Could not recover jumptable at 0x004286ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar65 = (char *)(*(code *)*puVar21)();
        return pcVar65;
      }
      goto code_r0x004286c8;
    }
    goto code_r0x0042873d;
  }
  puVar67 = puVar49 + (uint)bVar11 * -2 + 1;
  out(*puVar49,(short)pcVar66);
  puVar18 = puVar24;
  pbVar73 = pbVar33;
  if (!bVar79 && pbVar33 != (byte *)0x0) goto code_r0x0042870e;
  piVar56 = (int *)(UNRECOVERED_JUMPTABLE_01 + -4);
  *(int **)(UNRECOVERED_JUMPTABLE_01 + -4) = piVar25;
  UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + -0x4135;
  *puVar21 = (uint)(*puVar21 + (int)puVar21);
  cVar12 = (char)puVar21;
  *(char *)puVar21 = (char)*puVar21 + cVar12;
  *(char *)puVar21 = (char)*puVar21 + cVar12;
  *(char *)(puVar21 + -0x20000000) = (char)puVar21[-0x20000000] + cVar12;
  puVar21 = (uint *)((uint)puVar21 & *puVar21);
  bVar79 = false;
  puVar18 = (uint *)CONCAT31((int3)((uint)puVar24 >> 8),(byte)puVar24 | pcVar65[0x6e]);
  pbVar73 = (byte *)(CONCAT22((short)((uint)pbVar33 >> 0x10),
                              CONCAT11((char)((uint)pbVar33 >> 8) << 2,(char)pbVar33)) + -1);
  piVar25 = piVar56;
  pbVar33 = pbVar73;
  goto joined_r0x004286bf;
code_r0x0042810f:
  *puVar24 = *puVar24 ^ (uint)pbVar73;
  bVar11 = (byte)pbVar73 % 0;
  bVar10 = bVar11 % 0;
  puVar18 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar73 >> 0x10),
                                             CONCAT11(bVar11 / 0,bVar11)) >> 8),bVar10);
  pbVar33 = (byte *)CONCAT22(uVar34,CONCAT11(cVar12 << 4,(char)iVar31));
  *puVar18 = (uint)(*puVar18 + (int)puVar18);
  *(byte *)puVar18 = (char)*puVar18 + bVar10;
  *(byte *)puVar18 = (char)*puVar18 + bVar10;
  *(byte *)(puVar18 + -0x20000000) = (char)puVar18[-0x20000000] + bVar10;
  pbVar73 = (byte *)((uint)puVar18 & *puVar18);
  bVar79 = false;
  *(uint *)(puVar68 + 0x6e) = *(uint *)(puVar68 + 0x6e) | (uint)puVar24;
code_r0x0042812b:
  pbVar32 = pbVar33 + -1;
  if ((int)pbVar32 < 0) {
    puVar70 = puVar67 + (uint)bVar13 * -2 + 1;
    out(*puVar67,(short)pbVar74);
    puVar18 = puVar24;
    pbVar33 = pbVar32;
    if (!bVar79 && pbVar32 != (byte *)0x0) goto code_r0x004281a0;
    puVar43 = UNRECOVERED_JUMPTABLE + -4;
    *(undefined1 **)(UNRECOVERED_JUMPTABLE + -4) = puVar61;
    UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + -0x4135;
    *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
    cVar12 = (char)pbVar73;
    *pbVar73 = *pbVar73 + cVar12;
    *pbVar73 = *pbVar73 + cVar12;
    pbVar73[-0x80000000] = pbVar73[-0x80000000] + cVar12;
    pbVar73 = (byte *)((uint)pbVar73 & 0xffffff00);
    bVar79 = false;
    puVar18 = (uint *)CONCAT31((int3)((uint)puVar24 >> 8),(byte)puVar24 | puVar68[0x6e]);
    pbVar33 = (byte *)(CONCAT22((short)((uint)pbVar32 >> 0x10),
                                CONCAT11((char)((uint)pbVar32 >> 8) << 2,(char)pbVar32)) + -1);
    puVar61 = puVar43;
    pbVar32 = pbVar33;
    goto joined_r0x00428151;
  }
  puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar13 * -2 + 1);
  out(*(undefined1 *)puVar67,(short)pbVar74);
  bVar80 = SBORROW4((int)pbVar32,1);
  pbVar33 = pbVar33 + -2;
  puVar69 = UNRECOVERED_JUMPTABLE;
  puVar67 = puVar70;
  puVar75 = puVar68;
  if ((int)pbVar33 < 0) {
code_r0x00428178:
    if (!bVar80) {
      *(byte *)puVar24 = (byte)*puVar24 ^ (byte)pbVar73;
      *(byte **)(UNRECOVERED_JUMPTABLE + -4) = pbVar73;
      *(uint **)(UNRECOVERED_JUMPTABLE + -8) = puVar24;
      *(byte **)(UNRECOVERED_JUMPTABLE + -0xc) = pbVar74;
      *(byte **)(UNRECOVERED_JUMPTABLE + -0x10) = pbVar33;
      *(code **)(UNRECOVERED_JUMPTABLE + -0x14) = UNRECOVERED_JUMPTABLE;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE + -0x18) = puVar61;
      *(undefined4 **)(UNRECOVERED_JUMPTABLE + -0x1c) = puVar67;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE + -0x20) = puVar68;
      *pbVar73 = *pbVar73 + (byte)pbVar73;
                    /* WARNING: Could not recover jumptable at 0x00428180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar65 = (char *)(**(code **)pbVar73)();
      return pcVar65;
    }
    goto code_r0x0042815a;
  }
code_r0x004281cf:
  while( true ) {
    cVar12 = (char)((uint)pbVar33 >> 8);
    uVar77 = (undefined2)((uint)pbVar33 >> 0x10);
    uVar9 = SUB41(pbVar33,0);
    pbVar33 = (byte *)CONCAT22(uVar77,CONCAT11(cVar12 * '\x02',uVar9));
    *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
    bVar11 = (byte)pbVar73;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    pbVar73[-0x80000000] = pbVar73[-0x80000000] + bVar11;
    *pbVar73 = *pbVar73 - bVar11;
    *(uint *)(puVar75 + 0x6e) = *(uint *)(puVar75 + 0x6e) | (uint)puVar24;
    puVar62 = puVar61 + -1;
    puVar67 = puVar70 + (uint)bVar13 * -2 + 1;
    uVar78 = SUB42(pbVar74,0);
    out(*puVar70,uVar78);
    if (puVar62 != (undefined1 *)0x0) break;
    puVar46 = (undefined4 *)(puVar69 + -4);
    puVar44 = puVar69 + -4;
    *(undefined4 *)(puVar69 + -4) = 0;
    if (!SBORROW4((int)puVar61,1)) {
      bVar11 = bVar11 ^ (byte)*puVar24;
      pbVar73 = (byte *)CONCAT31((int3)((uint)pbVar73 >> 8),bVar11);
      *pbVar73 = bVar11;
      *pbVar73 = bVar11;
      pbVar33 = (byte *)CONCAT22(uVar77,CONCAT11(cVar12 << 3,uVar9));
      *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
code_r0x004281f7:
      cVar12 = (char)pbVar73;
      *pbVar73 = *pbVar73 + cVar12;
      *pbVar73 = *pbVar73 + cVar12;
      pbVar73[-0x80000000] = pbVar73[-0x80000000] + cVar12;
      *(int *)pbVar73 = *(int *)pbVar73 - (int)pbVar73;
      iVar17 = *(int *)(puVar75 + 0x6e);
      puVar47 = puVar44 + -4;
      *(byte **)(puVar44 + -4) = pbVar33;
      if (puVar24 == (uint *)0x0 && iVar17 == 0) {
        pbVar74 = pbVar74 + 1;
        puVar24 = (uint *)0x0;
      }
      else {
        puVar45 = (undefined4 *)(puVar44 + -3);
code_r0x00428210:
        cVar12 = (char)pbVar73;
        *pbVar73 = *pbVar73 + cVar12;
        *pbVar73 = *pbVar73 + cVar12;
        *pbVar73 = *pbVar73 + cVar12;
        *pbVar73 = *pbVar73 + cVar12;
        puVar47 = (undefined1 *)((int)puVar45 + -4);
        *(undefined4 *)((int)puVar45 + -4) = 0x42821d;
        pcVar65 = (char *)func_0x0042c49f();
        cVar12 = (char)pcVar65;
        *pcVar65 = *pcVar65 + cVar12;
        *pcVar65 = *pcVar65 + cVar12;
        *pcVar65 = *pcVar65 + cVar12;
        pbVar73 = (byte *)CONCAT31((int3)((uint)pcVar65 >> 8),cVar12 * '\x02');
        *extraout_EDX_03 = *extraout_EDX_03 - 0x26;
        *extraout_EDX_03 = *extraout_EDX_03 + 4;
        *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
        puVar62[(int)puVar67 * 2 + 0x70180042] =
             puVar62[(int)puVar67 * 2 + 0x70180042] + (char)((uint)pcVar65 >> 8);
        puVar24 = (uint *)(extraout_ECX_03 + 1);
        pbVar74 = extraout_EDX_03;
      }
      goto code_r0x00428237;
    }
    bVar11 = *pbVar33;
    *pbVar33 = *pbVar33 + (byte)puVar24;
    puVar68 = puVar75 + -1;
    puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar13 * -2 + 1);
    out(*(undefined1 *)puVar67,uVar78);
    puVar67 = puVar70 + (uint)bVar13 * -2 + 1;
    out(*puVar70,uVar78);
    if (puVar61 != (undefined1 *)((int)&iRam00000001 + 1)) {
code_r0x0042820d:
      puVar75 = (undefined1 *)*puVar46;
      puVar67 = (undefined4 *)puVar46[1];
      puVar62 = (undefined1 *)puVar46[2];
      pbVar33 = (byte *)puVar46[4];
      pbVar73 = (byte *)puVar46[7];
      puVar45 = puVar46 + 8;
      goto code_r0x00428210;
    }
    puVar46 = (undefined4 *)(puVar69 + -3);
    UNRECOVERED_JUMPTABLE = (code *)(puVar69 + -3);
    puVar70 = puVar67 + (uint)bVar13 * -2 + 1;
    out(*puVar67,uVar78);
    if (!CARRY1(bVar11,(byte)puVar24) && puVar69 != (undefined1 *)((int)&iRam00000001 + 2))
    goto code_r0x0042820d;
    pbVar73 = pbVar73 + 1;
    puVar61 = (undefined1 *)0x0;
    puVar18 = puVar24;
code_r0x004281a0:
    *puVar18 = *puVar18 ^ (uint)pbVar73;
code_r0x004281a3:
    puVar48 = UNRECOVERED_JUMPTABLE + -4;
    puVar44 = UNRECOVERED_JUMPTABLE + -4;
    puVar47 = UNRECOVERED_JUMPTABLE + -4;
    puVar49 = (undefined4 *)(UNRECOVERED_JUMPTABLE + -4);
    *(undefined4 *)(UNRECOVERED_JUMPTABLE + -4) = 0x68ff0000;
    bVar10 = (byte)pbVar73;
    *pbVar73 = *pbVar73 + bVar10;
    *puVar18 = *puVar18 + 1;
    *pbVar73 = *pbVar73 + bVar10;
    *pbVar73 = *pbVar73 + bVar10;
    *pbVar73 = *pbVar73 + bVar10;
    *pbVar73 = *pbVar73;
    pbVar32 = pbVar73 + 0x4f0b0027;
    bVar11 = *pbVar32;
    *pbVar32 = *pbVar32 + bVar10;
    puVar71 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
    uVar78 = SUB42(pbVar74,0);
    out(*(undefined1 *)puVar70,uVar78);
    puVar62 = puVar61 + -1;
    puVar67 = puVar71 + (uint)bVar13 * -2 + 1;
    out(*puVar71,uVar78);
    cVar12 = (char)pbVar33;
    puVar75 = puVar68;
    if (puVar62 != (undefined1 *)0x0) {
code_r0x00428233:
      bVar11 = *pbVar73;
      *pbVar73 = *pbVar73 + cVar12;
      bVar80 = (char)*pbVar73 < '\0';
      bVar79 = true;
      puVar24 = puVar18;
      if (SCARRY1(bVar11,cVar12)) goto code_r0x00428278;
      goto code_r0x00428237;
    }
    puVar62 = puVar61 + -2;
    puVar70 = puVar67 + (uint)bVar13 * -2 + 1;
    out(*puVar67,uVar78);
    if (CARRY1(bVar11,bVar10) || puVar62 == (undefined1 *)0x0) {
      pbVar74 = pbVar74 + 1;
      *(byte *)((int)puVar18 + (int)pbVar73) = *(byte *)((int)puVar18 + (int)pbVar73) + bVar10;
      *pbVar73 = *pbVar73 + bVar10;
      bVar11 = *pbVar73;
      puVar75 = puVar68 + (uint)bVar13 * -2 + 1;
      puVar67 = (undefined4 *)((int)puVar70 + (uint)bVar13 * -2 + 1);
      *puVar68 = *(undefined1 *)puVar70;
      if (bVar11 == 0) goto code_r0x00428233;
      goto code_r0x00428275;
    }
    puVar24 = (uint *)((int)puVar18 + -1);
    puVar67 = puVar70;
    if (puVar24 != (uint *)0x0 && puVar62 != (undefined1 *)0x0) goto code_r0x004281f7;
    *pbVar73 = *pbVar73 + (char)((uint)pbVar74 >> 8);
    pbVar33 = (byte *)CONCAT22((short)((uint)pbVar33 >> 0x10),
                               CONCAT11((char)((uint)pbVar33 >> 8) * '\x02',cVar12));
    puVar24 = puVar18;
    puVar69 = UNRECOVERED_JUMPTABLE + -4;
    puVar61 = puVar62;
  }
  *(byte **)(puVar69 + -4) = pbVar73;
  *(uint **)(puVar69 + -8) = puVar24;
  *(byte **)(puVar69 + -0xc) = pbVar74;
  *(byte **)(puVar69 + -0x10) = pbVar33;
  *(undefined1 **)(puVar69 + -0x14) = puVar69;
  *(undefined1 **)(puVar69 + -0x18) = puVar62;
  *(undefined4 **)(puVar69 + -0x1c) = puVar67;
  puVar47 = puVar69 + -0x20;
  *(undefined1 **)(puVar69 + -0x20) = puVar75;
code_r0x00428237:
  cVar12 = (char)((uint)pbVar73 >> 8);
  (pbVar33 + 0x40)[(int)puVar62] = (pbVar33 + 0x40)[(int)puVar62] + cVar12;
  (pbVar33 + 0x5e980040)[(int)puVar62] = (pbVar33 + 0x5e980040)[(int)puVar62] + (char)puVar24;
  puVar62[(int)puVar75 * 4 + 0x58b80040] = puVar62[(int)puVar75 * 4 + 0x58b80040] + (char)pbVar73;
  pbVar73[0x100040bc] = pbVar73[0x100040bc] + cVar12;
  uVar16 = (uint)pbVar73 | *(uint *)((int)puVar24 + 2);
  cVar12 = (char)uVar16;
  pcVar65 = (char *)CONCAT22((short)(uVar16 >> 0x10),CONCAT11(0x49,cVar12));
  *pcVar65 = *pcVar65 + cVar12;
  uVar22 = (undefined3)((uint)pcVar65 >> 8);
  bVar10 = cVar12 + (char)((uint)(puVar24 + 1) >> 8);
  pbVar33[(int)puVar24 + 5] = pbVar33[(int)puVar24 + 5] + (char)((uint)((int)puVar24 + 5) >> 8);
  pbVar33[(int)((int)puVar24 + 6)] = pbVar33[(int)((int)puVar24 + 6)] + 0x49;
  pcVar65 = (char *)(CONCAT31(uVar22,bVar10) + -0x37ffbd45);
  *pcVar65 = *pcVar65 + (char)pbVar74;
  LOCK();
  bVar11 = *(byte *)((int)puVar24 + 7);
  *(byte *)((int)puVar24 + 7) = bVar10;
  UNLOCK();
  puVar48 = puVar47 + -4;
  *(undefined4 *)(puVar47 + -4) = 0x428275;
  pbVar73 = (byte *)func_0x3c42c3fb(CONCAT31(uVar22,bVar11));
  puVar18 = extraout_ECX_04;
  pbVar74 = extraout_EDX_04;
code_r0x00428275:
  bVar79 = false;
  bVar80 = (int)(*puVar18 & (uint)pbVar73) < 0;
  puVar49 = (undefined4 *)puVar48;
code_r0x00428278:
  pbVar32 = pbVar74;
  if (bVar79 == bVar80) {
    *pbVar73 = *pbVar73 + (char)((uint)pbVar74 >> 8);
    uVar22 = (undefined3)((uint)pbVar73 >> 8);
    cVar12 = (char)pbVar74;
    iVar17 = CONCAT31(uVar22,(char)pbVar73 + cVar12);
    pcVar65 = (char *)(iVar17 + -0x4b);
    *pcVar65 = *pcVar65 + cVar12;
    pcVar65 = (char *)(iVar17 + -0x27ffbe7b);
    *pcVar65 = *pcVar65 + cVar12 + '\x01';
    *puVar75 = *(undefined1 *)((int)puVar67 + -1);
    *(code **)((int)puVar18 + 2) = TWinControl_virtual_20 + *(int *)((int)puVar18 + 2);
    uVar9 = in(99);
    pcVar65 = (char *)CONCAT31(uVar22,uVar9);
    *pcVar65 = *pcVar65 + (char)pbVar33;
    pbVar73 = (byte *)(*(int *)((int)puVar18 + 3) * -0x2c);
    puVar49 = (undefined4 *)0xbd400042;
    pbVar32 = pbVar74 + 2;
    pcVar65 = (char *)((int)(puVar75 + (uint)bVar13 * -2 + 1) * 4 + 0x6ac00042);
    *pcVar65 = *pcVar65 + (char)pbVar32;
    pbVar73[0x6a] = pbVar73[0x6a] + (char)((uint)(puVar18 + 1) >> 8);
    pbVar33 = (byte *)((int)puVar18 + 5);
    bVar13 = *pbVar73;
    bVar11 = (byte)((uint)pbVar33 >> 8);
    *pbVar73 = *pbVar73 + bVar11;
    if (CARRY1(bVar13,bVar11)) {
      pbVar32 = pbVar74 + 3;
      *pbVar73 = *pbVar73 + (char)((uint)pbVar32 >> 8);
    }
    else {
      *(int *)pbVar33 = *(int *)pbVar33 + 0x58;
      LOCK();
      bVar13 = *pbVar33;
      *pbVar33 = (byte)pbVar73;
      UNLOCK();
      pbVar73 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar73 >> 0x10),
                                                 CONCAT11((char)((uint)pbVar73 >> 8) +
                                                          (char)((uint)pbVar32 >> 8),(byte)pbVar73))
                                       >> 8),bVar13);
    }
  }
  *pbVar73 = *pbVar73 + (char)pbVar32;
  pcVar65 = (char *)(CONCAT31((int3)((uint)pbVar73 >> 8),0x11) + 0xc0042be);
  *pcVar65 = *pcVar65 + '\x11';
  *puVar49 = puVar49 + 1;
  puVar49[-1] = pbVar32 + 1;
  out(*(undefined1 *)*puVar49,(short)puVar49[4]);
  puVar49[7] = puVar49[4];
  pcVar66 = (char *)puVar49[7];
  puVar68 = (undefined1 *)puVar49[8];
  pcVar14 = (char *)puVar49[0xb];
  pbVar33 = (byte *)puVar49[0xc];
  pbVar74 = (byte *)puVar49[0xd];
  pbVar73 = (byte *)puVar49[0xe];
  pcVar65 = puVar68 + 1;
  uVar78 = SUB42(pbVar33,0);
  out(*puVar68,uVar78);
  bVar13 = *pbVar33;
  *pbVar33 = *pbVar33 + 0x30;
  bVar11 = (byte)pbVar73;
  if (bVar13 < 0xd0 && *pbVar33 != 0) {
    *pbVar74 = *pbVar74 + (char)((uint)pbVar74 >> 8);
    bVar10 = *pbVar73;
    bVar23 = (byte)pbVar74;
    *pbVar73 = *pbVar73 + bVar23;
    bVar13 = *pbVar73;
    puVar50 = (undefined1 *)((int)puVar49 + 0x39);
    puVar51 = (undefined1 *)((int)puVar49 + 0x39);
    *(char **)((int)puVar49 + 0x39) = pcVar14;
    if (bVar13 == 0) {
      *pcVar14 = *pcVar14 + bVar23;
      *pcVar66 = *pcVar66 + bVar11;
      goto code_r0x0042836c;
    }
    sVar29 = 0;
    if (pcVar14 + 1 != (char *)0x0) {
      cVar12 = in(uVar78);
      *pcVar66 = cVar12;
      if (CARRY1(bVar10,bVar23)) {
        *pbVar73 = *pbVar73 + (char)((uint)(pcVar14 + 1) >> 8);
        pbVar73 = pbVar73 + 1;
        *pbVar73 = *pbVar73 + (char)pbVar73;
        *(byte **)pbVar73 = pbVar73 + *(int *)pbVar73;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      out(*pcVar65,uVar78);
      uVar26 = in(uVar78);
      *(undefined4 *)(pcVar66 + 1) = uVar26;
      out(puVar68[2],uVar78);
      goto code_r0x00428330;
    }
  }
  else {
    *pbVar73 = *pbVar73 + bVar11;
    pbVar73[-0x80000000] = pbVar73[-0x80000000] + bVar11;
    pbVar73 = (byte *)CONCAT31((int3)((uint)pbVar73 >> 8),bVar11 | *pbVar73);
code_r0x00428330:
    bVar11 = (byte)pbVar73;
    *pbVar74 = *pbVar74 ^ bVar11;
    pbVar74[1] = pbVar74[1] + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73;
    pbVar73 = pbVar73 + 0x4307000a;
    bVar13 = *pbVar73;
    *pbVar73 = *pbVar73 + bVar11;
    puVar24 = puRamec00416b;
    pbVar74 = pbRamec004167;
    pbVar33 = pbRamec004163;
    uVar26 = uRamec00415f;
    pcVar65 = pcRamec004153;
    pcVar66 = pcRamec00414f;
    if (SCARRY1(bVar13,bVar11)) goto code_r0x004283c2;
    *(char **)pbRamec004167 = (char *)(*(int *)pbRamec004167 + (int)puRamec00416b);
    pcVar14 = (char *)(uint)CONCAT11((char)((uint)uVar26 >> 8) * '\x02',(char)uVar26);
    cVar12 = (char)puVar24;
    *(char *)puVar24 = (char)*puVar24 + cVar12;
    *(char *)puVar24 = (char)*puVar24 + cVar12;
    *(char *)puVar24 = (char)*puVar24 + cVar12;
    pbVar73 = (byte *)((uint)puVar24 | *puVar24);
    puVar50 = (undefined1 *)0x10046;
code_r0x0042836c:
    sVar29 = (short)pcVar14 + 1;
    puVar51 = puVar50 + -4;
    *(undefined4 *)(puVar50 + -4) = 0x656b6365;
    pbVar73 = (byte *)((uint)pbVar73 ^ 0x95);
    pbVar74 = pbVar74 + 1;
    *pbVar73 = *pbVar73 + (char)pbVar74;
  }
  pbVar74[0x41] = pbVar74[0x41] + (char)pbVar33;
  pbVar74[(int)pbVar33 * 2] = pbVar74[(int)pbVar33 * 2] + (char)sVar29;
  *pbVar73 = *pbVar73 + (char)pbVar73;
  *pbVar73 = *pbVar73 + (char)pbVar73;
  pbVar32 = pbVar73 + 0x6f6c6f43;
  *pbVar32 = *pbVar32 + (char)pbVar32 + ((byte *)0x909390bc < pbVar73);
  pcVar19 = (char *)*(undefined6 *)pbVar32;
  bVar13 = (byte)*(undefined6 *)pbVar32;
  pcVar66[-0x78dbffbf] = pcVar66[-0x78dbffbf] + bVar13;
  *pcVar19 = *pcVar19 + bVar13;
  *pcVar19 = *pcVar19 + bVar13;
  *pcVar19 = *pcVar19;
  pcVar14 = pcVar19 + 0x4305000d;
  *pcVar14 = *pcVar14 + bVar13;
  if (*pcVar14 == '\0') {
    *pcVar19 = *pcVar19 + bVar13;
    *(int *)(pcVar19 + -0x6bffbeb0) = *(int *)(pcVar19 + -0x6bffbeb0) + -1;
    pcRam44004194 = pcVar19;
    *pcVar19 = *pcVar19 + bVar13;
    *pcVar19 = *pcVar19 + bVar13;
    *pcVar19 = *pcVar19;
    pbVar73 = (byte *)(pcVar19 + 0x46040011);
    bVar11 = *pbVar73;
    *pbVar73 = *pbVar73 + bVar13;
    out(*(undefined4 *)pcVar65,(short)pbVar33);
    out(pcVar65[4],(short)pbVar33);
    *pcVar19 = *pcVar19 + bVar13 + CARRY1(bVar11,bVar13);
    pbVar73 = (byte *)((uint)pcVar19 & 0xffffff51);
    pbVar74 = pbVar74 + 4;
    bVar11 = (byte)pbVar73;
    *pbVar74 = *pbVar74 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar73 = *pbVar73 + bVar11;
    *pbVar74 = *pbVar74;
    bVar13 = *pbVar73;
    *pbVar73 = *pbVar73 + bVar11;
    UNRECOVERED_JUMPTABLE_01 = pcRam440041ac;
    puVar24 = puRam440041a8;
    UNRECOVERED_JUMPTABLE = pcRam440041a4;
    puVar18 = puRam440041a0;
    piVar25 = piRam44004198;
    pcVar14 = pcRam44004194;
    cVar12 = bVar11 + *pbVar73 + CARRY1(bVar13,bVar11);
    pcVar19 = (char *)CONCAT31((int3)((uint)pbVar73 >> 8),cVar12);
    uVar16 = (uint)pbVar33 | *(uint *)(pcVar19 + 0x61);
    uVar78 = (undefined2)uVar16;
    out(pcVar65[5],uVar78);
    if (uVar16 != 0) {
      out(*(undefined4 *)(pcVar65 + 6),uVar78);
      cVar7 = in(uVar78);
      *pcVar66 = cVar7;
      out(*(undefined4 *)(pcVar65 + 10),uVar78);
      *pcVar19 = *pcVar19 + cVar12;
      *pcVar19 = '\0';
      pbRam44004190 = *(byte **)pcVar19;
      LOCK();
      piVar25 = *(int **)pbVar74;
      *(char **)pbVar74 = pcVar19;
      UNLOCK();
      *piVar25 = (int)(*piVar25 + (int)piVar25);
      bVar11 = (byte)piVar25;
      *(byte *)piVar25 = (char)*piVar25 + bVar11;
      *(byte *)piVar25 = (char)*piVar25 + bVar11;
      pbVar73 = (byte *)((int)piVar25 + 1);
      bVar13 = *pbVar73;
      *pbVar73 = *pbVar73 + bVar11;
      pcVar66 = (char *)((int)piVar25 + (uint)CARRY1(bVar13,bVar11) + *piVar25);
      uVar16 = uVar16 | *(uint *)(pcVar66 + 0x61);
      out(pcVar65[0xe],(short)uVar16);
      if (uVar16 != 0) {
        uVar20 = (uint)pcVar66 ^ *(uint *)((int)pcVar66 * 2 + 0x10);
        pcVar65 = (char *)(uVar20 + 1);
        *pbVar74 = *pbVar74 + (char)((ushort)sVar29 >> 8) * '\b';
        *pcVar65 = *pcVar65 + (char)pcVar65;
                    /* WARNING: Could not recover jumptable at 0x0042848f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar65 = (char *)(**(code **)((int)&puRam00010042 + uVar16 * 2 + uVar20))();
        return pcVar65;
      }
      puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
      out(*puRam4400418c,(short)pcRam4400419c);
      UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
      puVar24 = puRam440041a0;
      pcRam44004188 = pcVar66;
code_r0x00428522:
      LOCK();
      uVar16 = *puVar24;
      *puVar24 = (uint)UNRECOVERED_JUMPTABLE_01;
      UNLOCK();
      bVar13 = (byte)uVar16;
      bVar11 = bVar13 % 0x87;
      pcVar65 = (char *)CONCAT31((int3)(CONCAT22((short)(uVar16 >> 0x10),
                                                 CONCAT11(bVar13 / 0x87,bVar13)) >> 8),bVar11);
      *(byte *)((int)puVar24 + 1) = *(byte *)((int)puVar24 + 1) + bVar11;
      *pcVar65 = *pcVar65 + bVar11;
      *pcVar65 = *pcVar65 + bVar11;
      *pcVar65 = *pcVar65 + bVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bRam00000000 = bRam00000000 + (char)pbVar74;
    puVar67 = (undefined4 *)0x440041b0;
    bVar11 = (byte)pcRam440041a4;
    pbRam44004190 = (byte *)pcVar19;
    *(char *)((int)pcRam440041ac * 2) = *(char *)((int)pcRam440041ac * 2) + bVar11;
    bVar11 = bVar11 | (byte)UNRECOVERED_JUMPTABLE_01[0x61];
    pcVar66 = (char *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),bVar11);
    pcVar65 = pcVar14 + 1;
    uVar78 = SUB42(pcVar66,0);
    out(*pcVar14,uVar78);
    bVar13 = (byte)UNRECOVERED_JUMPTABLE_01;
    if (bVar11 != 0) {
      out(*(undefined4 *)pcVar65,uVar78);
      out(pcVar14[5],uVar78);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
                    /* WARNING: Could not recover jumptable at 0x004284b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar65 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
      return pcVar65;
    }
    bVar79 = false;
    bVar80 = false;
    *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6f) =
         *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6f) | (uint)pcVar66;
    while (!bVar80) {
      out(*pcVar65,uVar78);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13 + bVar79);
      piVar25 = (int *)*puVar67;
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
      *(code **)((int)puVar67 + 1) = UNRECOVERED_JUMPTABLE_01;
      puVar24 = (uint *)((int)puVar24 + 1);
      UNRECOVERED_JUMPTABLE_01[(int)pcVar66 * 2 + 0x41] =
           (code)((char)UNRECOVERED_JUMPTABLE_01[(int)pcVar66 * 2 + 0x41] + (char)puVar18);
      UNRECOVERED_JUMPTABLE_01[-0x80000000] =
           (code)((char)UNRECOVERED_JUMPTABLE_01[-0x80000000] + bVar13);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + (char)puVar24);
      cVar3 = *UNRECOVERED_JUMPTABLE_01;
      *(uint **)((int)puVar67 + 1) = puVar18;
      *(undefined4 *)((int)puVar67 + -3) = 0x6948776f;
      out(pcVar65[1],uVar78);
      if (cVar3 != (code)0x0) {
        *(byte *)puVar24 = *(byte *)puVar24 ^ bVar13;
        *(int *)((int)puVar67 + -7) = (int)puVar67 + -3;
        goto code_r0x00428522;
      }
      pcVar19[0x41] = (char)puVar24;
      *(byte *)puVar24 = *(byte *)puVar24 + bVar13;
      pcVar14 = pcVar65 + 2;
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
      *UNRECOVERED_JUMPTABLE_01 = *UNRECOVERED_JUMPTABLE_01;
      pcVar27 = UNRECOVERED_JUMPTABLE_01 + 0x50090016;
      bVar79 = CARRY1((byte)*pcVar27,bVar13);
      bVar80 = SCARRY1((char)*pcVar27,bVar13);
      *pcVar27 = (code)((char)*pcVar27 + bVar13);
      pcVar65 = pcVar65 + 6;
      out(*(undefined4 *)pcVar14,uVar78);
      puVar67 = (undefined4 *)((int)puVar67 + -3);
    }
    pcVar19[0x41] = (pcVar19[0x41] - (char)puVar24) - bVar79;
    bVar11 = 0;
    *(byte *)puVar24 = (byte)*puVar24 + bVar13;
    *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
    *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
    *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
    *(byte *)puVar24 = (byte)*puVar24;
    cVar3 = *UNRECOVERED_JUMPTABLE_01;
    *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar13);
    iVar17 = CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),
                      (bVar13 - (char)*UNRECOVERED_JUMPTABLE_01) - CARRY1((byte)cVar3,bVar13));
    uVar77 = *(undefined2 *)puVar67;
    *puVar67 = pcVar65;
    iVar72 = *(int *)((int)puVar18 + 0x69) * 0x6c656c62;
    pcVar14 = (char *)(iVar17 + 1);
    *(char *)(iVar17 + -0x6700ffff) = *(char *)(iVar17 + -0x6700ffff) + (char)puVar18;
    cVar12 = (char)pcVar14;
    *pcVar14 = *pcVar14 + cVar12;
    *puVar24 = *puVar24 + 1;
    *pcVar14 = *pcVar14 + cVar12;
    *pcVar14 = *pcVar14 + cVar12;
    *pcVar14 = *pcVar14 + cVar12;
    *pcVar14 = *pcVar14;
    *(char *)(iVar17 + 0x4f07001c) = *(char *)(iVar17 + 0x4f07001c) + cVar12;
    out(*(undefined1 *)(iVar72 + 1),uVar78);
    pbVar73 = (byte *)((int)puVar18 + 1);
    pcVar65 = pcVar19 + 2;
    cVar12 = in(uVar78);
    pcVar19[1] = cVar12;
    cVar12 = cRama0ff0000;
    puVar21 = (uint *)CONCAT31((int3)((uint)pcVar14 >> 8),cRama0ff0000);
    *(char *)puVar21 = (char)*puVar21 + cRama0ff0000;
    *puVar24 = *puVar24 + 1;
    *(char *)puVar21 = (char)*puVar21 + cVar12;
    *(char *)puVar21 = (char)*puVar21 + cVar12;
    *(char *)puVar21 = (char)*puVar21 + cVar12;
    *(char *)puVar21 = (char)*puVar21;
    *(char *)(puVar21 + 0x13c28007) = (char)puVar21[0x13c28007] + cVar12;
    out(*(undefined1 *)(iVar72 + 2),uVar78);
    puVar52 = (undefined1 *)(puVar18[0x1b] * 0x413260);
    pbVar73 = (byte *)CONCAT22((short)((uint)pbVar73 >> 0x10),
                               CONCAT11((char)((uint)pbVar73 >> 8) * '\x02',(char)pbVar73));
    while( true ) {
      cVar12 = (char)((uint)pbVar73 >> 8);
      uVar34 = (undefined2)((uint)pbVar73 >> 0x10);
      uVar9 = SUB41(pbVar73,0);
      pbVar73 = (byte *)CONCAT22(uVar34,CONCAT11(cVar12 * '\x02',uVar9));
      *puVar21 = (uint)(*puVar21 + (int)puVar21);
      bVar13 = (byte)puVar21;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      puVar18 = puVar21 + -0x20000000;
      uVar16 = *puVar18;
      *(byte *)puVar18 = (byte)*puVar18 + bVar13;
      puVar18 = (uint *)(uint)CARRY1((byte)uVar16,bVar13);
      bVar79 = puVar21 < (uint *)0x6e4f0a00;
      puVar4 = puVar21 + -0x1b93c280;
      puVar21 = (uint *)((int)puVar4 - (int)puVar18);
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar52 + 1);
      puVar53 = puVar52 + 1;
      if (bVar79 || puVar4 < puVar18) break;
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar52 + 2);
      puVar52 = puVar52 + 2;
      puVar70 = (undefined4 *)(iVar72 + 3);
      if (!SCARRY4((int)puVar53,1)) goto code_r0x004285f1;
      puVar24 = (uint *)CONCAT31((int3)((uint)puVar24 >> 8),(byte)puVar24 | pcVar19[0x70]);
    }
    *(char *)puVar21 = (char)*puVar21;
    puVar18 = puVar21 + 0x13c1c008;
    bVar79 = CARRY1((byte)*puVar18,(byte)puVar21);
    *(byte *)puVar18 = (byte)*puVar18 + (byte)puVar21;
    out(*(undefined1 *)(iVar72 + 3),uVar78);
    piVar25 = (int *)((int)piVar25 + 1);
    puVar67 = (undefined4 *)(iVar72 + 5);
    out(*(undefined1 *)(iVar72 + 4),uVar78);
    if (piVar25 != (int *)0x0) {
      if (!bVar79) {
        pcVar65 = pcVar19 + 3;
        puVar67 = (undefined4 *)(iVar72 + 6);
        pcVar14 = (char *)((int)puVar21 + 1);
        cVar7 = (char)pcVar14;
        puVar21 = (uint *)CONCAT22((short)((uint)pcVar14 >> 0x10),
                                   CONCAT11((char)((uint)pcVar14 >> 8) +
                                            (char)((uint)UNRECOVERED_JUMPTABLE >> 8),cVar7));
        *(char *)puVar21 = (char)*puVar21 + cVar7;
        puVar55 = puVar52 + -3;
        *(undefined1 **)(puVar52 + -3) = puVar52 + 1;
        *(char *)puVar21 = (char)*puVar21 + cVar7;
        *puVar24 = *puVar24 + 1;
        *(char *)puVar21 = (char)*puVar21 + cVar7;
        *(char *)puVar21 = (char)*puVar21 + cVar7;
        *(char *)puVar21 = (char)*puVar21 + cVar7;
        *(char *)puVar21 = (char)*puVar21;
        goto code_r0x00428671;
      }
code_r0x004286c8:
      pcVar65 = (char *)CONCAT22((short)((uint)puVar21 >> 0x10),
                                 CONCAT11((char)((uint)puVar21 >> 8) * '\x02',(char)puVar21));
      *pcVar65 = *pcVar65 + (char)puVar21;
                    /* WARNING: Could not recover jumptable at 0x004286cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar65 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
      return pcVar65;
    }
    UNRECOVERED_JUMPTABLE_01 = (code *)(puVar52 + 1);
    piVar25 = (int *)0x0;
    puVar18 = puVar24;
    pbVar33 = (byte *)0x0;
joined_r0x004286bf:
    if (-1 < (int)pbVar33) goto code_r0x00428711;
    if (bVar79) {
      pcVar65 = pcVar65 + -1;
      goto code_r0x00428711;
    }
    *(char *)puVar21 = (char)*puVar21 + (char)puVar21;
    *(uint *)(UNRECOVERED_JUMPTABLE_01 + -4) = *puVar21;
    puVar24 = puVar18;
    puVar68 = UNRECOVERED_JUMPTABLE_01 + -4;
code_r0x0042873d:
    do {
      cVar12 = (char)((uint)pbVar73 >> 8);
      uVar77 = (undefined2)((uint)pbVar73 >> 0x10);
      uVar9 = SUB41(pbVar73,0);
      pbVar73 = (byte *)CONCAT22(uVar77,CONCAT11(cVar12 * '\x02',uVar9));
      *puVar21 = (uint)(*puVar21 + (int)puVar21);
      bVar13 = (byte)puVar21;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      puVar18 = puVar21 + -0x20000000;
      uVar16 = *puVar18;
      *(byte *)puVar18 = (byte)*puVar18 + bVar13;
      bVar8 = 9 < (bVar13 & 0xf) | bVar8;
      uVar22 = (undefined3)((uint)puVar21 >> 8);
      bVar13 = bVar13 + bVar8 * '\x06' + (0x99 < bVar13 || CARRY1((byte)uVar16,bVar13)) * '`';
      puVar21 = (uint *)CONCAT31(uVar22,bVar13);
      bVar10 = (byte)puVar24;
      *(byte *)puVar24 = (byte)*puVar24 + bVar10;
      pcVar14 = pcVar65 + -1;
      puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar11 * -2 + 1);
      uVar78 = SUB42(pcVar66,0);
      out(*(undefined1 *)puVar67,uVar78);
      piVar63 = (int *)((int)piVar25 + -1);
      puVar67 = puVar70 + (uint)bVar11 * -2 + 1;
      out(*puVar70,uVar78);
      if (piVar63 != (int *)0x0) {
        puVar58 = (undefined4 *)(*(int *)((int)puVar24 + 0x62) * 0x656c);
        piVar25 = piVar63;
code_r0x004287ce:
        cVar12 = (char)puVar21;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        piVar63 = (int *)((int)puVar58 + -4);
        *(int **)((int)puVar58 + -4) = piVar25;
        puVar58 = (undefined4 *)((int)puVar58 + -0x428c);
code_r0x004287d8:
        cVar12 = (char)puVar21;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        pcVar65 = pcVar14;
code_r0x004287de:
        *(char *)puVar21 = (char)*puVar21 + (char)puVar21;
        pcVar66 = pcVar66 + 1;
        *(char *)puVar21 = (char)*puVar21 + (char)((uint)pbVar73 >> 8);
        *puVar21 = (uint)(*puVar21 + (int)puVar21);
        pcVar19 = (char *)CONCAT22((short)((uint)puVar21 >> 0x10),
                                   CONCAT11((char)((uint)puVar21 >> 8) * '\x02',(char)puVar21));
        puVar70 = puVar58;
code_r0x004287ed:
        pcVar14 = (char *)((uint)pcVar19 ^ 0x70180041);
        puVar24 = (uint *)((int)puVar24 + 1);
        (pbVar73 + 0x40)[(int)piVar63] = (pbVar73 + 0x40)[(int)piVar63] + (char)((uint)pcVar19 >> 8)
        ;
        (pbVar73 + -0x3e87ffc0)[(int)piVar63] =
             (pbVar73 + -0x3e87ffc0)[(int)piVar63] + (char)puVar24;
        pcVar66 = pcVar66 + 1;
        *(char *)(piVar63 + (int)(pcVar65 + 0x162e0010)) =
             (char)piVar63[(int)(pcVar65 + 0x162e0010)] + (char)pcVar14;
code_r0x00428806:
        pcVar14[0x100040bc] = pcVar14[0x100040bc] + (char)((uint)pcVar14 >> 8);
        uVar16 = (uint)pcVar14 | *(uint *)((int)puVar24 + 1);
        cVar12 = (char)uVar16;
        puVar21 = (uint *)CONCAT22((short)(uVar16 >> 0x10),CONCAT11(0x49,cVar12));
        pbVar74 = (byte *)((int)puVar24 + 2);
        *(char *)puVar21 = (char)*puVar21 + cVar12;
code_r0x00428816:
        pcVar14 = (char *)CONCAT31((int3)((uint)puVar21 >> 8),
                                   (char)puVar21 + (char)((uint)(pbVar74 + 1) >> 8));
        piVar63 = (int *)((int)piVar63 + -1);
        puVar24 = (uint *)(pbVar74 + 2);
code_r0x0042881b:
        pbVar73[(int)puVar24] = pbVar73[(int)puVar24] + (char)((uint)puVar24 >> 8);
        cVar12 = (char)((uint)pcVar14 >> 8);
        pbVar73[(int)((int)puVar24 + 1)] = pbVar73[(int)((int)puVar24 + 1)] + cVar12;
        pcVar19 = (char *)((int)pcVar14 * 9 + -0x7937ffbe);
        *pcVar19 = *pcVar19 + cVar12;
        pbVar33 = (byte *)((int)puVar24 + 3);
        uVar22 = (undefined3)((uint)pcVar14 >> 8);
        LOCK();
        bVar13 = *pbVar33;
        *pbVar33 = (char)pcVar14 + (char)((uint)pbVar33 >> 8);
        pcVar14 = (char *)CONCAT31(uVar22,bVar13);
        UNLOCK();
        cVar7 = (char)((uint)pbVar73 >> 8);
        pcVar14[(int)(puVar24 + 1) * 2 + 0x41] = pcVar14[(int)(puVar24 + 1) * 2 + 0x41] + cVar7;
        cVar12 = (char)((uint)pcVar66 >> 8);
        *pcVar14 = *pcVar14 + cVar12;
        pcVar19 = (char *)CONCAT31(uVar22,bVar13 + (char)pcVar66);
        *pcVar19 = *pcVar19 + cVar12;
        *(code **)pcVar66 = TWinControl_virtual_17;
        pcVar14 = (char *)((int)piVar63 + (int)pcVar19 * 4 + 0x63e40041);
        *pcVar14 = *pcVar14 + cVar7;
        bVar11 = (byte)pbVar73;
        *pcVar19 = *pcVar19 + bVar11;
        pcVar14 = (char *)((uint)*(undefined6 *)pcVar66 & 0xffffff6a);
        puVar18 = puVar24 + 2;
        *pcVar14 = *pcVar14 + cVar7;
        *pcVar66 = -0x40;
        *(undefined4 *)((int)puVar70 + -4) = 0x41;
        bVar13 = (byte)pcVar14 + bVar11;
        pcVar19 = (char *)CONCAT31((int3)((uint)pcVar14 >> 8),bVar13);
        *pcVar66 = '(';
        if (!CARRY1((byte)pcVar14,bVar11)) {
          *puVar18 = *puVar18 + 0x58;
          LOCK();
          *(byte *)puVar18 = bVar13;
          UNLOCK();
          return *(char **)((int)puVar70 + -4);
        }
        *(char *)((int)puVar67 + -1) = *(char *)((int)puVar67 + -1) + (char)puVar18;
        *(undefined1 **)((int)puVar70 + -8) = (undefined1 *)((int)puVar70 + -4);
        pbVar33 = pbVar73 + 1;
        *pcVar19 = *pcVar19 + bVar13;
        pcVar19[0x70180042] = pcVar19[0x70180042] + (char)puVar18;
        cVar12 = (char)((uint)pcVar14 >> 8);
        (pbVar73 + 0x41)[(int)piVar63] = (pbVar73 + 0x41)[(int)piVar63] + cVar12;
        (pbVar73 + -0x3e87ffbf)[(int)piVar63] =
             (pbVar73 + -0x3e87ffbf)[(int)piVar63] + (char)puVar24 + '\t';
        pcVar66 = pcVar66 + 2;
        *(byte *)(piVar63 + (int)(pcVar65 + 0x162e0010)) =
             (char)piVar63[(int)(pcVar65 + 0x162e0010)] + bVar13;
        pcVar19[0x100040bc] = pcVar19[0x100040bc] + cVar12;
        uVar16 = (uint)pcVar19 | *(uint *)((int)puVar24 + 10);
        cVar12 = (char)uVar16;
        pcVar65 = (char *)CONCAT22((short)(uVar16 >> 0x10),CONCAT11(0x49,cVar12));
        *pcVar65 = *pcVar65 + cVar12;
        uVar22 = (undefined3)((uint)pcVar65 >> 8);
        cVar12 = cVar12 + (char)((uint)(puVar24 + 3) >> 8);
        pbVar33[(int)puVar24 + 0xd] =
             pbVar33[(int)puVar24 + 0xd] + (char)((uint)((int)puVar24 + 0xd) >> 8);
        pbVar33[(int)((int)puVar24 + 0xe)] = pbVar33[(int)((int)puVar24 + 0xe)] + 0x49;
        pcVar65 = (char *)(CONCAT31(uVar22,cVar12) * 9 + -0x7937ffbe);
        *pcVar65 = *pcVar65 + 'I';
        puVar18 = puVar24 + 4;
        LOCK();
        uVar16 = *puVar18;
        *(char *)puVar18 = cVar12 + (char)((uint)puVar18 >> 8);
        pcVar65 = (char *)CONCAT31(uVar22,(byte)uVar16);
        UNLOCK();
        cVar7 = (char)((uint)pbVar33 >> 8);
        pcVar65[(int)((int)puVar24 + 0x11) * 2 + 0x41] =
             pcVar65[(int)((int)puVar24 + 0x11) * 2 + 0x41] + cVar7;
        cVar12 = (char)((uint)pcVar66 >> 8);
        *pcVar65 = *pcVar65 + cVar12;
        pcVar65 = (char *)CONCAT31(uVar22,(byte)uVar16 + (char)pcVar66);
        *pcVar65 = *pcVar65 + cVar12;
        *(code **)pcVar66 = TWinControl_virtual_17;
        *(char *)(piVar63 + (int)(pcVar65 + 0x18f90010)) =
             (char)piVar63[(int)(pcVar65 + 0x18f90010)] + cVar7;
        bVar11 = (byte)pbVar33;
        *pcVar65 = *pcVar65 + bVar11;
        pcVar65 = (char *)((uint)*(undefined6 *)pcVar66 & 0xffffff6a);
        pbVar73 = (byte *)((int)puVar24 + 0x15);
        *pcVar65 = *pcVar65 + cVar7;
        *pcVar66 = -0x40;
        *(undefined4 *)((int)puVar70 + -0xc) = 0x41;
        bVar13 = (byte)pcVar65 + bVar11;
        UNRECOVERED_JUMPTABLE = (code *)CONCAT31((int3)((uint)pcVar65 >> 8),bVar13);
        *pcVar66 = '(';
        if (CARRY1((byte)pcVar65,bVar11)) {
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar13);
                    /* WARNING: Could not recover jumptable at 0x004289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pcVar65 = (char *)(*UNRECOVERED_JUMPTABLE)();
          return pcVar65;
        }
        *(int *)pbVar73 = *(int *)pbVar73 + 0x58;
        LOCK();
        *pbVar73 = bVar13;
        UNLOCK();
        return *(char **)((int)puVar70 + -0xc);
      }
      puVar59 = (undefined4 *)(puVar68 + -4);
      puVar57 = puVar68 + -4;
      *(undefined4 *)(puVar68 + -4) = 0;
      if (!SBORROW4((int)piVar25,1)) {
        bVar13 = bVar13 ^ (byte)*puVar24;
        puVar21 = (uint *)CONCAT31(uVar22,bVar13);
        *(byte *)puVar21 = bVar13;
        *(byte *)puVar21 = bVar13;
        pbVar73 = (byte *)CONCAT22(uVar77,CONCAT11(cVar12 << 3,uVar9));
        *puVar21 = (uint)(*puVar21 + (int)puVar21);
code_r0x00428765:
        cVar12 = (char)puVar21;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)puVar21 = (char)*puVar21 + cVar12;
        *(char *)(puVar21 + -0x20000000) = (char)puVar21[-0x20000000] + cVar12;
        *(char *)puVar21 = (char)*puVar21 - cVar12;
        uVar16 = (uint)puVar24 | *(uint *)(pcVar14 + 0x6e);
        puVar58 = (undefined4 *)(puVar57 + -4);
        *(byte **)(puVar57 + -4) = pbVar73;
        puVar24 = (uint *)0x0;
        if (uVar16 == 0) goto code_r0x004287d8;
        puVar58 = (undefined4 *)(puVar57 + -3);
code_r0x0042877c:
        uVar1 = (short)pbVar73 + (short)puVar67;
        puVar21 = (uint *)(uint)uVar1;
        puVar24 = (uint *)(uVar16 + iRam73694c54);
        uVar78 = SUB42(pcVar66,0);
        bVar13 = (byte)uVar1;
        if (puVar24 == (uint *)0x0) {
          cVar12 = in(uVar78);
          *pcVar14 = cVar12;
          *(char *)(in_GS_OFFSET + (int)puVar21) = *(char *)(in_GS_OFFSET + (int)puVar21) + bVar13;
          piVar25 = piVar63;
          pcVar14 = pcVar14 + (uint)bVar11 * -2 + 1;
          goto code_r0x004287ce;
        }
        out(*puVar67,uVar78);
        puVar67 = puVar67 + (uint)bVar11 * -2 + 1;
        pcVar65 = pcVar14;
        if ((int)puVar24 < 0) goto code_r0x004287de;
        cVar12 = in(uVar78);
        *pcVar14 = cVar12;
        *(int *)(in_GS_OFFSET + (int)puVar21) =
             (int)(*(int *)(in_GS_OFFSET + (int)puVar21) + (int)puVar21);
        *(byte *)puVar21 = (char)*puVar21 + bVar13;
        *pcVar66 = *pcVar66 + bVar13;
        *(byte *)puVar21 = (char)*puVar21 + bVar13;
        pbVar73 = (byte *)((int)puVar21 + 0xa004287);
        bVar79 = CARRY1(*pbVar73,bVar13);
        *pbVar73 = *pbVar73 + bVar13;
        cVar12 = in(uVar78);
        pcVar14[(uint)bVar11 * -2 + 1] = cVar12;
code_r0x004287a1:
        puVar67 = *(undefined4 **)((int)puVar58 + 4);
        pcVar66 = *(char **)((int)puVar58 + 0x14);
        puVar60 = (undefined4 *)((int)puVar58 + 0x20);
code_r0x004287a2:
        out(*(undefined1 *)puVar67,(short)pcVar66);
        pcVar65 = (char *)*puVar60;
        puVar67 = (undefined4 *)puVar60[1];
        piVar63 = (int *)puVar60[2];
        pbVar73 = (byte *)puVar60[4];
        pcVar66 = (char *)puVar60[5];
        puVar24 = (uint *)puVar60[6];
        pcVar14 = (char *)puVar60[7];
        puVar70 = puVar60 + 8;
        if (bVar79) {
          *pcVar14 = *pcVar14 + (char)pcVar66;
          goto code_r0x00428806;
        }
        pbVar33 = (byte *)(pcVar66 + 0x4f);
        bVar13 = *pbVar33;
        bVar11 = (byte)((uint)puVar24 >> 8);
        *pbVar33 = *pbVar33 + bVar11;
        puVar70 = puVar60 + 8;
        if (!CARRY1(bVar13,bVar11) && *pbVar33 != 0) goto code_r0x0042881b;
        if (CARRY1(bVar13,bVar11)) {
          pcVar14 = pcVar14 + -*(int *)(pcVar14 + in_FS_OFFSET);
          *(undefined2 *)pbVar73 = in_GS;
        }
        else if (*pbVar33 == 0) {
          lVar5 = (longlong)*(int *)(pcVar14 + 0x65) * 0x626c1364;
          bVar79 = (int)lVar5 != lVar5;
          pcVar65 = (char *)((int)lVar5 + -1);
          if (!bVar79 && pcVar65 != (char *)0x0) {
            puVar70 = puVar60 + 7;
            puVar60[7] = 0x428831;
            pcVar14 = (char *)func_0x3c42c9b7(pcVar14);
            if ((int)(*extraout_ECX_06 & (uint)pcVar14) < 0) {
              pbVar73[(int)extraout_ECX_06 * 8] =
                   pbVar73[(int)extraout_ECX_06 * 8] + (char)extraout_EDX_06 + '\x01';
              *pcVar14 = *pcVar14 + (char)extraout_ECX_06;
              *pcVar65 = *pcVar65 + (char)extraout_ECX_06;
              bVar13 = (byte)pcVar14;
              bVar79 = CARRY1(bRam2bbd1100,bVar13);
              bRam2bbd1100 = bRam2bbd1100 + bVar13;
              pcVar14[-0x364b000d] =
                   pcVar14[-0x364b000d] + (char)((uint)(extraout_EDX_06 + 2) >> 8) + bVar79;
              pcVar65 = (char *)CONCAT22((short)((uint)pcVar14 >> 0x10),
                                         CONCAT11((char)((uint)pcVar14 >> 8) * '\x02',bVar13));
              piVar64 = (int *)*piVar63;
              *pcVar65 = *pcVar65 + (char)((uint)extraout_ECX_06 >> 8);
              *piVar63 = (int)piVar64;
              cVar12 = '\x13';
              piVar25 = piVar63;
              do {
                piVar64 = piVar64 + -1;
                piVar25 = piVar25 + -1;
                *piVar25 = *piVar64;
                cVar12 = cVar12 + -1;
              } while ('\0' < cVar12);
              piVar63[-0x14] = (int)piVar63;
              return pcVar65;
            }
            puVar24 = (uint *)((int)extraout_ECX_06 + 1);
            pcVar66 = extraout_EDX_06;
            goto code_r0x0042881b;
          }
          if (bVar79) {
            pcVar14 = (char *)puVar60[8];
            puVar70 = puVar60 + 9;
            goto code_r0x00428806;
          }
          puVar70 = puVar60 + 8;
          if (pcVar65 != (char *)0x0) goto code_r0x0042881b;
          pcVar14 = (char *)puVar60[0x10];
          puVar67 = (undefined4 *)puVar60[0x11];
          piVar63 = (int *)puVar60[0x12];
          pbVar73 = (byte *)puVar60[0x14];
          pcVar66 = (char *)puVar60[0x15];
          puVar24 = (uint *)puVar60[0x16];
          pcVar65 = (char *)puVar60[0x17];
          puVar58 = puVar60 + 0x18;
          cVar12 = (char)pcVar65;
          *pcVar65 = *pcVar65 + cVar12;
          *pcVar65 = *pcVar65 + cVar12;
          *pcVar65 = *pcVar65 + cVar12;
          cVar12 = cVar12 + (char)puVar24;
          puVar21 = (uint *)CONCAT31((int3)((uint)pcVar65 >> 8),cVar12);
          *pcVar66 = cVar12;
          goto code_r0x004287d8;
        }
        pcVar19 = pcVar14 + 1;
        pcVar14[-0x3e] = pcVar14[-0x3e] + (char)((uint)pbVar73 >> 8);
        puVar70 = puVar60 + 8;
        goto code_r0x004287ed;
      }
      bVar13 = *pbVar73;
      *pbVar73 = *pbVar73 + bVar10;
      pcVar65 = pcVar65 + -2;
      puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar11 * -2 + 1);
      out(*(undefined1 *)puVar67,uVar78);
      puVar49 = puVar70 + (uint)bVar11 * -2 + 1;
      out(*puVar70,uVar78);
      if (piVar25 != (int *)((int)&iRam00000001 + 1)) {
code_r0x0042877b:
        pcVar14 = (char *)*puVar59;
        puVar67 = (undefined4 *)puVar59[1];
        piVar63 = (int *)puVar59[2];
        pbVar73 = (byte *)puVar59[4];
        pcVar66 = (char *)puVar59[5];
        uVar16 = puVar59[6];
        puVar58 = puVar59 + 8;
        goto code_r0x0042877c;
      }
      puVar59 = (undefined4 *)(puVar68 + -3);
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar68 + -3);
      puVar67 = puVar49 + (uint)bVar11 * -2 + 1;
      out(*puVar49,uVar78);
      if (!CARRY1(bVar13,bVar10) && puVar68 != (undefined1 *)((int)&iRam00000001 + 2))
      goto code_r0x0042877b;
      puVar21 = (uint *)((int)puVar21 + 1);
      piVar25 = (int *)0x0;
      puVar18 = puVar24;
code_r0x0042870e:
      *puVar18 = *puVar18 ^ (uint)puVar21;
code_r0x00428711:
      puVar58 = (undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4);
      puVar57 = UNRECOVERED_JUMPTABLE_01 + -4;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4) = 0x68ff0000;
      bVar13 = (byte)puVar21;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *puVar18 = *puVar18 + 1;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(byte *)puVar21 = (char)*puVar21 + bVar13;
      *(char *)puVar21 = (char)*puVar21;
      pbVar33 = (byte *)((int)puVar21 + 0x4f0b0026);
      bVar79 = CARRY1(*pbVar33,bVar13);
      *pbVar33 = *pbVar33 + bVar13;
      puVar70 = (undefined4 *)((int)puVar67 + (uint)bVar11 * -2 + 1);
      uVar78 = SUB42(pcVar66,0);
      out(*(undefined1 *)puVar67,uVar78);
      puVar49 = puVar70 + (uint)bVar11 * -2 + 1;
      out(*puVar70,uVar78);
      if (piVar25 != &iRam00000001) goto code_r0x004287a1;
      piVar63 = (int *)0xffffffff;
      puVar67 = puVar49 + (uint)bVar11 * -2 + 1;
      out(*puVar49,uVar78);
      cVar12 = (char)((uint)pcVar66 >> 8);
      cVar7 = (char)((uint)pbVar73 >> 8);
      if (bVar79) {
        pbVar33 = (byte *)(pcVar65 + 0x6c0a0042);
        bVar79 = 0x9d < *pbVar33;
        *pbVar33 = *pbVar33 + 0x62;
        bVar13 = *pbVar33;
        puVar60 = (undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -8);
        *(byte **)(UNRECOVERED_JUMPTABLE_01 + -8) = pbVar73;
        if (bVar13 != 0) goto code_r0x004287a2;
        *(char *)(puVar21 + -0x17ffefaa) = (char)puVar21[-0x17ffefaa] + cVar7;
        puVar70 = (undefined4 *)0xb100040;
        pbVar74 = (byte *)((int)puVar18 + 1);
        pbVar33 = (byte *)((int)puVar18 + (int)pbVar74 * 2 + 0x60040042);
        *pbVar33 = *pbVar33 + cVar12;
        goto code_r0x00428816;
      }
      puVar24 = (uint *)((int)puVar18 + -1);
      pcVar14 = pcVar65;
      if (puVar24 != (uint *)0x0) goto code_r0x00428765;
      *(char *)puVar21 = (char)*puVar21 + cVar12;
      pbVar73 = (byte *)CONCAT22((short)((uint)pbVar73 >> 0x10),
                                 CONCAT11(cVar7 * '\x02',(char)pbVar73));
      puVar24 = puVar18;
      puVar68 = UNRECOVERED_JUMPTABLE_01 + -4;
      piVar25 = piVar63;
    } while( true );
  }
  puVar24 = (uint *)((uint)pcVar19 ^ *(uint *)(puVar51 + (int)pcVar65 * 8 + 0x2e));
  pbVar74 = pbVar74 + 3;
  *pcVar65 = *pcVar65 + (char)pbVar74;
  *(char *)puVar24 = (char)*puVar24 + (char)puVar24;
  *(int *)pbVar74 = *(int *)pbVar74 + 1;
  *(char *)puVar24 = (char)*puVar24 + (char)puVar24;
code_r0x004283c2:
  *(char *)puVar24 = (char)*puVar24 + (char)puVar24;
  *(char *)puVar24 = (char)*puVar24 + (char)puVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


