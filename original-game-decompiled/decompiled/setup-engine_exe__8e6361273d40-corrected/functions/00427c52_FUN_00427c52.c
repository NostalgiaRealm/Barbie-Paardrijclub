
/* ==== FUN_00427c52 @ 00427c52 ==== 
 * signature: char * __register FUN_00427c52(undefined * param_1, char * param_2, uint * param_3, undefined * param_4, uint * param_5, undefined * param_6, int param_7, uint * param_8, undefined * param_9)
 * body: 00427c52-00427c53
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
/* WARNING: Removing unreachable block (ram,0x00427bde) */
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

char * FUN_00427c52(undefined *param_1,char *param_2,uint *param_3,undefined *param_4,uint *param_5,
                   undefined *param_6,int param_7,uint *param_8,undefined *param_9)

{
  ushort uVar1;
  code cVar2;
  uint *puVar3;
  longlong lVar4;
  undefined6 uVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined3 uVar21;
  int iVar13;
  byte *pbVar14;
  char *pcVar15;
  code *pcVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  byte bVar22;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint *puVar23;
  int *piVar24;
  undefined4 uVar25;
  int extraout_ECX_02;
  uint *extraout_ECX_03;
  int extraout_ECX_04;
  uint *extraout_ECX_05;
  byte *pbVar26;
  uint *extraout_ECX_06;
  uint *extraout_ECX_07;
  char *pcVar27;
  char *extraout_EDX;
  int extraout_EDX_00;
  undefined4 uVar28;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  char *extraout_EDX_05;
  char *extraout_EDX_06;
  short sVar29;
  code *unaff_EBX;
  code *UNRECOVERED_JUMPTABLE_01;
  code *pcVar30;
  code *UNRECOVERED_JUMPTABLE;
  int iVar31;
  int iVar32;
  undefined2 uVar35;
  byte *pbVar33;
  byte *pbVar34;
  code **ppcVar36;
  uint **ppuVar37;
  undefined4 *puVar38;
  int iVar39;
  undefined1 *puVar40;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined4 *puVar46;
  undefined4 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined4 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  int *piVar57;
  undefined1 *puVar58;
  undefined4 *puVar59;
  undefined4 *puVar60;
  undefined4 *puVar61;
  code *unaff_EBP;
  undefined1 *puVar62;
  undefined1 *puVar63;
  int *piVar64;
  int *piVar65;
  char *unaff_ESI;
  char *pcVar66;
  char *pcVar67;
  undefined4 *puVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  undefined4 *puVar71;
  undefined4 *puVar72;
  int iVar73;
  uint **unaff_EDI;
  code *pcVar74;
  code *pcVar75;
  undefined1 *puVar76;
  undefined2 uVar77;
  undefined2 uVar78;
  undefined2 in_CS;
  undefined2 uVar79;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool in_CF;
  byte in_AF;
  bool bVar80;
  bool bVar81;
  undefined **in_stack_00000000;
  char *pcStack_c;
  undefined1 *puVar41;
  
  bVar12 = 0;
  if (in_CF) {
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    puVar23 = (uint *)param_1;
    pcVar66 = unaff_ESI + 4;
    UNRECOVERED_JUMPTABLE_01 = (code *)unaff_EDI;
    do {
      UNRECOVERED_JUMPTABLE = unaff_EBX;
      pcVar27 = param_2;
      param_1 = (undefined *)puVar23;
      unaff_EDI = (uint **)(UNRECOVERED_JUMPTABLE_01 + 4);
      uVar79 = SUB42(pcVar27,0);
      uVar25 = in(uVar79);
      *(undefined4 *)UNRECOVERED_JUMPTABLE_01 = uVar25;
      param_4 = UNRECOVERED_JUMPTABLE + 1;
      param_5 = &uRam426b6365;
      unaff_ESI = pcVar66 + 4;
      out(*(undefined4 *)pcVar66,uVar79);
      bVar11 = (byte)param_1;
      unaff_EBX = (code *)param_4;
      if (-1 < (int)param_4) {
        if ((POPCOUNT((uint)param_4 & 0xff) & 1U) == 0) {
          uVar17 = *(uint *)param_1;
          bVar9 = (byte)((uint)pcVar27 >> 8);
          *param_1 = (byte)*(uint *)param_1 + bVar9;
          if (CARRY1((byte)uVar17,bVar9) || (byte)*(uint *)param_1 == 0) goto code_r0x00427cae;
          bVar9 = (byte)param_3;
          *pcVar27 = *pcVar27 + bVar9;
          uVar17 = *(uint *)param_1;
          *param_1 = (byte)*(uint *)param_1 + bVar9;
          UNRECOVERED_JUMPTABLE_01 = (code *)param_4;
          if ((byte)*(uint *)param_1 == 0) goto code_r0x00427cd7;
          if (UNRECOVERED_JUMPTABLE == (code *)0xfffffffe) {
            uVar17 = func_0x2c42be3a();
            param_1 = (undefined *)((uVar17 | *extraout_ECX) & 0xffffff0b);
            UNRECOVERED_JUMPTABLE_01 = (code *)0x0;
            param_3 = extraout_ECX;
            goto code_r0x00427ce6;
          }
          cVar2 = (code)in(uVar79);
          *(code *)unaff_EDI = cVar2;
          if (!CARRY1((byte)uVar17,bVar9)) {
            *param_1 = (byte)*(uint *)param_1 + (char)pcVar27;
            pbVar14 = (byte *)((int)param_1 + 1);
            cVar7 = (char)pbVar14;
            pcVar66 = (char *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                                       CONCAT11((char)((uint)pbVar14 >> 8) + cVar7,cVar7));
            *pcVar66 = *pcVar66 + cVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar17 = *(uint *)param_1;
          *param_1 = (byte)*(uint *)param_1 + bVar11;
          *param_1 = (byte)*(uint *)param_1 + bVar11 + CARRY1((byte)uVar17,bVar11);
          uVar6 = in(uVar79);
          LOCK();
          puVar23 = (uint *)*param_3;
          *param_3 = CONCAT31((int3)((uint6)*(undefined6 *)param_1 >> 8),uVar6);
          UNLOCK();
          *puVar23 = (uint)(*puVar23 + (int)puVar23);
          cVar7 = (char)puVar23;
          *(char *)puVar23 = (char)*puVar23 + cVar7;
          *(char *)puVar23 = (char)*puVar23 + cVar7;
          *(char *)((int)puVar23 + 1) = *(char *)((int)puVar23 + 1) + cVar7;
          *puVar23 = *puVar23 | (uint)puVar23;
          unaff_ESI = (char *)0x426b6369;
          out(uRam426b6365,(short)param_7);
          cVar7 = (char)param_9;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          UNRECOVERED_JUMPTABLE[(int)&param_5 * 2 + 0x43] =
               (code)((char)UNRECOVERED_JUMPTABLE[(int)&param_5 * 2 + 0x43] + (char)param_6);
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          *param_9 = *param_9 + cVar7;
          param_9[0x7d] = param_9[0x7d] + (char)param_7;
          pcVar27 = (char *)(param_7 + 1);
          param_1 = param_9;
          param_3 = param_8;
          unaff_EBX = (code *)param_6;
          unaff_EBP = (code *)param_4;
          unaff_EDI = &param_5;
        }
        else {
          *param_1 = (byte)*(uint *)param_1 + bVar11;
          *param_1 = (byte)*(uint *)param_1 + bVar11;
code_r0x00427cae:
          *param_1 = (byte)*(uint *)param_1 + bVar11;
          *param_1 = (byte)*(uint *)param_1 + bVar11;
          uVar17 = *(uint *)param_1;
          *param_1 = (byte)*(uint *)param_1 + bVar11;
          param_4 = param_1;
          if (SCARRY1((byte)uVar17,bVar11) == (char)(byte)*(uint *)param_1 < '\0')
          goto code_r0x00427cf9;
        }
        *(byte *)((int)param_3 + (int)param_1) =
             *(byte *)((int)param_3 + (int)param_1) + (char)param_1;
        goto code_r0x00427cba;
      }
      param_2 = pcVar27 + 1;
      cVar7 = bVar11 * '\x02';
      puVar23 = (uint *)CONCAT31((int3)((uint)param_1 >> 8),cVar7);
      *(byte *)((int)puVar23 + 0x6a) = *(byte *)((int)puVar23 + 0x6a) + (char)((uint)param_3 >> 8);
      param_3 = (uint *)((int)param_3 + 1);
      uVar17 = *puVar23;
      bVar11 = (byte)((uint)param_3 >> 8);
      *(byte *)puVar23 = (byte)*puVar23 + bVar11;
      pcVar66 = unaff_ESI;
      UNRECOVERED_JUMPTABLE_01 = (code *)unaff_EDI;
    } while (CARRY1((byte)uVar17,bVar11));
    uVar79 = (undefined2)((uint)param_1 >> 0x10);
    *param_3 = *param_3 + 0x58;
    LOCK();
    cVar8 = *(char *)param_3;
    *(char *)param_3 = cVar7;
    pcVar66 = (char *)CONCAT31((int3)(CONCAT22(uVar79,CONCAT11((char)((uint)param_1 >> 8) +
                                                               (char)((uint)param_2 >> 8),cVar7)) >>
                                     8),cVar8);
    UNLOCK();
    pcVar66[0x40042] = pcVar66[0x40042] >> 1;
    *pcVar66 = *pcVar66 + (char)param_2;
    unaff_EBP = TCustomCheckBox_message_7;
    param_1 = (undefined *)CONCAT22(uVar79,0xba11);
    pcVar27[(int)unaff_EDI * 4 + -0x44b3ffbc] =
         pcVar27[(int)unaff_EDI * 4 + -0x44b3ffbc] + (char)((uint)param_4 >> 8);
    pcVar27 = pcVar27 + 3;
    *(char *)unaff_EDI = (char)*(code *)unaff_EDI + (char)param_3;
    unaff_EBX = UNRECOVERED_JUMPTABLE + 2;
    param_4 = (undefined *)&param_5;
    if (unaff_EBX == (code *)0x0) {
      param_1 = (undefined *)CONCAT31((int3)((uint)param_1 >> 8),0x12);
      param_4 = (undefined *)&param_5;
    }
code_r0x00427cba:
    param_5 = &uRam426b6365;
    *param_1 = (byte)*(uint *)param_1 + (char)param_1;
    pcVar27 = pcVar27 + 1;
    uVar17 = *(uint *)param_1;
    *param_1 = (byte)*(uint *)param_1 + (char)unaff_EBX;
    bVar80 = (char)(byte)*(uint *)param_1 < '\0';
    bVar81 = true;
    if (SCARRY1((byte)uVar17,(char)unaff_EBX)) goto code_r0x00427d04;
    param_5 = &uRam426b6365;
    (unaff_EBX + 0x40)[(int)unaff_EBP] =
         (code)((char)(unaff_EBX + 0x40)[(int)unaff_EBP] + (char)((uint)param_1 >> 8));
    (unaff_EBX + 0x5e980040)[(int)unaff_EBP] =
         (code)((char)(unaff_EBX + 0x5e980040)[(int)unaff_EBP] + (char)param_3);
    param_3 = (uint *)((int)param_3 + 1);
  }
  unaff_EBP[(int)unaff_EDI * 4 + 0x58b80040] =
       (code)((char)unaff_EBP[(int)unaff_EDI * 4 + 0x58b80040] + (char)param_1);
  param_3 = (uint *)((int)param_3 + 1);
  UNRECOVERED_JUMPTABLE_01 = unaff_EBX;
code_r0x00427cd7:
  *(byte *)((int)param_1 + 0x100040bc) =
       (byte)*(uint *)((int)param_1 + 0x100040bc) + (char)((uint)param_1 >> 8);
  cVar7 = (char)((uint)param_1 | *param_3);
  param_1 = (undefined *)CONCAT22((short)(((uint)param_1 | *param_3) >> 0x10),CONCAT11(0x49,cVar7));
  param_3 = (uint *)((int)param_3 + 1);
  *param_1 = (byte)*(uint *)param_1 + cVar7;
code_r0x00427ce6:
  uVar21 = (undefined3)((uint)param_1 >> 8);
  cVar7 = (char)param_1 + (char)((uint)((int)param_3 + 1) >> 8);
  UNRECOVERED_JUMPTABLE_01[(int)param_3 + 2] =
       (code)((char)UNRECOVERED_JUMPTABLE_01[(int)param_3 + 2] +
             (char)((uint)((int)param_3 + 2) >> 8));
  cVar8 = (char)((uint)param_1 >> 8);
  UNRECOVERED_JUMPTABLE_01[(int)((int)param_3 + 3)] =
       (code)((char)UNRECOVERED_JUMPTABLE_01[(int)((int)param_3 + 3)] + cVar8);
  param_3 = param_3 + 1;
  pcVar66 = (char *)(CONCAT31(uVar21,cVar7) + 0x42 + (int)unaff_EDI * 4);
  *pcVar66 = *pcVar66 + cVar8;
  param_1 = (undefined *)CONCAT31(uVar21,cVar7 + (char)param_3);
  unaff_EBX = UNRECOVERED_JUMPTABLE_01;
code_r0x00427cf9:
  LOCK();
  uVar17 = *param_3;
  *(char *)param_3 = (char)param_1;
  UNLOCK();
  in_stack_00000000 = (undefined **)(DelphiMetadata_00427ca0 + 0x61);
  param_1 = (undefined *)func_0x3c42be87((char)uVar17);
  bVar81 = false;
  bVar80 = (int)(*extraout_ECX_00 & (uint)param_1) < 0;
  param_3 = extraout_ECX_00;
  pcVar27 = extraout_EDX;
code_r0x00427d04:
  if (bVar81 != bVar80) {
    pcVar27 = pcVar27 + 1;
    *(char *)param_3 = (char)*param_3 + (char)param_3;
    pcStack_c = unaff_ESI;
    in_stack_00000000 = &param_4;
    goto code_r0x00427d43;
  }
  *param_1 = (byte)*(uint *)param_1 + (char)((uint)pcVar27 >> 8);
  uVar21 = (undefined3)((uint)param_1 >> 8);
  cVar7 = (char)pcVar27;
  iVar13 = CONCAT31(uVar21,(char)param_1 + cVar7);
  pcVar66 = (char *)(iVar13 + -0x4b);
  *pcVar66 = *pcVar66 + cVar7;
  pcVar66 = (char *)(iVar13 + -0x27ffbe7b);
  *pcVar66 = *pcVar66 + cVar7 + '\x01';
  pcStack_c = unaff_ESI + (uint)bVar12 * -2;
  *(char *)unaff_EDI = unaff_ESI[-1];
  *(int *)((int)param_3 + 2) = (int)(TWinControl_virtual_20 + *(int *)((int)param_3 + 2));
  uVar6 = in(99);
  pcVar66 = (char *)CONCAT31(uVar21,uVar6);
  *pcVar66 = *pcVar66 + (char)unaff_EBX;
  iVar13 = *(int *)((int)param_3 + 3) * -0x74;
  pcVar27 = pcVar27 + 2;
  param_1 = (undefined *)
            CONCAT22((short)((uint)iVar13 >> 0x10),
                     CONCAT11((char)((uint)iVar13 >> 8) + 'B',(char)iVar13));
  *(byte *)((int)param_1 + 0x6a) = *(byte *)((int)param_1 + 0x6a);
  param_3 = (uint *)0x6ac00044;
  bVar81 = false;
  *param_1 = (byte)*(uint *)param_1;
  UNRECOVERED_JUMPTABLE_01 = (code *)((int)unaff_EDI + (uint)bVar12 * -2 + 1);
  do {
    UNRECOVERED_JUMPTABLE = unaff_EBX;
    unaff_EBX = UNRECOVERED_JUMPTABLE;
    unaff_EDI = (uint **)UNRECOVERED_JUMPTABLE_01;
    if (bVar81) {
      param_1 = (undefined *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + 'F');
code_r0x00427d7b:
      *param_1 = (byte)*(uint *)param_1 + (char)((uint)UNRECOVERED_JUMPTABLE >> 8);
      unaff_EDI = (uint **)(UNRECOVERED_JUMPTABLE_01 + (uint)bVar12 * -2 + 1);
      pcVar66 = pcStack_c + (uint)bVar12 * -2 + 1;
      pbVar14 = (byte *)((int)param_1 + 1);
      *pbVar14 = *pbVar14 + (char)pbVar14;
      *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
      pbVar14 = (byte *)(*(code *)(param_3 + (int)unaff_EDI))();
      pcVar27 = (char *)(extraout_EDX_00 + 1);
      bVar11 = (byte)pbVar14;
      *(byte *)extraout_ECX_01 = (char)*extraout_ECX_01 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *(char *)extraout_ECX_01 = (char)*extraout_ECX_01;
      *pbVar14 = *pbVar14 + bVar11;
      pcVar15 = (char *)CONCAT31((int3)((uint)pbVar14 >> 8),bVar11 | *pbVar14);
      extraout_ECX_01[0x1b] = extraout_ECX_01[0x1b] | (uint)pcVar15;
      *pcVar15 = *pcVar15 + (char)pcVar27;
      param_1 = pcVar15 + 1;
      cVar7 = (char)param_1;
      *(char *)extraout_ECX_01 = (char)*extraout_ECX_01 + cVar7;
      *(byte **)param_1 = (byte *)(*(uint *)param_1 + (int)param_1);
      *extraout_ECX_01 = *extraout_ECX_01 + 1;
      *(byte **)param_1 = (byte *)(*(uint *)param_1 + (int)param_1);
      *extraout_ECX_01 = *extraout_ECX_01 + 1;
      *param_1 = (byte)*(uint *)param_1 + cVar7;
      *param_1 = (byte)*(uint *)param_1 + cVar7;
      *param_1 = (byte)*(uint *)param_1 + cVar7;
      *param_1 = (byte)*(uint *)param_1;
      *param_1 = (byte)*(uint *)param_1 + cVar7;
      param_3 = extraout_ECX_01;
      pcVar30 = UNRECOVERED_JUMPTABLE;
code_r0x00427db8:
      pbVar14 = (byte *)((uint)param_1 | *(uint *)param_1 | param_3[0x1b]);
      UNRECOVERED_JUMPTABLE_01 = (code *)((int)unaff_EDI + (uint)bVar12 * -2 + 1);
      cVar2 = (code)in((short)pcVar27);
      *(code *)unaff_EDI = cVar2;
      pcStack_c = pcVar66 + (uint)bVar12 * -8 + 4;
      out(*(undefined4 *)pcVar66,(short)pcVar27);
      if (pbVar14 == (byte *)0x0) {
        bRam00000000 = bRam00000000 + (char)pcVar27;
        puVar23 = (uint *)CONCAT22((short)((uint)param_3 >> 0x10),
                                   CONCAT11((char)((uint)param_3 >> 8) + '\x01',(char)param_3));
        iRam00000001 = CONCAT31(iRam00000001._1_3_,(char)iRam00000001 + '\x01');
        iRam00000001 = iRam00000001 + 1;
        LOCK();
        uVar17 = *puVar23;
        *puVar23 = 1;
        UNLOCK();
        bVar81 = false;
        pcVar66 = (char *)(uVar17 & 0xffffff87);
      }
      else {
code_r0x00427e0c:
        pcVar66 = (char *)((uint)pbVar14 ^ 0x95);
        *pcVar66 = *pcVar66 + (char)(char *)((int)param_3 + 1);
        cVar7 = (char)pcVar30;
        pcVar30 = (code *)CONCAT22((short)((uint)pcVar30 >> 0x10),
                                   CONCAT11((char)((uint)pcVar30 >> 8) * '\x02',cVar7));
        *(char *)((int)param_3 + 0x42) = *(char *)((int)param_3 + 0x42) + (char)pcVar27;
        pcVar15 = (char *)((int)param_3 + 1) + (int)pcVar27 * 2;
        *pcVar15 = *pcVar15 + cVar7;
        puVar23 = (uint *)((int)param_3 + 2);
        *pcVar66 = *pcVar66 + (char)pcVar66;
        *pcVar66 = *pcVar66 + (char)pcVar66;
        bVar81 = (char *)0x909390bc < pcVar66;
        pcVar66 = pcVar66 + 0x6f6c6f43;
      }
      *pcVar66 = *pcVar66 + (char)pcVar66 + bVar81;
      uVar5 = *(undefined6 *)pcVar66;
      uVar79 = (undefined2)((uint6)uVar5 >> 0x20);
      pcVar15 = (char *)uVar5;
      bVar11 = (byte)uVar5;
      UNRECOVERED_JUMPTABLE_01[-0x78dbffbf] =
           (code)((char)UNRECOVERED_JUMPTABLE_01[-0x78dbffbf] + bVar11);
      *pcVar15 = *pcVar15 + bVar11;
      *pcVar15 = *pcVar15 + bVar11;
      *pcVar15 = *pcVar15;
      pcVar66 = pcVar15 + 0x4305000f;
      *pcVar66 = *pcVar66 + bVar11;
      if (*pcVar66 != '\0') {
        param_6 = (undefined *)((uint)pcVar15 ^ *(uint *)((int)&param_9 + (int)pcStack_c * 8 + 2));
        piVar24 = (int *)((int)puVar23 + 2);
        *pcStack_c = *pcStack_c + (char)piVar24;
        *param_6 = *param_6 + (char)param_6;
        *piVar24 = *piVar24 + 1;
        *param_6 = *param_6 + (char)param_6;
code_r0x00427e59:
        *param_6 = *param_6 + (char)param_6;
        *param_6 = *param_6 + (char)param_6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *pcVar15 = *pcVar15 + bVar11;
      *(int *)(pcVar15 + -0x6bffbeb0) = *(int *)(pcVar15 + -0x6bffbeb0) + -1;
      pcRam44004194 = pcVar15;
      *pcVar15 = *pcVar15 + bVar11;
      *pcVar15 = *pcVar15 + bVar11;
      *pcVar15 = *pcVar15;
      pbVar14 = (byte *)(pcVar15 + 0x46040013);
      bVar9 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar11;
      pcVar66 = pcStack_c + (uint)bVar12 * -8 + 4;
      out(*(undefined4 *)pcStack_c,(short)pcVar27);
      pcVar67 = pcVar66 + (uint)bVar12 * -2 + 1;
      out(*pcVar66,(short)pcVar27);
      *pcVar15 = *pcVar15 + bVar11 + CARRY1(bVar9,bVar11);
      cVar7 = (char)((uint)pcVar30 >> 8) * '\x04';
      puVar18 = (uint *)CONCAT22((short)((uint)pcVar30 >> 0x10),CONCAT11(cVar7,(char)pcVar30));
      pbVar14 = (byte *)((uint)pcVar15 & 0xffffff51);
      puVar23 = (uint *)((int)puVar23 + 3);
      bVar9 = (byte)pbVar14;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar9;
      *pbVar14 = *pbVar14 + bVar9;
      *pbVar14 = *pbVar14 + bVar9;
      *pbVar14 = *pbVar14 + bVar9;
      *(byte *)puVar23 = *(byte *)puVar23;
      bVar11 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar9;
      UNRECOVERED_JUMPTABLE = pcRam440041ac;
      cVar8 = bVar9 + CARRY1(bVar11,bVar9);
      pcVar75 = (code *)CONCAT31((int3)((uint)pbVar14 >> 8),cVar8);
      pcVar30 = (code *)((uint)pcVar27 | *(uint *)(pcVar75 + 0x61));
      pcVar66 = pcVar67 + (uint)bVar12 * -2 + 1;
      uVar78 = SUB42(pcVar30,0);
      out(*pcVar67,uVar78);
      if (pcVar30 == (code *)0x0) {
        bVar81 = CARRY1(bRam00000000,(byte)puVar23);
        bRam00000000 = bRam00000000 + (byte)puVar23;
        ppuVar37 = (uint **)0x440041b0;
        ppcVar36 = (code **)0x440041b0;
        puVar20 = puRam440041a8;
        UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
        puVar18 = puRam440041a0;
        pcVar66 = pcRam44004194;
        pcRam44004190 = pcVar75;
        if (!bVar81) {
          pcVar27 = pcRam44004194 + (uint)bVar12 * -2 + 1;
          uVar78 = SUB42(pcRam440041a4,0);
          out(*pcRam44004194,uVar78);
          pcVar16 = pcRam440041ac;
          puVar23 = puRam440041a8;
          pcVar30 = pcRam440041a4;
          pcVar74 = pcVar75;
          if (bRam00000000 != 0) {
            out(*(undefined4 *)pcVar27,uVar78);
            out(pcVar27[(uint)bVar12 * -8 + 4],uVar78);
            cVar7 = (char)pcRam440041ac;
            *pcRam440041ac = (code)((char)*pcRam440041ac + cVar7);
            *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar7);
                    /* WARNING: Could not recover jumptable at 0x00427f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pcVar66 = (char *)(*UNRECOVERED_JUMPTABLE)();
            return pcVar66;
          }
          goto code_r0x00427f87;
        }
code_r0x00427fa3:
        pcVar30 = UNRECOVERED_JUMPTABLE + -0x80000000;
        cVar2 = *pcVar30;
        *pcVar30 = (code)((char)*pcVar30 + (byte)UNRECOVERED_JUMPTABLE);
        *(uint *)UNRECOVERED_JUMPTABLE =
             (*(int *)UNRECOVERED_JUMPTABLE - (int)UNRECOVERED_JUMPTABLE) -
             (uint)CARRY1((byte)cVar2,(byte)UNRECOVERED_JUMPTABLE);
        puVar18 = puVar18 + 0x1a;
        *(byte *)puVar18 = (byte)*puVar18 | (byte)UNRECOVERED_JUMPTABLE_01;
        out(*(undefined4 *)pcVar66,(short)UNRECOVERED_JUMPTABLE_01);
        if ((byte)*puVar18 != 0) {
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
          cVar7 = (char)UNRECOVERED_JUMPTABLE;
          pcVar66 = (char *)CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE >> 0x10),
                                     CONCAT11((char)((uint)UNRECOVERED_JUMPTABLE >> 8) + cVar7,cVar7
                                             ));
          *pcVar66 = *pcVar66 + cVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      else {
        out(*(undefined4 *)pcVar66,uVar78);
        pcVar74 = UNRECOVERED_JUMPTABLE_01 + (uint)bVar12 * -2 + 1;
        cVar2 = (code)in(uVar78);
        *UNRECOVERED_JUMPTABLE_01 = cVar2;
        pcVar27 = pcVar66 + (uint)bVar12 * -8 + 4 + (uint)bVar12 * -8 + 4;
        out(*(undefined4 *)(pcVar66 + (uint)bVar12 * -8 + 4),uVar78);
        *pcVar75 = (code)((char)*pcVar75 + cVar8);
        *pcVar75 = (code)0x0;
        pcRam44004190 = *(code **)pcVar75;
        ppcVar36 = &pcRam44004190;
        LOCK();
        piVar24 = (int *)*puVar23;
        *puVar23 = (uint)pcVar75;
        UNLOCK();
        *piVar24 = (int)(*piVar24 + (int)piVar24);
        bVar9 = (byte)piVar24;
        *(byte *)piVar24 = (char)*piVar24 + bVar9;
        *(byte *)piVar24 = (char)*piVar24 + bVar9;
        pbVar14 = (byte *)((int)piVar24 + 1);
        bVar11 = *pbVar14;
        *pbVar14 = *pbVar14 + bVar9;
        UNRECOVERED_JUMPTABLE = pcRam440041a4;
        puVar20 = puRam440041a0;
        UNRECOVERED_JUMPTABLE_01 = pcRam4400419c;
        pcVar16 = (code *)((int)(piVar24 + 0x185402c0) + (uint)CARRY1(bVar11,bVar9));
        if ((int *)0x9eaff4ff < piVar24 ||
            CARRY4((uint)(piVar24 + 0x185402c0),(uint)CARRY1(bVar11,bVar9))) {
          bVar11 = (byte)pcVar16;
          *pcVar16 = (code)((char)*pcVar16 + bVar11);
          UNRECOVERED_JUMPTABLE_01 = pcVar16 + -0x80000000;
          cVar2 = *UNRECOVERED_JUMPTABLE_01;
          *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar11);
          *pcVar16 = (code)(((char)*pcVar16 - bVar11) - CARRY1((byte)cVar2,bVar11));
code_r0x00427f87:
          *(uint *)(pcVar16 + 0x6f) = *(uint *)(pcVar16 + 0x6f) | (uint)pcVar30;
          out(*pcVar27,(short)pcVar30);
          *pcVar16 = (code)((char)*pcVar16 + (char)pcVar16);
          *pcVar16 = (code)((char)*pcVar16 + (char)pcVar16);
          ppuVar37 = (uint **)((int)ppcVar36 + 1);
          *(code **)((int)ppcVar36 + 1) = pcVar16;
          pcVar16[(int)pcVar30 * 2 + 0x41] =
               (code)((char)pcVar16[(int)pcVar30 * 2 + 0x41] + (char)puVar18);
          UNRECOVERED_JUMPTABLE = pcVar16;
          puVar20 = (uint *)((int)puVar23 + 1);
          UNRECOVERED_JUMPTABLE_01 = pcVar30;
          pcVar66 = pcVar27 + (uint)bVar12 * -2 + 1;
          pcVar75 = pcVar74;
          goto code_r0x00427fa3;
        }
        out(*pcVar27,uVar78);
        if (pcVar16 != (code *)0x0) {
          uVar17 = (uint)pcVar16 ^ *(uint *)((int)pcVar16 * 2 + 0x10);
          pcVar66 = (char *)(uVar17 + 1);
          *(byte *)puVar23 = *(byte *)puVar23 + cVar7;
          *pcVar66 = *pcVar66 + (char)pcVar66;
                    /* WARNING: Could not recover jumptable at 0x00427f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pcVar66 = (char *)(**(code **)((int)&puRam00010042 + (int)pcVar30 * 2 + uVar17))();
          return pcVar66;
        }
        puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
        pcRam44004188 = (char *)0x0;
        pcVar75 = (code *)0x0;
        ppuVar37 = &puRam440041a8;
        cVar7 = (char)pcRam440041a4;
        out(*puRam4400418c,(short)pcRam4400419c);
        *(code **)pcRam440041a4 = pcRam440041a4 + *(int *)pcRam440041a4;
        *(int *)((int)puVar20 + 0x42) = *(int *)((int)puVar20 + 0x42) + 1;
        *(byte *)puVar20 = (byte)*puVar20 + cVar7;
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar7);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar7);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar7);
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar7);
      }
      uVar21 = (undefined3)((uint)UNRECOVERED_JUMPTABLE >> 8);
      bVar9 = (char)UNRECOVERED_JUMPTABLE + (byte)*puVar20;
      pbVar14 = (byte *)CONCAT31(uVar21,bVar9);
      *pbVar14 = *pbVar14 + bVar9;
      *pbVar14 = *pbVar14 + bVar9;
      bVar11 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar9;
      iVar13 = CONCAT31(uVar21,(bVar9 - *pbVar14) - CARRY1(bVar11,bVar9)) + 0x74617453;
      *(char *)(in_GS_OFFSET + iVar13) = *(char *)(in_GS_OFFSET + iVar13) << 1;
      piVar24 = (int *)puRam00010042;
      bVar10 = (byte)UNRECOVERED_JUMPTABLE_01;
      pcVar75[iVar13 * 4 + 0x41] = (code)((char)pcVar75[iVar13 * 4 + 0x41] + bVar10);
      LOCK();
      UNLOCK();
      puVar23 = (uint *)CONCAT22((short)((uint)iVar13 >> 0x10),
                                 CONCAT11((char)((uint)iVar13 >> 8) + bVar10,(char)iVar13));
      *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
      puRam00010042 = puVar23;
      bVar9 = (byte)piVar24;
      *(byte *)piVar24 = (char)*piVar24 + bVar9;
      *(byte *)piVar24 = (char)*piVar24 + bVar9;
      pbVar14 = (byte *)((int)piVar24 + -1);
      bVar11 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar9;
      pcVar66 = (char *)((int)piVar24 + (-(uint)CARRY1(bVar11,bVar9) - *piVar24));
      bRam000100a4 = bRam000100a4 | bVar10;
      *pcVar66 = *pcVar66 + (char)pcVar66;
      puVar23 = puRam00010042;
      uVar6 = in((short)UNRECOVERED_JUMPTABLE_01);
      LOCK();
      UNLOCK();
      uVar25 = CONCAT31((int3)((uint6)*(undefined6 *)pcVar66 >> 8),uVar6);
      *puRam00010042 = (uint)(*puRam00010042 + (int)puRam00010042);
      puRam00010042 = (uint *)uVar25;
      cVar7 = (char)puVar23;
      *(char *)puVar23 = (char)*puVar23 + cVar7;
      *(char *)puVar23 = (char)*puVar23 + cVar7;
      *(char *)((int)puVar23 + 1) = *(char *)((int)puVar23 + 1) + cVar7;
      *puVar23 = *puVar23 | (uint)puVar23;
      *(undefined1 **)((int)ppuVar37 + 1) = (undefined1 *)((int)ppuVar37 + 5);
      iVar13 = *(int *)((int)ppuVar37 + 1);
      puVar68 = *(undefined4 **)((int)ppuVar37 + 5);
      puVar62 = *(undefined1 **)((int)ppuVar37 + 9);
      iVar31 = *(int *)((int)ppuVar37 + 0x11);
      uVar28 = *(undefined4 *)((int)ppuVar37 + 0x15);
      uVar25 = *(undefined4 *)((int)ppuVar37 + 0x19);
      pcVar66 = *(char **)((int)ppuVar37 + 0x1d);
      uVar17 = (uint)bVar12;
      out(*puVar68,(short)uVar28);
      bVar11 = (byte)pcVar66;
      *pcVar66 = *pcVar66 + bVar11;
      bVar9 = 9 < (bVar11 & 0xf) | in_AF;
      uVar19 = CONCAT31((int3)((uint)pcVar66 >> 8),bVar11 + bVar9 * '\x06') & 0xffffff0f;
      cVar7 = (char)uVar19;
      UNRECOVERED_JUMPTABLE_01 =
           (code *)CONCAT22((short)(uVar19 >> 0x10),
                            CONCAT11((char)((uint)pcVar66 >> 8) + bVar9,cVar7));
      *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + cVar7);
      *(undefined2 *)((int)ppuVar37 + 0x1d) = in_CS;
      puVar38 = (undefined4 *)((int)ppuVar37 + 0x19);
      *(undefined4 *)((int)ppuVar37 + 0x19) = 0x428022;
      pbVar14 = (byte *)(*UNRECOVERED_JUMPTABLE_01)(UNRECOVERED_JUMPTABLE_01,uVar28,uVar25);
      puVar23 = (uint *)(extraout_ECX_02 + 1);
      bVar10 = (byte)pbVar14;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar10;
      *pbVar14 = *pbVar14 + bVar10;
      *pbVar14 = *pbVar14 + bVar10;
      *pbVar14 = *pbVar14 + bVar10;
      *(byte *)puVar23 = *(byte *)puVar23;
      bVar11 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar10;
      iVar73 = CONCAT31((int3)((uint)pbVar14 >> 8),bVar10 - CARRY1(bVar11,bVar10));
      uVar77 = *(undefined2 *)puVar38;
      *puVar38 = puVar68 + uVar17 * -2 + 1;
      puVar76 = (undefined1 *)(iVar13 + (uint)bVar12 * -2);
      puVar69 = (undefined1 *)(*(int *)(iVar31 + 0x69) * 0x6c656c62 + 1 + (uint)bVar12 * -2);
      pbVar14 = (byte *)(iVar73 + 1);
      *(char *)(iVar73 + -0x6700ffff) = *(char *)(iVar73 + -0x6700ffff) + (char)iVar31;
      bVar11 = (byte)pbVar14;
      *pbVar14 = *pbVar14 + bVar11;
      *puVar23 = *puVar23 + 1;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14;
      *(char *)(iVar73 + 0x4f07001e) = *(char *)(iVar73 + 0x4f07001e) + bVar11;
      puVar70 = puVar69 + (uint)bVar12 * -2 + 1;
      uVar78 = SUB42(extraout_EDX_01,0);
      out(*puVar69,uVar78);
      iVar32 = iVar31 + 1;
      iVar13 = (uint)bVar12 * -2;
      uVar6 = in(uVar78);
      *puVar76 = uVar6;
      iVar39 = *(int *)(iVar31 + 0x6c) * 0x413260;
      cVar7 = (char)((uint)iVar32 >> 8);
      uVar35 = (undefined2)((uint)iVar32 >> 0x10);
      pbVar34 = (byte *)CONCAT22(uVar35,CONCAT11(cVar7 << 2,(char)iVar32));
      *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *(char *)(iVar73 + -0x7fffffff) = *(char *)(iVar73 + -0x7fffffff) + bVar11;
      puVar40 = (undefined1 *)(iVar39 + -4);
      *(undefined2 *)(iVar39 + -4) = uVar79;
      bVar81 = CARRY1(*extraout_EDX_01,(byte)puVar23);
      *extraout_EDX_01 = *extraout_EDX_01 + (byte)puVar23;
      puVar69 = puVar76 + iVar13;
      puVar68 = (undefined4 *)(puVar70 + (uint)bVar12 * -2 + 1);
      out(*puVar70,uVar78);
      break;
    }
code_r0x00427d43:
    UNRECOVERED_JUMPTABLE = (code *)in_stack_00000000;
    *param_3 = *param_3 + 0x58;
    LOCK();
    cVar7 = (char)*param_3;
    *(char *)param_3 = (char)param_1;
    param_1 = (undefined *)
              CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                       CONCAT11((char)((uint)param_1 >> 8) +
                                                (char)((uint)pcVar27 >> 8),(char)param_1)) >> 8),
                       cVar7);
    UNLOCK();
    *(byte *)((int)param_1 + 0x54090042) = (char)*(byte *)((int)param_1 + 0x54090042) >> 1;
    UNRECOVERED_JUMPTABLE_01 = unaff_EBX + 1;
    param_4 = (undefined *)&uRam426b6365;
    unaff_ESI = pcStack_c + (uint)bVar12 * -8 + 4;
    uVar79 = SUB42(pcVar27,0);
    out(*(undefined4 *)pcStack_c,uVar79);
    if ((int)UNRECOVERED_JUMPTABLE_01 < 0) goto code_r0x00427ce6;
    *(byte *)unaff_EDI = (char)*(code *)unaff_EDI << 1 | (byte)*(code *)unaff_EDI >> 7;
    bVar81 = ((byte)*(code *)unaff_EDI & 1) != 0;
    pcVar30 = unaff_EBX + 2;
    pcStack_c = unaff_ESI + (uint)bVar12 * -8 + 4;
    out(*(undefined4 *)unaff_ESI,uVar79);
    if (-1 < (int)pcVar30) {
      pcVar66 = pcStack_c;
      if ((int)UNRECOVERED_JUMPTABLE_01 < -1) {
code_r0x00427dac:
        *(byte **)param_1 = (byte *)(*(uint *)param_1 + (int)param_1);
        *param_1 = (byte)*(uint *)param_1 + cVar7;
        *param_1 = (byte)*(uint *)param_1 + cVar7;
        *param_1 = (byte)*(uint *)param_1 + cVar7;
        goto code_r0x00427db8;
      }
      (&stack0x00000036)[(int)unaff_EDI * 2] =
           (&stack0x00000036)[(int)unaff_EDI * 2] + (char)pcVar27;
      *pcVar27 = *pcVar27 + (char)((uint)param_3 >> 8);
      uVar17 = *(uint *)param_1;
      *param_1 = (byte)*(uint *)param_1 + (byte)param_3;
      if ((byte)*(uint *)param_1 == 0) {
        pcStack_c = (char *)&uRam426b6365;
        param_4 = (undefined *)&uRam426b6365;
        *param_1 = (byte)*(uint *)param_1;
        puVar23 = (uint *)((int)param_1 + 0x4307000c);
        uVar17 = *puVar23;
        *(byte *)puVar23 = (byte)*puVar23 + cVar7;
        pbVar14 = param_6;
        param_3 = param_5;
        pcVar27 = param_4;
        unaff_EDI = (uint **)pcVar30;
        if (SCARRY1((byte)uVar17,cVar7)) goto code_r0x00427e59;
      }
      else {
        UNRECOVERED_JUMPTABLE = unaff_EBX + 3;
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          UNRECOVERED_JUMPTABLE_01 = (code *)((int)unaff_EDI + (uint)bVar12 * -2 + 1);
          cVar2 = (code)in(uVar79);
          *(code *)unaff_EDI = cVar2;
          if (CARRY1((byte)uVar17,(byte)param_3)) goto code_r0x00427d7b;
          unaff_EDI = (uint **)(UNRECOVERED_JUMPTABLE_01 + (uint)bVar12 * -8 + 4);
          uVar25 = in(uVar79);
          *(undefined4 *)UNRECOVERED_JUMPTABLE_01 = uVar25;
          pcVar66 = pcStack_c + (uint)bVar12 * -2 + 1;
          out(*pcStack_c,uVar79);
          *param_1 = (byte)*(uint *)param_1 + cVar7;
          *param_3 = (uint)(*param_3 + (int)param_1);
          *param_3 = (uint)(*param_3 + (int)param_1);
          pcVar30 = (code *)CONCAT22((short)((uint)UNRECOVERED_JUMPTABLE >> 0x10),
                                     CONCAT11((char)((uint)UNRECOVERED_JUMPTABLE >> 8) << 2,
                                              (char)UNRECOVERED_JUMPTABLE));
          goto code_r0x00427dac;
        }
        pbVar14 = (byte *)((int)param_1 + 1);
        *pbVar14 = *pbVar14 + (char)pcVar27;
        param_3 = (uint *)0xb9300042;
      }
      param_4 = (undefined *)&uRam426b6365;
      *(char *)((int)param_3 + -0x46cfffbe) =
           *(char *)((int)param_3 + -0x46cfffbe) + (char)((uint)UNRECOVERED_JUMPTABLE >> 8) +
           ((longlong)(int)((longlong)*(int *)((int)unaff_EDI + 0x6e) * 0x401000) !=
           (longlong)*(int *)((int)unaff_EDI + 0x6e) * 0x401000);
      pcVar27 = pcVar27 + 1;
      cVar7 = (char)pbVar14;
      *pbVar14 = *pbVar14 + cVar7;
      *pbVar14 = *pbVar14 + cVar7;
      *pbVar14 = *pbVar14 + cVar7;
      *pbVar14 = *pbVar14 + cVar7;
      *pbVar14 = *pbVar14;
      pbVar14[0x4307000d] = pbVar14[0x4307000d] + cVar7;
      pcVar30 = UNRECOVERED_JUMPTABLE;
      UNRECOVERED_JUMPTABLE_01 = (code *)unaff_EDI;
      goto code_r0x00427e0c;
    }
    pcVar27[0x41] = pcVar27[0x41];
    unaff_EBX = pcVar30;
    UNRECOVERED_JUMPTABLE_01 = (code *)unaff_EDI;
    in_stack_00000000 = (undefined **)UNRECOVERED_JUMPTABLE;
  } while( true );
code_r0x0042807a:
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar40 + 1);
  puVar41 = puVar40 + 1;
  pbVar26 = extraout_EDX_01;
  if (bVar81) goto code_r0x004280de;
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar40 + 2);
  puVar40 = puVar40 + 2;
  if (!SCARRY4((int)puVar41,1)) goto code_r0x00428083;
  bVar81 = false;
  puVar23 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | puVar76[iVar13 + 0x6e]);
  goto code_r0x0042807a;
code_r0x004280de:
  *pbVar14 = *pbVar14;
  pbVar33 = (byte *)(iVar73 + 0x4f070022);
  bVar81 = CARRY1(*pbVar33,bVar11);
  *pbVar33 = *pbVar33 + bVar11;
  puVar70 = (undefined1 *)((int)puVar68 + (uint)bVar12 * -2 + 1);
  out(*(undefined1 *)puVar68,uVar78);
  puVar62 = puVar62 + 1;
  puVar71 = (undefined4 *)(puVar70 + (uint)bVar12 * -2 + 1);
  out(*puVar70,uVar78);
  if (puVar62 != (undefined1 *)0x0) {
    if (!bVar81) {
      puVar69 = puVar76 + (uint)bVar12 * -2 + iVar13 + 1;
      puVar71 = (undefined4 *)((int)puVar71 + (uint)bVar12 * -2 + 1);
      iVar73 = iVar73 + 2;
      cVar8 = (char)iVar73;
      pbVar14 = (byte *)CONCAT22((short)((uint)iVar73 >> 0x10),
                                 CONCAT11((char)((uint)iVar73 >> 8) +
                                          (char)((uint)extraout_EDX_01 >> 8),cVar8));
      *pbVar14 = *pbVar14 + cVar8;
      puVar43 = puVar40 + -3;
      *(undefined1 **)(puVar40 + -3) = puVar40 + 1;
      *pbVar14 = *pbVar14 + cVar8;
      *puVar23 = *puVar23 + 1;
      *pbVar14 = *pbVar14 + cVar8;
      *pbVar14 = *pbVar14 + cVar8;
      *pbVar14 = *pbVar14 + cVar8;
      *pbVar14 = *pbVar14;
      goto code_r0x00428103;
    }
code_r0x0042815a:
    pcVar66 = (char *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                               CONCAT11((char)((uint)pbVar14 >> 8) * '\x02',(char)pbVar14));
    *pcVar66 = *pcVar66 + (char)pbVar14;
                    /* WARNING: Could not recover jumptable at 0x0042815e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar66 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
    return pcVar66;
  }
  UNRECOVERED_JUMPTABLE_01 = (code *)(puVar40 + 1);
  puVar62 = (undefined1 *)0x0;
  puVar18 = puVar23;
  pbVar33 = (byte *)0x0;
joined_r0x00428151:
  if (-1 < (int)pbVar33) goto code_r0x004281a3;
  if (bVar81) {
    puVar69 = puVar69 + -1;
    goto code_r0x004281a3;
  }
  *pbVar14 = *pbVar14 + (char)pbVar14;
  *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4) = *(undefined4 *)pbVar14;
  puVar23 = puVar18;
  puVar70 = UNRECOVERED_JUMPTABLE_01 + -4;
  puVar76 = puVar69;
  goto code_r0x004281cf;
code_r0x00428083:
  *puVar23 = *puVar23 ^ (uint)pbVar14;
  *pbVar14 = *pbVar14;
  *(int *)(pbVar14 + 0x1ff0000) = *(int *)(pbVar14 + 0x1ff0000) + 1;
  bVar10 = (byte)pbVar14;
  *pbVar14 = *pbVar14 + bVar10;
  *pbVar14 = *pbVar14 + bVar10;
  *pbVar14 = *pbVar14 + bVar10;
  *pbVar14 = *pbVar14;
  pbVar33 = pbVar14 + 0x4f0a001f;
  bVar11 = *pbVar33;
  *pbVar33 = *pbVar33 + bVar10;
  puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar12 * -2 + 1);
  out(*(undefined1 *)puVar68,uVar78);
  puVar43 = UNRECOVERED_JUMPTABLE_01 + 1;
  if (CARRY1(bVar11,bVar10)) {
code_r0x00428103:
    pbVar14[0x4f060022] = pbVar14[0x4f060022] + (char)pbVar14;
    puVar68 = (undefined4 *)((int)puVar71 + (uint)bVar12 * -2 + 1);
    out(*(undefined1 *)puVar71,uVar78);
    bVar80 = SCARRY4((int)puVar62,1);
    puVar62 = puVar62 + 1;
    bVar81 = puVar62 == (undefined1 *)0x0;
    puVar76 = puVar43;
    puVar70 = puVar62;
  }
  else {
    bVar80 = SBORROW4((int)puVar69,1);
    puVar69 = puVar69 + -1;
    bVar81 = true;
    puVar76 = UNRECOVERED_JUMPTABLE_01 + 1;
    puVar68 = puVar71;
    puVar70 = (undefined1 *)0x0;
    if (puVar69 != (undefined1 *)0x0) {
      bVar10 = bVar10 ^ (byte)*puVar23;
      pcVar66 = (char *)CONCAT31((int3)((uint)pbVar14 >> 8),bVar10);
      *pcVar66 = *pcVar66 + bVar10;
      UNRECOVERED_JUMPTABLE = *(code **)(pcVar66 + 0x1ff0000);
      puVar42 = UNRECOVERED_JUMPTABLE_01 + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -3) = 0x4280b4;
      pbVar14 = (byte *)(*UNRECOVERED_JUMPTABLE)();
      bVar11 = (byte)pbVar14;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14 + bVar11;
      *pbVar14 = *pbVar14;
      pbVar26 = pbVar14 + 0x4f090020;
      bVar81 = CARRY1(*pbVar26,bVar11);
      *pbVar26 = *pbVar26 + bVar11;
      puVar70 = (undefined1 *)((int)puVar71 + (uint)bVar12 * -2 + 1);
      uVar79 = SUB42(extraout_EDX_02,0);
      out(*(undefined1 *)puVar71,uVar79);
      puVar62 = puVar62 + 1;
      puVar68 = (undefined4 *)(puVar70 + (uint)bVar12 * -2 + 1);
      out(*puVar70,uVar79);
      UNRECOVERED_JUMPTABLE_01 = (code *)(puVar42 + 1);
      puVar23 = extraout_ECX_03;
      pbVar26 = extraout_EDX_02;
      if (!bVar81) {
        puVar69 = (undefined1 *)segment(uVar77,(short)puVar69);
        uVar6 = in(uVar79);
        *puVar69 = uVar6;
        pbVar14 = pbVar14 + 1;
        pcVar66 = (char *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                                   CONCAT11((char)((uint)pbVar14 >> 8) +
                                            (char)((uint)extraout_ECX_03 >> 8),(char)pbVar14));
        *pcVar66 = *pcVar66 + (char)pbVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x0042812b;
    }
  }
  UNRECOVERED_JUMPTABLE_01 = (code *)puVar76;
  if ((int)puVar70 < 0) goto code_r0x00428178;
  if (!bVar81) goto code_r0x0042810f;
  *extraout_EDX_01 = *extraout_EDX_01 + (byte)puVar23;
  puVar69 = puVar69 + -1;
  goto code_r0x00428083;
code_r0x004285f1:
  *puVar23 = *puVar23 ^ (uint)puVar20;
  *(char *)puVar20 = (char)*puVar20;
  puVar20[0x7fc000] = puVar20[0x7fc000] + 1;
  bVar10 = (byte)puVar20;
  *(byte *)puVar20 = (char)*puVar20 + bVar10;
  *(byte *)puVar20 = (char)*puVar20 + bVar10;
  *(byte *)puVar20 = (char)*puVar20 + bVar10;
  *(char *)puVar20 = (char)*puVar20;
  pbVar34 = (byte *)((int)puVar20 + 0x4f0a001e);
  bVar12 = *pbVar34;
  *pbVar34 = *pbVar34 + bVar10;
  puVar68 = (undefined4 *)((int)puVar71 + 1);
  out(*(undefined1 *)puVar71,uVar79);
  puVar56 = UNRECOVERED_JUMPTABLE + 1;
  if (CARRY1(bVar12,bVar10)) {
code_r0x00428671:
    *(char *)((int)puVar20 + 0x4f060021) = *(char *)((int)puVar20 + 0x4f060021) + (char)puVar20;
    puVar50 = (undefined4 *)((int)puVar68 + 1);
    out(*(undefined1 *)puVar68,uVar79);
    bVar80 = SCARRY4((int)piVar24,1);
    piVar24 = (int *)((int)piVar24 + 1);
    bVar81 = piVar24 == (int *)0x0;
    puVar69 = puVar56;
    piVar64 = piVar24;
  }
  else {
    bVar80 = SBORROW4((int)pcVar66,1);
    pcVar66 = pcVar66 + -1;
    bVar81 = true;
    puVar69 = UNRECOVERED_JUMPTABLE + 1;
    puVar50 = puVar68;
    piVar64 = (int *)0x0;
    if (pcVar66 != (char *)0x0) {
      bVar10 = bVar10 ^ (byte)*puVar23;
      pcVar27 = (char *)CONCAT31((int3)((uint)puVar20 >> 8),bVar10);
      *pcVar27 = *pcVar27 + bVar10;
      UNRECOVERED_JUMPTABLE_01 = *(code **)(pcVar27 + 0x1ff0000);
      puVar55 = UNRECOVERED_JUMPTABLE + -3;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -3) = 0x428622;
      puVar20 = (uint *)(*UNRECOVERED_JUMPTABLE_01)();
      bVar12 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(char *)puVar20 = (char)*puVar20;
      pbVar34 = (byte *)((int)puVar20 + 0x4f09001f);
      bVar81 = CARRY1(*pbVar34,bVar12);
      *pbVar34 = *pbVar34 + bVar12;
      puVar69 = (undefined1 *)((int)puVar71 + (uint)bVar11 * -2 + 2);
      uVar79 = SUB42(extraout_EDX_05,0);
      out(*(undefined1 *)puVar68,uVar79);
      piVar24 = (int *)((int)piVar24 + 1);
      puVar50 = (undefined4 *)(puVar69 + (uint)bVar11 * -2 + 1);
      out(*puVar69,uVar79);
      UNRECOVERED_JUMPTABLE = (code *)(puVar55 + 1);
      puVar23 = extraout_ECX_06;
      pcVar27 = extraout_EDX_05;
      if (!bVar81) {
        puVar69 = (undefined1 *)segment(uVar78,(short)pcVar66);
        uVar6 = in(uVar79);
        *puVar69 = uVar6;
        pcVar66 = (char *)((int)puVar20 + 1);
        pcVar27 = (char *)CONCAT22((short)((uint)pcVar66 >> 0x10),
                                   CONCAT11((char)((uint)pcVar66 >> 8) +
                                            (char)((uint)extraout_ECX_06 >> 8),(char)pcVar66));
        *pcVar27 = *pcVar27 + (char)pcVar66;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x00428699;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)puVar69;
  if ((int)piVar64 < 0) goto code_r0x004286e6;
  if (!bVar81) goto code_r0x0042867d;
  *pcVar27 = *pcVar27 + (byte)puVar23;
  pcVar66 = pcVar66 + -1;
  puVar71 = puVar50;
  goto code_r0x004285f1;
code_r0x0042867d:
  *puVar23 = *puVar23 ^ (uint)puVar20;
  bVar12 = (byte)puVar20 % 0;
  uVar21 = (undefined3)(CONCAT22((short)((uint)puVar20 >> 0x10),CONCAT11(bVar12 / 0,bVar12)) >> 8);
  bVar12 = bVar12 % 0;
  pbVar34 = (byte *)CONCAT31(uVar21,bVar12);
  pbVar14 = (byte *)CONCAT22(uVar35,CONCAT11(cVar7 << 3,uVar6));
  *(byte **)pbVar34 = pbVar34 + *(int *)pbVar34;
  *pbVar34 = *pbVar34 + bVar12;
  *pbVar34 = *pbVar34 + bVar12;
  pbVar34[-0x80000000] = pbVar34[-0x80000000] + bVar12;
  puVar20 = (uint *)CONCAT31(uVar21,bVar12 & *pbVar34);
  bVar81 = false;
  *(uint *)(pcVar66 + 0x6e) = *(uint *)(pcVar66 + 0x6e) | (uint)puVar23;
code_r0x00428699:
  pbVar34 = pbVar14 + -1;
  if (-1 < (int)pbVar34) {
    puVar68 = (undefined4 *)((int)puVar50 + (uint)bVar11 * -2 + 1);
    out(*(undefined1 *)puVar50,(short)pcVar27);
    bVar80 = SBORROW4((int)pbVar34,1);
    pbVar14 = pbVar14 + -2;
    puVar69 = UNRECOVERED_JUMPTABLE;
    puVar50 = puVar68;
    if ((int)pbVar14 < 0) {
code_r0x004286e6:
      if (!bVar80) {
        *(byte *)puVar23 = (byte)*puVar23 ^ (byte)puVar20;
        *(uint **)(UNRECOVERED_JUMPTABLE + -4) = puVar20;
        *(uint **)(UNRECOVERED_JUMPTABLE + -8) = puVar23;
        *(char **)(UNRECOVERED_JUMPTABLE + -0xc) = pcVar27;
        *(byte **)(UNRECOVERED_JUMPTABLE + -0x10) = pbVar14;
        *(code **)(UNRECOVERED_JUMPTABLE + -0x14) = UNRECOVERED_JUMPTABLE;
        *(int **)(UNRECOVERED_JUMPTABLE + -0x18) = piVar24;
        *(undefined4 **)(UNRECOVERED_JUMPTABLE + -0x1c) = puVar50;
        *(char **)(UNRECOVERED_JUMPTABLE + -0x20) = pcVar66;
        *(byte *)puVar20 = (char)*puVar20 + (byte)puVar20;
                    /* WARNING: Could not recover jumptable at 0x004286ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar66 = (char *)(*(code *)*puVar20)();
        return pcVar66;
      }
      goto code_r0x004286c8;
    }
    goto code_r0x0042873d;
  }
  puVar68 = puVar50 + (uint)bVar11 * -2 + 1;
  out(*puVar50,(short)pcVar27);
  puVar18 = puVar23;
  pbVar14 = pbVar34;
  if (!bVar81 && pbVar34 != (byte *)0x0) goto code_r0x0042870e;
  piVar57 = (int *)(UNRECOVERED_JUMPTABLE + -4);
  *(int **)(UNRECOVERED_JUMPTABLE + -4) = piVar24;
  UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + -0x4135;
  *puVar20 = (uint)(*puVar20 + (int)puVar20);
  cVar7 = (char)puVar20;
  *(char *)puVar20 = (char)*puVar20 + cVar7;
  *(char *)puVar20 = (char)*puVar20 + cVar7;
  *(char *)(puVar20 + -0x20000000) = (char)puVar20[-0x20000000] + cVar7;
  puVar20 = (uint *)((uint)puVar20 & *puVar20);
  bVar81 = false;
  puVar18 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | pcVar66[0x6e]);
  pbVar14 = (byte *)(CONCAT22((short)((uint)pbVar34 >> 0x10),
                              CONCAT11((char)((uint)pbVar34 >> 8) << 2,(char)pbVar34)) + -1);
  piVar24 = piVar57;
  pbVar34 = pbVar14;
  goto joined_r0x004286bf;
code_r0x0042810f:
  *puVar23 = *puVar23 ^ (uint)pbVar14;
  bVar11 = (byte)pbVar14 % 0;
  bVar10 = bVar11 % 0;
  puVar18 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar14 >> 0x10),
                                             CONCAT11(bVar11 / 0,bVar11)) >> 8),bVar10);
  pbVar34 = (byte *)CONCAT22(uVar35,CONCAT11(cVar7 << 4,(char)iVar32));
  *puVar18 = (uint)(*puVar18 + (int)puVar18);
  *(byte *)puVar18 = (char)*puVar18 + bVar10;
  *(byte *)puVar18 = (char)*puVar18 + bVar10;
  *(byte *)(puVar18 + -0x20000000) = (char)puVar18[-0x20000000] + bVar10;
  pbVar14 = (byte *)((uint)puVar18 & *puVar18);
  bVar81 = false;
  *(uint *)(puVar69 + 0x6e) = *(uint *)(puVar69 + 0x6e) | (uint)puVar23;
code_r0x0042812b:
  pbVar33 = pbVar34 + -1;
  if ((int)pbVar33 < 0) {
    puVar71 = puVar68 + (uint)bVar12 * -2 + 1;
    out(*puVar68,(short)pbVar26);
    puVar18 = puVar23;
    pbVar34 = pbVar33;
    if (!bVar81 && pbVar33 != (byte *)0x0) goto code_r0x004281a0;
    puVar44 = UNRECOVERED_JUMPTABLE_01 + -4;
    *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -4) = puVar62;
    UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + -0x4135;
    *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
    cVar7 = (char)pbVar14;
    *pbVar14 = *pbVar14 + cVar7;
    *pbVar14 = *pbVar14 + cVar7;
    pbVar14[-0x80000000] = pbVar14[-0x80000000] + cVar7;
    pbVar14 = (byte *)((uint)pbVar14 & 0xffffff00);
    bVar81 = false;
    puVar18 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | puVar69[0x6e]);
    pbVar34 = (byte *)(CONCAT22((short)((uint)pbVar33 >> 0x10),
                                CONCAT11((char)((uint)pbVar33 >> 8) << 2,(char)pbVar33)) + -1);
    puVar62 = puVar44;
    pbVar33 = pbVar34;
    goto joined_r0x00428151;
  }
  puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar12 * -2 + 1);
  out(*(undefined1 *)puVar68,(short)pbVar26);
  bVar80 = SBORROW4((int)pbVar33,1);
  pbVar34 = pbVar34 + -2;
  puVar70 = UNRECOVERED_JUMPTABLE_01;
  puVar68 = puVar71;
  puVar76 = puVar69;
  if ((int)pbVar34 < 0) {
code_r0x00428178:
    if (!bVar80) {
      *(byte *)puVar23 = (byte)*puVar23 ^ (byte)pbVar14;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -4) = pbVar14;
      *(uint **)(UNRECOVERED_JUMPTABLE_01 + -8) = puVar23;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -0xc) = pbVar26;
      *(byte **)(UNRECOVERED_JUMPTABLE_01 + -0x10) = pbVar34;
      *(code **)(UNRECOVERED_JUMPTABLE_01 + -0x14) = UNRECOVERED_JUMPTABLE_01;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -0x18) = puVar62;
      *(undefined4 **)(UNRECOVERED_JUMPTABLE_01 + -0x1c) = puVar68;
      *(undefined1 **)(UNRECOVERED_JUMPTABLE_01 + -0x20) = puVar69;
      *pbVar14 = *pbVar14 + (byte)pbVar14;
                    /* WARNING: Could not recover jumptable at 0x00428180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar66 = (char *)(**(code **)pbVar14)();
      return pcVar66;
    }
    goto code_r0x0042815a;
  }
code_r0x004281cf:
  while( true ) {
    cVar7 = (char)((uint)pbVar34 >> 8);
    uVar78 = (undefined2)((uint)pbVar34 >> 0x10);
    uVar6 = SUB41(pbVar34,0);
    pbVar34 = (byte *)CONCAT22(uVar78,CONCAT11(cVar7 * '\x02',uVar6));
    *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
    bVar11 = (byte)pbVar14;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    pbVar14[-0x80000000] = pbVar14[-0x80000000] + bVar11;
    *pbVar14 = *pbVar14 - bVar11;
    *(uint *)(puVar76 + 0x6e) = *(uint *)(puVar76 + 0x6e) | (uint)puVar23;
    puVar63 = puVar62 + -1;
    puVar68 = puVar71 + (uint)bVar12 * -2 + 1;
    uVar79 = SUB42(pbVar26,0);
    out(*puVar71,uVar79);
    if (puVar63 != (undefined1 *)0x0) break;
    puVar47 = (undefined4 *)(puVar70 + -4);
    puVar45 = puVar70 + -4;
    *(undefined4 *)(puVar70 + -4) = 0;
    if (!SBORROW4((int)puVar62,1)) {
      bVar11 = bVar11 ^ (byte)*puVar23;
      pbVar14 = (byte *)CONCAT31((int3)((uint)pbVar14 >> 8),bVar11);
      *pbVar14 = bVar11;
      *pbVar14 = bVar11;
      pbVar34 = (byte *)CONCAT22(uVar78,CONCAT11(cVar7 << 3,uVar6));
      *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
code_r0x004281f7:
      cVar7 = (char)pbVar14;
      *pbVar14 = *pbVar14 + cVar7;
      *pbVar14 = *pbVar14 + cVar7;
      pbVar14[-0x80000000] = pbVar14[-0x80000000] + cVar7;
      *(int *)pbVar14 = *(int *)pbVar14 - (int)pbVar14;
      iVar13 = *(int *)(puVar76 + 0x6e);
      puVar48 = puVar45 + -4;
      *(byte **)(puVar45 + -4) = pbVar34;
      if (puVar23 == (uint *)0x0 && iVar13 == 0) {
        pbVar26 = pbVar26 + 1;
        puVar23 = (uint *)0x0;
      }
      else {
        puVar46 = (undefined4 *)(puVar45 + -3);
code_r0x00428210:
        cVar7 = (char)pbVar14;
        *pbVar14 = *pbVar14 + cVar7;
        *pbVar14 = *pbVar14 + cVar7;
        *pbVar14 = *pbVar14 + cVar7;
        *pbVar14 = *pbVar14 + cVar7;
        puVar48 = (undefined1 *)((int)puVar46 + -4);
        *(undefined4 *)((int)puVar46 + -4) = 0x42821d;
        pcVar66 = (char *)func_0x0042c49f();
        cVar7 = (char)pcVar66;
        *pcVar66 = *pcVar66 + cVar7;
        *pcVar66 = *pcVar66 + cVar7;
        *pcVar66 = *pcVar66 + cVar7;
        pbVar14 = (byte *)CONCAT31((int3)((uint)pcVar66 >> 8),cVar7 * '\x02');
        *extraout_EDX_03 = *extraout_EDX_03 - 0x26;
        *extraout_EDX_03 = *extraout_EDX_03 + 4;
        *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
        puVar63[(int)puVar68 * 2 + 0x70180042] =
             puVar63[(int)puVar68 * 2 + 0x70180042] + (char)((uint)pcVar66 >> 8);
        puVar23 = (uint *)(extraout_ECX_04 + 1);
        pbVar26 = extraout_EDX_03;
      }
      goto code_r0x00428237;
    }
    bVar11 = *pbVar34;
    *pbVar34 = *pbVar34 + (byte)puVar23;
    puVar69 = puVar76 + -1;
    puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar12 * -2 + 1);
    out(*(undefined1 *)puVar68,uVar79);
    puVar68 = puVar71 + (uint)bVar12 * -2 + 1;
    out(*puVar71,uVar79);
    if (puVar62 != (undefined1 *)((int)&iRam00000001 + 1)) {
code_r0x0042820d:
      puVar76 = (undefined1 *)*puVar47;
      puVar68 = (undefined4 *)puVar47[1];
      puVar63 = (undefined1 *)puVar47[2];
      pbVar34 = (byte *)puVar47[4];
      pbVar14 = (byte *)puVar47[7];
      puVar46 = puVar47 + 8;
      goto code_r0x00428210;
    }
    puVar47 = (undefined4 *)(puVar70 + -3);
    UNRECOVERED_JUMPTABLE_01 = (code *)(puVar70 + -3);
    puVar71 = puVar68 + (uint)bVar12 * -2 + 1;
    out(*puVar68,uVar79);
    if (!CARRY1(bVar11,(byte)puVar23) && puVar70 != (undefined1 *)((int)&iRam00000001 + 2))
    goto code_r0x0042820d;
    pbVar14 = pbVar14 + 1;
    puVar62 = (undefined1 *)0x0;
    puVar18 = puVar23;
code_r0x004281a0:
    *puVar18 = *puVar18 ^ (uint)pbVar14;
code_r0x004281a3:
    puVar49 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar45 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar48 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar50 = (undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4);
    *(undefined4 *)(UNRECOVERED_JUMPTABLE_01 + -4) = 0x68ff0000;
    bVar10 = (byte)pbVar14;
    *pbVar14 = *pbVar14 + bVar10;
    *puVar18 = *puVar18 + 1;
    *pbVar14 = *pbVar14 + bVar10;
    *pbVar14 = *pbVar14 + bVar10;
    *pbVar14 = *pbVar14 + bVar10;
    *pbVar14 = *pbVar14;
    pbVar33 = pbVar14 + 0x4f0b0027;
    bVar11 = *pbVar33;
    *pbVar33 = *pbVar33 + bVar10;
    puVar72 = (undefined4 *)((int)puVar71 + (uint)bVar12 * -2 + 1);
    uVar79 = SUB42(pbVar26,0);
    out(*(undefined1 *)puVar71,uVar79);
    puVar63 = puVar62 + -1;
    puVar68 = puVar72 + (uint)bVar12 * -2 + 1;
    out(*puVar72,uVar79);
    cVar7 = (char)pbVar34;
    puVar76 = puVar69;
    if (puVar63 != (undefined1 *)0x0) {
code_r0x00428233:
      bVar11 = *pbVar14;
      *pbVar14 = *pbVar14 + cVar7;
      bVar80 = (char)*pbVar14 < '\0';
      bVar81 = true;
      puVar23 = puVar18;
      if (SCARRY1(bVar11,cVar7)) goto code_r0x00428278;
      goto code_r0x00428237;
    }
    puVar63 = puVar62 + -2;
    puVar71 = puVar68 + (uint)bVar12 * -2 + 1;
    out(*puVar68,uVar79);
    if (CARRY1(bVar11,bVar10) || puVar63 == (undefined1 *)0x0) {
      pbVar26 = pbVar26 + 1;
      *(byte *)((int)puVar18 + (int)pbVar14) = *(byte *)((int)puVar18 + (int)pbVar14) + bVar10;
      *pbVar14 = *pbVar14 + bVar10;
      bVar11 = *pbVar14;
      puVar76 = puVar69 + (uint)bVar12 * -2 + 1;
      puVar68 = (undefined4 *)((int)puVar71 + (uint)bVar12 * -2 + 1);
      *puVar69 = *(undefined1 *)puVar71;
      if (bVar11 == 0) goto code_r0x00428233;
      goto code_r0x00428275;
    }
    puVar23 = (uint *)((int)puVar18 + -1);
    puVar68 = puVar71;
    if (puVar23 != (uint *)0x0 && puVar63 != (undefined1 *)0x0) goto code_r0x004281f7;
    *pbVar14 = *pbVar14 + (char)((uint)pbVar26 >> 8);
    pbVar34 = (byte *)CONCAT22((short)((uint)pbVar34 >> 0x10),
                               CONCAT11((char)((uint)pbVar34 >> 8) * '\x02',cVar7));
    puVar23 = puVar18;
    puVar70 = UNRECOVERED_JUMPTABLE_01 + -4;
    puVar62 = puVar63;
  }
  *(byte **)(puVar70 + -4) = pbVar14;
  *(uint **)(puVar70 + -8) = puVar23;
  *(byte **)(puVar70 + -0xc) = pbVar26;
  *(byte **)(puVar70 + -0x10) = pbVar34;
  *(undefined1 **)(puVar70 + -0x14) = puVar70;
  *(undefined1 **)(puVar70 + -0x18) = puVar63;
  *(undefined4 **)(puVar70 + -0x1c) = puVar68;
  puVar48 = puVar70 + -0x20;
  *(undefined1 **)(puVar70 + -0x20) = puVar76;
code_r0x00428237:
  cVar7 = (char)((uint)pbVar14 >> 8);
  (pbVar34 + 0x40)[(int)puVar63] = (pbVar34 + 0x40)[(int)puVar63] + cVar7;
  (pbVar34 + 0x5e980040)[(int)puVar63] = (pbVar34 + 0x5e980040)[(int)puVar63] + (char)puVar23;
  puVar63[(int)puVar76 * 4 + 0x58b80040] = puVar63[(int)puVar76 * 4 + 0x58b80040] + (char)pbVar14;
  pbVar14[0x100040bc] = pbVar14[0x100040bc] + cVar7;
  uVar17 = (uint)pbVar14 | *(uint *)((int)puVar23 + 2);
  cVar7 = (char)uVar17;
  pcVar66 = (char *)CONCAT22((short)(uVar17 >> 0x10),CONCAT11(0x49,cVar7));
  *pcVar66 = *pcVar66 + cVar7;
  uVar21 = (undefined3)((uint)pcVar66 >> 8);
  bVar10 = cVar7 + (char)((uint)(puVar23 + 1) >> 8);
  pbVar34[(int)puVar23 + 5] = pbVar34[(int)puVar23 + 5] + (char)((uint)((int)puVar23 + 5) >> 8);
  pbVar34[(int)((int)puVar23 + 6)] = pbVar34[(int)((int)puVar23 + 6)] + 0x49;
  pcVar66 = (char *)(CONCAT31(uVar21,bVar10) + -0x37ffbd45);
  *pcVar66 = *pcVar66 + (char)pbVar26;
  LOCK();
  bVar11 = *(byte *)((int)puVar23 + 7);
  *(byte *)((int)puVar23 + 7) = bVar10;
  UNLOCK();
  puVar49 = puVar48 + -4;
  *(undefined4 *)(puVar48 + -4) = 0x428275;
  pbVar14 = (byte *)func_0x3c42c3fb(CONCAT31(uVar21,bVar11));
  puVar18 = extraout_ECX_05;
  pbVar26 = extraout_EDX_04;
code_r0x00428275:
  bVar81 = false;
  bVar80 = (int)(*puVar18 & (uint)pbVar14) < 0;
  puVar50 = (undefined4 *)puVar49;
code_r0x00428278:
  pbVar33 = pbVar26;
  if (bVar81 == bVar80) {
    *pbVar14 = *pbVar14 + (char)((uint)pbVar26 >> 8);
    uVar21 = (undefined3)((uint)pbVar14 >> 8);
    cVar7 = (char)pbVar26;
    iVar13 = CONCAT31(uVar21,(char)pbVar14 + cVar7);
    pcVar66 = (char *)(iVar13 + -0x4b);
    *pcVar66 = *pcVar66 + cVar7;
    pcVar66 = (char *)(iVar13 + -0x27ffbe7b);
    *pcVar66 = *pcVar66 + cVar7 + '\x01';
    *puVar76 = *(undefined1 *)((int)puVar68 + -1);
    *(code **)((int)puVar18 + 2) = TWinControl_virtual_20 + *(int *)((int)puVar18 + 2);
    uVar6 = in(99);
    pcVar66 = (char *)CONCAT31(uVar21,uVar6);
    *pcVar66 = *pcVar66 + (char)pbVar34;
    pbVar14 = (byte *)(*(int *)((int)puVar18 + 3) * -0x2c);
    puVar50 = (undefined4 *)0xbd400042;
    pbVar33 = pbVar26 + 2;
    pcVar66 = (char *)((int)(puVar76 + (uint)bVar12 * -2 + 1) * 4 + 0x6ac00042);
    *pcVar66 = *pcVar66 + (char)pbVar33;
    pbVar14[0x6a] = pbVar14[0x6a] + (char)((uint)(puVar18 + 1) >> 8);
    pbVar34 = (byte *)((int)puVar18 + 5);
    bVar12 = *pbVar14;
    bVar11 = (byte)((uint)pbVar34 >> 8);
    *pbVar14 = *pbVar14 + bVar11;
    if (CARRY1(bVar12,bVar11)) {
      pbVar33 = pbVar26 + 3;
      *pbVar14 = *pbVar14 + (char)((uint)pbVar33 >> 8);
    }
    else {
      *(int *)pbVar34 = *(int *)pbVar34 + 0x58;
      LOCK();
      bVar12 = *pbVar34;
      *pbVar34 = (byte)pbVar14;
      UNLOCK();
      pbVar14 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar14 >> 0x10),
                                                 CONCAT11((char)((uint)pbVar14 >> 8) +
                                                          (char)((uint)pbVar33 >> 8),(byte)pbVar14))
                                       >> 8),bVar12);
    }
  }
  *pbVar14 = *pbVar14 + (char)pbVar33;
  pcVar66 = (char *)(CONCAT31((int3)((uint)pbVar14 >> 8),0x11) + 0xc0042be);
  *pcVar66 = *pcVar66 + '\x11';
  *puVar50 = puVar50 + 1;
  puVar50[-1] = pbVar33 + 1;
  out(*(undefined1 *)*puVar50,(short)puVar50[4]);
  puVar50[7] = puVar50[4];
  pcVar27 = (char *)puVar50[7];
  puVar69 = (undefined1 *)puVar50[8];
  pcVar15 = (char *)puVar50[0xb];
  pbVar34 = (byte *)puVar50[0xc];
  pbVar26 = (byte *)puVar50[0xd];
  pbVar14 = (byte *)puVar50[0xe];
  pcVar66 = puVar69 + 1;
  uVar79 = SUB42(pbVar34,0);
  out(*puVar69,uVar79);
  bVar12 = *pbVar34;
  *pbVar34 = *pbVar34 + 0x30;
  bVar11 = (byte)pbVar14;
  if (bVar12 < 0xd0 && *pbVar34 != 0) {
    *pbVar26 = *pbVar26 + (char)((uint)pbVar26 >> 8);
    bVar12 = *pbVar14;
    bVar22 = (byte)pbVar26;
    *pbVar14 = *pbVar14 + bVar22;
    bVar10 = *pbVar14;
    puVar51 = (undefined1 *)((int)puVar50 + 0x39);
    puVar52 = (undefined1 *)((int)puVar50 + 0x39);
    *(char **)((int)puVar50 + 0x39) = pcVar15;
    if (bVar10 == 0) {
      *pcVar15 = *pcVar15 + bVar22;
      *pcVar27 = *pcVar27 + bVar11;
      goto code_r0x0042836c;
    }
    sVar29 = 0;
    if (pcVar15 + 1 != (char *)0x0) {
      cVar7 = in(uVar79);
      *pcVar27 = cVar7;
      if (CARRY1(bVar12,bVar22)) {
        *pbVar14 = *pbVar14 + (char)((uint)(pcVar15 + 1) >> 8);
        pbVar14 = pbVar14 + 1;
        *pbVar14 = *pbVar14 + (char)pbVar14;
        *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      out(*pcVar66,uVar79);
      uVar25 = in(uVar79);
      *(undefined4 *)(pcVar27 + 1) = uVar25;
      out(puVar69[2],uVar79);
      goto code_r0x00428330;
    }
  }
  else {
    *pbVar14 = *pbVar14 + bVar11;
    pbVar14[-0x80000000] = pbVar14[-0x80000000] + bVar11;
    pbVar14 = (byte *)CONCAT31((int3)((uint)pbVar14 >> 8),bVar11 | *pbVar14);
code_r0x00428330:
    bVar11 = (byte)pbVar14;
    *pbVar26 = *pbVar26 ^ bVar11;
    pbVar26[1] = pbVar26[1] + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14;
    pbVar14 = pbVar14 + 0x4307000a;
    bVar12 = *pbVar14;
    *pbVar14 = *pbVar14 + bVar11;
    puVar23 = puRamec00416b;
    pbVar26 = pbRamec004167;
    pbVar34 = pbRamec004163;
    uVar25 = uRamec00415f;
    pcVar66 = pcRamec004153;
    pcVar27 = pcRamec00414f;
    if (SCARRY1(bVar12,bVar11)) goto code_r0x004283c2;
    *(char **)pbRamec004167 = (char *)(*(int *)pbRamec004167 + (int)puRamec00416b);
    pcVar15 = (char *)(uint)CONCAT11((char)((uint)uVar25 >> 8) * '\x02',(char)uVar25);
    cVar7 = (char)puVar23;
    *(char *)puVar23 = (char)*puVar23 + cVar7;
    *(char *)puVar23 = (char)*puVar23 + cVar7;
    *(char *)puVar23 = (char)*puVar23 + cVar7;
    pbVar14 = (byte *)((uint)puVar23 | *puVar23);
    puVar51 = (undefined1 *)0x10046;
code_r0x0042836c:
    sVar29 = (short)pcVar15 + 1;
    puVar52 = puVar51 + -4;
    *(undefined4 *)(puVar51 + -4) = 0x656b6365;
    pbVar14 = (byte *)((uint)pbVar14 ^ 0x95);
    pbVar26 = pbVar26 + 1;
    *pbVar14 = *pbVar14 + (char)pbVar26;
  }
  pbVar26[0x41] = pbVar26[0x41] + (char)pbVar34;
  pbVar26[(int)pbVar34 * 2] = pbVar26[(int)pbVar34 * 2] + (char)sVar29;
  *pbVar14 = *pbVar14 + (char)pbVar14;
  *pbVar14 = *pbVar14 + (char)pbVar14;
  pbVar33 = pbVar14 + 0x6f6c6f43;
  *pbVar33 = *pbVar33 + (char)pbVar33 + ((byte *)0x909390bc < pbVar14);
  pcVar67 = (char *)*(undefined6 *)pbVar33;
  bVar12 = (byte)*(undefined6 *)pbVar33;
  pcVar27[-0x78dbffbf] = pcVar27[-0x78dbffbf] + bVar12;
  *pcVar67 = *pcVar67 + bVar12;
  *pcVar67 = *pcVar67 + bVar12;
  *pcVar67 = *pcVar67;
  pcVar15 = pcVar67 + 0x4305000d;
  *pcVar15 = *pcVar15 + bVar12;
  if (*pcVar15 == '\0') {
    *pcVar67 = *pcVar67 + bVar12;
    *(int *)(pcVar67 + -0x6bffbeb0) = *(int *)(pcVar67 + -0x6bffbeb0) + -1;
    pcRam44004194 = pcVar67;
    *pcVar67 = *pcVar67 + bVar12;
    *pcVar67 = *pcVar67 + bVar12;
    *pcVar67 = *pcVar67;
    pbVar14 = (byte *)(pcVar67 + 0x46040011);
    bVar11 = *pbVar14;
    *pbVar14 = *pbVar14 + bVar12;
    out(*(undefined4 *)pcVar66,(short)pbVar34);
    out(pcVar66[4],(short)pbVar34);
    *pcVar67 = *pcVar67 + bVar12 + CARRY1(bVar11,bVar12);
    pbVar14 = (byte *)((uint)pcVar67 & 0xffffff51);
    pbVar26 = pbVar26 + 4;
    bVar11 = (byte)pbVar14;
    *pbVar26 = *pbVar26 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar14 = *pbVar14 + bVar11;
    *pbVar26 = *pbVar26;
    bVar12 = *pbVar14;
    *pbVar14 = *pbVar14 + bVar11;
    UNRECOVERED_JUMPTABLE = pcRam440041ac;
    puVar23 = puRam440041a8;
    UNRECOVERED_JUMPTABLE_01 = pcRam440041a4;
    puVar18 = puRam440041a0;
    piVar24 = piRam44004198;
    pcVar15 = pcRam44004194;
    cVar7 = bVar11 + *pbVar14 + CARRY1(bVar12,bVar11);
    pcVar67 = (char *)CONCAT31((int3)((uint)pbVar14 >> 8),cVar7);
    uVar17 = (uint)pbVar34 | *(uint *)(pcVar67 + 0x61);
    uVar79 = (undefined2)uVar17;
    out(pcVar66[5],uVar79);
    if (uVar17 != 0) {
      out(*(undefined4 *)(pcVar66 + 6),uVar79);
      cVar8 = in(uVar79);
      *pcVar27 = cVar8;
      out(*(undefined4 *)(pcVar66 + 10),uVar79);
      *pcVar67 = *pcVar67 + cVar7;
      *pcVar67 = '\0';
      pcRam44004190 = *(code **)pcVar67;
      LOCK();
      piVar24 = *(int **)pbVar26;
      *(char **)pbVar26 = pcVar67;
      UNLOCK();
      *piVar24 = (int)(*piVar24 + (int)piVar24);
      bVar11 = (byte)piVar24;
      *(byte *)piVar24 = (char)*piVar24 + bVar11;
      *(byte *)piVar24 = (char)*piVar24 + bVar11;
      pbVar14 = (byte *)((int)piVar24 + 1);
      bVar12 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar11;
      pcVar27 = (char *)((int)piVar24 + (uint)CARRY1(bVar12,bVar11) + *piVar24);
      uVar17 = uVar17 | *(uint *)(pcVar27 + 0x61);
      out(pcVar66[0xe],(short)uVar17);
      if (uVar17 != 0) {
        uVar19 = (uint)pcVar27 ^ *(uint *)((int)pcVar27 * 2 + 0x10);
        pcVar66 = (char *)(uVar19 + 1);
        *pbVar26 = *pbVar26 + (char)((ushort)sVar29 >> 8) * '\b';
        *pcVar66 = *pcVar66 + (char)pcVar66;
                    /* WARNING: Could not recover jumptable at 0x0042848f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar66 = (char *)(**(code **)((int)&puRam00010042 + uVar17 * 2 + uVar19))();
        return pcVar66;
      }
      puRam4400418c = (undefined1 *)CONCAT22(puRam4400418c._2_2_,in_CS);
      out(*puRam4400418c,(short)pcRam4400419c);
      UNRECOVERED_JUMPTABLE = pcRam440041a4;
      puVar23 = puRam440041a0;
      pcRam44004188 = pcVar27;
code_r0x00428522:
      LOCK();
      uVar17 = *puVar23;
      *puVar23 = (uint)UNRECOVERED_JUMPTABLE;
      UNLOCK();
      bVar11 = (byte)uVar17;
      bVar12 = bVar11 % 0x87;
      pcVar66 = (char *)CONCAT31((int3)(CONCAT22((short)(uVar17 >> 0x10),
                                                 CONCAT11(bVar11 / 0x87,bVar11)) >> 8),bVar12);
      *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) + bVar12;
      *pcVar66 = *pcVar66 + bVar12;
      *pcVar66 = *pcVar66 + bVar12;
      *pcVar66 = *pcVar66 + bVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bRam00000000 = bRam00000000 + (char)pbVar26;
    puVar68 = (undefined4 *)0x440041b0;
    bVar11 = (byte)pcRam440041a4;
    pcRam44004190 = (code *)pcVar67;
    *(char *)((int)pcRam440041ac * 2) = *(char *)((int)pcRam440041ac * 2) + bVar11;
    bVar11 = bVar11 | (byte)UNRECOVERED_JUMPTABLE[0x61];
    pcVar27 = (char *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),bVar11);
    pcVar66 = pcVar15 + 1;
    uVar79 = SUB42(pcVar27,0);
    out(*pcVar15,uVar79);
    bVar12 = (byte)UNRECOVERED_JUMPTABLE;
    if (bVar11 != 0) {
      out(*(undefined4 *)pcVar66,uVar79);
      out(pcVar15[5],uVar79);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
                    /* WARNING: Could not recover jumptable at 0x004284b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar66 = (char *)(*UNRECOVERED_JUMPTABLE)();
      return pcVar66;
    }
    bVar81 = false;
    bVar80 = false;
    *(uint *)(UNRECOVERED_JUMPTABLE + 0x6f) =
         *(uint *)(UNRECOVERED_JUMPTABLE + 0x6f) | (uint)pcVar27;
    while (!bVar80) {
      out(*pcVar66,uVar79);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12 + bVar81);
      piVar24 = (int *)*puVar68;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
      *(code **)((int)puVar68 + 1) = UNRECOVERED_JUMPTABLE;
      puVar23 = (uint *)((int)puVar23 + 1);
      UNRECOVERED_JUMPTABLE[(int)pcVar27 * 2 + 0x41] =
           (code)((char)UNRECOVERED_JUMPTABLE[(int)pcVar27 * 2 + 0x41] + (char)puVar18);
      UNRECOVERED_JUMPTABLE[-0x80000000] = (code)((char)UNRECOVERED_JUMPTABLE[-0x80000000] + bVar12)
      ;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)puVar23);
      cVar2 = *UNRECOVERED_JUMPTABLE;
      *(uint **)((int)puVar68 + 1) = puVar18;
      *(undefined4 *)((int)puVar68 + -3) = 0x6948776f;
      out(pcVar66[1],uVar79);
      if (cVar2 != (code)0x0) {
        *(byte *)puVar23 = *(byte *)puVar23 ^ bVar12;
        *(int *)((int)puVar68 + -7) = (int)puVar68 + -3;
        goto code_r0x00428522;
      }
      pcVar67[0x41] = (char)puVar23;
      *(byte *)puVar23 = *(byte *)puVar23 + bVar12;
      pcVar15 = pcVar66 + 2;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
      pcVar30 = UNRECOVERED_JUMPTABLE + 0x50090016;
      bVar81 = CARRY1((byte)*pcVar30,bVar12);
      bVar80 = SCARRY1((char)*pcVar30,bVar12);
      *pcVar30 = (code)((char)*pcVar30 + bVar12);
      pcVar66 = pcVar66 + 6;
      out(*(undefined4 *)pcVar15,uVar79);
      puVar68 = (undefined4 *)((int)puVar68 + -3);
    }
    pcVar67[0x41] = (pcVar67[0x41] - (char)puVar23) - bVar81;
    bVar11 = 0;
    *(byte *)puVar23 = (byte)*puVar23 + bVar12;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
    *(byte *)puVar23 = (byte)*puVar23;
    cVar2 = *UNRECOVERED_JUMPTABLE;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar12);
    iVar13 = CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),
                      (bVar12 - (char)*UNRECOVERED_JUMPTABLE) - CARRY1((byte)cVar2,bVar12));
    uVar78 = *(undefined2 *)puVar68;
    *puVar68 = pcVar66;
    iVar73 = *(int *)((int)puVar18 + 0x69) * 0x6c656c62;
    pcVar15 = (char *)(iVar13 + 1);
    *(char *)(iVar13 + -0x6700ffff) = *(char *)(iVar13 + -0x6700ffff) + (char)puVar18;
    cVar7 = (char)pcVar15;
    *pcVar15 = *pcVar15 + cVar7;
    *puVar23 = *puVar23 + 1;
    *pcVar15 = *pcVar15 + cVar7;
    *pcVar15 = *pcVar15 + cVar7;
    *pcVar15 = *pcVar15 + cVar7;
    *pcVar15 = *pcVar15;
    *(char *)(iVar13 + 0x4f07001c) = *(char *)(iVar13 + 0x4f07001c) + cVar7;
    out(*(undefined1 *)(iVar73 + 1),uVar79);
    pbVar14 = (byte *)((int)puVar18 + 1);
    pcVar66 = pcVar67 + 2;
    cVar7 = in(uVar79);
    pcVar67[1] = cVar7;
    cVar7 = cRama0ff0000;
    puVar20 = (uint *)CONCAT31((int3)((uint)pcVar15 >> 8),cRama0ff0000);
    *(char *)puVar20 = (char)*puVar20 + cRama0ff0000;
    *puVar23 = *puVar23 + 1;
    *(char *)puVar20 = (char)*puVar20 + cVar7;
    *(char *)puVar20 = (char)*puVar20 + cVar7;
    *(char *)puVar20 = (char)*puVar20 + cVar7;
    *(char *)puVar20 = (char)*puVar20;
    *(char *)(puVar20 + 0x13c28007) = (char)puVar20[0x13c28007] + cVar7;
    out(*(undefined1 *)(iVar73 + 2),uVar79);
    puVar53 = (undefined1 *)(puVar18[0x1b] * 0x413260);
    pbVar14 = (byte *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                               CONCAT11((char)((uint)pbVar14 >> 8) * '\x02',(char)pbVar14));
    while( true ) {
      cVar7 = (char)((uint)pbVar14 >> 8);
      uVar35 = (undefined2)((uint)pbVar14 >> 0x10);
      uVar6 = SUB41(pbVar14,0);
      pbVar14 = (byte *)CONCAT22(uVar35,CONCAT11(cVar7 * '\x02',uVar6));
      *puVar20 = (uint)(*puVar20 + (int)puVar20);
      bVar12 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      puVar18 = puVar20 + -0x20000000;
      uVar17 = *puVar18;
      *(byte *)puVar18 = (byte)*puVar18 + bVar12;
      puVar18 = (uint *)(uint)CARRY1((byte)uVar17,bVar12);
      bVar81 = puVar20 < (uint *)0x6e4f0a00;
      puVar3 = puVar20 + -0x1b93c280;
      puVar20 = (uint *)((int)puVar3 - (int)puVar18);
      UNRECOVERED_JUMPTABLE = (code *)(puVar53 + 1);
      puVar54 = puVar53 + 1;
      if (bVar81 || puVar3 < puVar18) break;
      UNRECOVERED_JUMPTABLE = (code *)(puVar53 + 2);
      puVar53 = puVar53 + 2;
      puVar71 = (undefined4 *)(iVar73 + 3);
      if (!SCARRY4((int)puVar54,1)) goto code_r0x004285f1;
      puVar23 = (uint *)CONCAT31((int3)((uint)puVar23 >> 8),(byte)puVar23 | pcVar67[0x70]);
    }
    *(char *)puVar20 = (char)*puVar20;
    puVar18 = puVar20 + 0x13c1c008;
    bVar81 = CARRY1((byte)*puVar18,(byte)puVar20);
    *(byte *)puVar18 = (byte)*puVar18 + (byte)puVar20;
    out(*(undefined1 *)(iVar73 + 3),uVar79);
    piVar24 = (int *)((int)piVar24 + 1);
    puVar68 = (undefined4 *)(iVar73 + 5);
    out(*(undefined1 *)(iVar73 + 4),uVar79);
    if (piVar24 != (int *)0x0) {
      if (!bVar81) {
        pcVar66 = pcVar67 + 3;
        puVar68 = (undefined4 *)(iVar73 + 6);
        pcVar15 = (char *)((int)puVar20 + 1);
        cVar8 = (char)pcVar15;
        puVar20 = (uint *)CONCAT22((short)((uint)pcVar15 >> 0x10),
                                   CONCAT11((char)((uint)pcVar15 >> 8) +
                                            (char)((uint)UNRECOVERED_JUMPTABLE_01 >> 8),cVar8));
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        puVar56 = puVar53 + -3;
        *(undefined1 **)(puVar53 + -3) = puVar53 + 1;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *puVar23 = *puVar23 + 1;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20 + cVar8;
        *(char *)puVar20 = (char)*puVar20;
        goto code_r0x00428671;
      }
code_r0x004286c8:
      pcVar66 = (char *)CONCAT22((short)((uint)puVar20 >> 0x10),
                                 CONCAT11((char)((uint)puVar20 >> 8) * '\x02',(char)puVar20));
      *pcVar66 = *pcVar66 + (char)puVar20;
                    /* WARNING: Could not recover jumptable at 0x004286cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pcVar66 = (char *)(*UNRECOVERED_JUMPTABLE)();
      return pcVar66;
    }
    UNRECOVERED_JUMPTABLE = (code *)(puVar53 + 1);
    piVar24 = (int *)0x0;
    puVar18 = puVar23;
    pbVar34 = (byte *)0x0;
joined_r0x004286bf:
    if (-1 < (int)pbVar34) goto code_r0x00428711;
    if (bVar81) {
      pcVar66 = pcVar66 + -1;
      goto code_r0x00428711;
    }
    *(char *)puVar20 = (char)*puVar20 + (char)puVar20;
    *(uint *)(UNRECOVERED_JUMPTABLE + -4) = *puVar20;
    puVar23 = puVar18;
    puVar69 = UNRECOVERED_JUMPTABLE + -4;
code_r0x0042873d:
    do {
      cVar7 = (char)((uint)pbVar14 >> 8);
      uVar78 = (undefined2)((uint)pbVar14 >> 0x10);
      uVar6 = SUB41(pbVar14,0);
      pbVar14 = (byte *)CONCAT22(uVar78,CONCAT11(cVar7 * '\x02',uVar6));
      *puVar20 = (uint)(*puVar20 + (int)puVar20);
      bVar12 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      puVar18 = puVar20 + -0x20000000;
      uVar17 = *puVar18;
      *(byte *)puVar18 = (byte)*puVar18 + bVar12;
      bVar9 = 9 < (bVar12 & 0xf) | bVar9;
      uVar21 = (undefined3)((uint)puVar20 >> 8);
      bVar12 = bVar12 + bVar9 * '\x06' + (0x99 < bVar12 || CARRY1((byte)uVar17,bVar12)) * '`';
      puVar20 = (uint *)CONCAT31(uVar21,bVar12);
      bVar10 = (byte)puVar23;
      *(byte *)puVar23 = (byte)*puVar23 + bVar10;
      pcVar15 = pcVar66 + -1;
      puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar11 * -2 + 1);
      uVar79 = SUB42(pcVar27,0);
      out(*(undefined1 *)puVar68,uVar79);
      piVar64 = (int *)((int)piVar24 + -1);
      puVar68 = puVar71 + (uint)bVar11 * -2 + 1;
      out(*puVar71,uVar79);
      if (piVar64 != (int *)0x0) {
        puVar59 = (undefined4 *)(*(int *)((int)puVar23 + 0x62) * 0x656c);
        piVar24 = piVar64;
code_r0x004287ce:
        cVar7 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        piVar64 = (int *)((int)puVar59 + -4);
        *(int **)((int)puVar59 + -4) = piVar24;
        puVar59 = (undefined4 *)((int)puVar59 + -0x428c);
code_r0x004287d8:
        cVar7 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        pcVar66 = pcVar15;
code_r0x004287de:
        *(char *)puVar20 = (char)*puVar20 + (char)puVar20;
        pcVar27 = pcVar27 + 1;
        *(char *)puVar20 = (char)*puVar20 + (char)((uint)pbVar14 >> 8);
        *puVar20 = (uint)(*puVar20 + (int)puVar20);
        pcVar67 = (char *)CONCAT22((short)((uint)puVar20 >> 0x10),
                                   CONCAT11((char)((uint)puVar20 >> 8) * '\x02',(char)puVar20));
        puVar71 = puVar59;
code_r0x004287ed:
        pcVar15 = (char *)((uint)pcVar67 ^ 0x70180041);
        puVar23 = (uint *)((int)puVar23 + 1);
        (pbVar14 + 0x40)[(int)piVar64] = (pbVar14 + 0x40)[(int)piVar64] + (char)((uint)pcVar67 >> 8)
        ;
        (pbVar14 + -0x3e87ffc0)[(int)piVar64] =
             (pbVar14 + -0x3e87ffc0)[(int)piVar64] + (char)puVar23;
        pcVar27 = pcVar27 + 1;
        *(char *)(piVar64 + (int)(pcVar66 + 0x162e0010)) =
             (char)piVar64[(int)(pcVar66 + 0x162e0010)] + (char)pcVar15;
code_r0x00428806:
        pcVar15[0x100040bc] = pcVar15[0x100040bc] + (char)((uint)pcVar15 >> 8);
        uVar17 = (uint)pcVar15 | *(uint *)((int)puVar23 + 1);
        cVar7 = (char)uVar17;
        puVar20 = (uint *)CONCAT22((short)(uVar17 >> 0x10),CONCAT11(0x49,cVar7));
        pbVar26 = (byte *)((int)puVar23 + 2);
        *(char *)puVar20 = (char)*puVar20 + cVar7;
code_r0x00428816:
        pcVar15 = (char *)CONCAT31((int3)((uint)puVar20 >> 8),
                                   (char)puVar20 + (char)((uint)(pbVar26 + 1) >> 8));
        piVar64 = (int *)((int)piVar64 + -1);
        puVar23 = (uint *)(pbVar26 + 2);
code_r0x0042881b:
        pbVar14[(int)puVar23] = pbVar14[(int)puVar23] + (char)((uint)puVar23 >> 8);
        cVar7 = (char)((uint)pcVar15 >> 8);
        pbVar14[(int)((int)puVar23 + 1)] = pbVar14[(int)((int)puVar23 + 1)] + cVar7;
        pcVar67 = (char *)((int)pcVar15 * 9 + -0x7937ffbe);
        *pcVar67 = *pcVar67 + cVar7;
        pbVar34 = (byte *)((int)puVar23 + 3);
        uVar21 = (undefined3)((uint)pcVar15 >> 8);
        LOCK();
        bVar12 = *pbVar34;
        *pbVar34 = (char)pcVar15 + (char)((uint)pbVar34 >> 8);
        pcVar15 = (char *)CONCAT31(uVar21,bVar12);
        UNLOCK();
        cVar8 = (char)((uint)pbVar14 >> 8);
        pcVar15[(int)(puVar23 + 1) * 2 + 0x41] = pcVar15[(int)(puVar23 + 1) * 2 + 0x41] + cVar8;
        cVar7 = (char)((uint)pcVar27 >> 8);
        *pcVar15 = *pcVar15 + cVar7;
        pcVar67 = (char *)CONCAT31(uVar21,bVar12 + (char)pcVar27);
        *pcVar67 = *pcVar67 + cVar7;
        *(code **)pcVar27 = TWinControl_virtual_17;
        pcVar15 = (char *)((int)piVar64 + (int)pcVar67 * 4 + 0x63e40041);
        *pcVar15 = *pcVar15 + cVar8;
        bVar11 = (byte)pbVar14;
        *pcVar67 = *pcVar67 + bVar11;
        pcVar15 = (char *)((uint)*(undefined6 *)pcVar27 & 0xffffff6a);
        puVar18 = puVar23 + 2;
        *pcVar15 = *pcVar15 + cVar8;
        *pcVar27 = -0x40;
        *(undefined4 *)((int)puVar71 + -4) = 0x41;
        bVar12 = (byte)pcVar15 + bVar11;
        pcVar67 = (char *)CONCAT31((int3)((uint)pcVar15 >> 8),bVar12);
        *pcVar27 = '(';
        if (!CARRY1((byte)pcVar15,bVar11)) {
          *puVar18 = *puVar18 + 0x58;
          LOCK();
          *(byte *)puVar18 = bVar12;
          UNLOCK();
          return *(char **)((int)puVar71 + -4);
        }
        *(char *)((int)puVar68 + -1) = *(char *)((int)puVar68 + -1) + (char)puVar18;
        *(undefined1 **)((int)puVar71 + -8) = (undefined1 *)((int)puVar71 + -4);
        pbVar34 = pbVar14 + 1;
        *pcVar67 = *pcVar67 + bVar12;
        pcVar67[0x70180042] = pcVar67[0x70180042] + (char)puVar18;
        cVar7 = (char)((uint)pcVar15 >> 8);
        (pbVar14 + 0x41)[(int)piVar64] = (pbVar14 + 0x41)[(int)piVar64] + cVar7;
        (pbVar14 + -0x3e87ffbf)[(int)piVar64] =
             (pbVar14 + -0x3e87ffbf)[(int)piVar64] + (char)puVar23 + '\t';
        pcVar27 = pcVar27 + 2;
        *(byte *)(piVar64 + (int)(pcVar66 + 0x162e0010)) =
             (char)piVar64[(int)(pcVar66 + 0x162e0010)] + bVar12;
        pcVar67[0x100040bc] = pcVar67[0x100040bc] + cVar7;
        uVar17 = (uint)pcVar67 | *(uint *)((int)puVar23 + 10);
        cVar7 = (char)uVar17;
        pcVar66 = (char *)CONCAT22((short)(uVar17 >> 0x10),CONCAT11(0x49,cVar7));
        *pcVar66 = *pcVar66 + cVar7;
        uVar21 = (undefined3)((uint)pcVar66 >> 8);
        cVar7 = cVar7 + (char)((uint)(puVar23 + 3) >> 8);
        pbVar34[(int)puVar23 + 0xd] =
             pbVar34[(int)puVar23 + 0xd] + (char)((uint)((int)puVar23 + 0xd) >> 8);
        pbVar34[(int)((int)puVar23 + 0xe)] = pbVar34[(int)((int)puVar23 + 0xe)] + 0x49;
        pcVar66 = (char *)(CONCAT31(uVar21,cVar7) * 9 + -0x7937ffbe);
        *pcVar66 = *pcVar66 + 'I';
        puVar18 = puVar23 + 4;
        LOCK();
        uVar17 = *puVar18;
        *(char *)puVar18 = cVar7 + (char)((uint)puVar18 >> 8);
        pcVar66 = (char *)CONCAT31(uVar21,(byte)uVar17);
        UNLOCK();
        cVar8 = (char)((uint)pbVar34 >> 8);
        pcVar66[(int)((int)puVar23 + 0x11) * 2 + 0x41] =
             pcVar66[(int)((int)puVar23 + 0x11) * 2 + 0x41] + cVar8;
        cVar7 = (char)((uint)pcVar27 >> 8);
        *pcVar66 = *pcVar66 + cVar7;
        pcVar66 = (char *)CONCAT31(uVar21,(byte)uVar17 + (char)pcVar27);
        *pcVar66 = *pcVar66 + cVar7;
        *(code **)pcVar27 = TWinControl_virtual_17;
        *(char *)(piVar64 + (int)(pcVar66 + 0x18f90010)) =
             (char)piVar64[(int)(pcVar66 + 0x18f90010)] + cVar8;
        bVar11 = (byte)pbVar34;
        *pcVar66 = *pcVar66 + bVar11;
        pcVar66 = (char *)((uint)*(undefined6 *)pcVar27 & 0xffffff6a);
        pbVar14 = (byte *)((int)puVar23 + 0x15);
        *pcVar66 = *pcVar66 + cVar8;
        *pcVar27 = -0x40;
        *(undefined4 *)((int)puVar71 + -0xc) = 0x41;
        bVar12 = (byte)pcVar66 + bVar11;
        UNRECOVERED_JUMPTABLE_01 = (code *)CONCAT31((int3)((uint)pcVar66 >> 8),bVar12);
        *pcVar27 = '(';
        if (CARRY1((byte)pcVar66,bVar11)) {
          *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar12);
                    /* WARNING: Could not recover jumptable at 0x004289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pcVar66 = (char *)(*UNRECOVERED_JUMPTABLE_01)();
          return pcVar66;
        }
        *(int *)pbVar14 = *(int *)pbVar14 + 0x58;
        LOCK();
        *pbVar14 = bVar12;
        UNLOCK();
        return *(char **)((int)puVar71 + -0xc);
      }
      puVar60 = (undefined4 *)(puVar69 + -4);
      puVar58 = puVar69 + -4;
      *(undefined4 *)(puVar69 + -4) = 0;
      if (!SBORROW4((int)piVar24,1)) {
        bVar12 = bVar12 ^ (byte)*puVar23;
        puVar20 = (uint *)CONCAT31(uVar21,bVar12);
        *(byte *)puVar20 = bVar12;
        *(byte *)puVar20 = bVar12;
        pbVar14 = (byte *)CONCAT22(uVar78,CONCAT11(cVar7 << 3,uVar6));
        *puVar20 = (uint)(*puVar20 + (int)puVar20);
code_r0x00428765:
        cVar7 = (char)puVar20;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)puVar20 = (char)*puVar20 + cVar7;
        *(char *)(puVar20 + -0x20000000) = (char)puVar20[-0x20000000] + cVar7;
        *(char *)puVar20 = (char)*puVar20 - cVar7;
        uVar17 = (uint)puVar23 | *(uint *)(pcVar15 + 0x6e);
        puVar59 = (undefined4 *)(puVar58 + -4);
        *(byte **)(puVar58 + -4) = pbVar14;
        puVar23 = (uint *)0x0;
        if (uVar17 == 0) goto code_r0x004287d8;
        puVar59 = (undefined4 *)(puVar58 + -3);
code_r0x0042877c:
        uVar1 = (short)pbVar14 + (short)puVar68;
        puVar20 = (uint *)(uint)uVar1;
        puVar23 = (uint *)(uVar17 + iRam73694c54);
        uVar79 = SUB42(pcVar27,0);
        bVar12 = (byte)uVar1;
        if (puVar23 == (uint *)0x0) {
          cVar7 = in(uVar79);
          *pcVar15 = cVar7;
          *(char *)(in_GS_OFFSET + (int)puVar20) = *(char *)(in_GS_OFFSET + (int)puVar20) + bVar12;
          piVar24 = piVar64;
          pcVar15 = pcVar15 + (uint)bVar11 * -2 + 1;
          goto code_r0x004287ce;
        }
        out(*puVar68,uVar79);
        puVar68 = puVar68 + (uint)bVar11 * -2 + 1;
        pcVar66 = pcVar15;
        if ((int)puVar23 < 0) goto code_r0x004287de;
        cVar7 = in(uVar79);
        *pcVar15 = cVar7;
        *(int *)(in_GS_OFFSET + (int)puVar20) =
             (int)(*(int *)(in_GS_OFFSET + (int)puVar20) + (int)puVar20);
        *(byte *)puVar20 = (char)*puVar20 + bVar12;
        *pcVar27 = *pcVar27 + bVar12;
        *(byte *)puVar20 = (char)*puVar20 + bVar12;
        pbVar14 = (byte *)((int)puVar20 + 0xa004287);
        bVar81 = CARRY1(*pbVar14,bVar12);
        *pbVar14 = *pbVar14 + bVar12;
        cVar7 = in(uVar79);
        pcVar15[(uint)bVar11 * -2 + 1] = cVar7;
code_r0x004287a1:
        puVar68 = *(undefined4 **)((int)puVar59 + 4);
        pcVar27 = *(char **)((int)puVar59 + 0x14);
        puVar61 = (undefined4 *)((int)puVar59 + 0x20);
code_r0x004287a2:
        out(*(undefined1 *)puVar68,(short)pcVar27);
        pcVar66 = (char *)*puVar61;
        puVar68 = (undefined4 *)puVar61[1];
        piVar64 = (int *)puVar61[2];
        pbVar14 = (byte *)puVar61[4];
        pcVar27 = (char *)puVar61[5];
        puVar23 = (uint *)puVar61[6];
        pcVar15 = (char *)puVar61[7];
        puVar71 = puVar61 + 8;
        if (bVar81) {
          *pcVar15 = *pcVar15 + (char)pcVar27;
          goto code_r0x00428806;
        }
        pbVar34 = (byte *)(pcVar27 + 0x4f);
        bVar12 = *pbVar34;
        bVar11 = (byte)((uint)puVar23 >> 8);
        *pbVar34 = *pbVar34 + bVar11;
        puVar71 = puVar61 + 8;
        if (!CARRY1(bVar12,bVar11) && *pbVar34 != 0) goto code_r0x0042881b;
        if (CARRY1(bVar12,bVar11)) {
          pcVar15 = pcVar15 + -*(int *)(pcVar15 + in_FS_OFFSET);
          *(undefined2 *)pbVar14 = in_GS;
        }
        else if (*pbVar34 == 0) {
          lVar4 = (longlong)*(int *)(pcVar15 + 0x65) * 0x626c1364;
          bVar81 = (int)lVar4 != lVar4;
          pcVar66 = (char *)((int)lVar4 + -1);
          if (!bVar81 && pcVar66 != (char *)0x0) {
            puVar71 = puVar61 + 7;
            puVar61[7] = 0x428831;
            pcVar15 = (char *)func_0x3c42c9b7(pcVar15);
            if ((int)(*extraout_ECX_07 & (uint)pcVar15) < 0) {
              pbVar14[(int)extraout_ECX_07 * 8] =
                   pbVar14[(int)extraout_ECX_07 * 8] + (char)extraout_EDX_06 + '\x01';
              *pcVar15 = *pcVar15 + (char)extraout_ECX_07;
              *pcVar66 = *pcVar66 + (char)extraout_ECX_07;
              bVar12 = (byte)pcVar15;
              bVar81 = CARRY1(bRam2bbd1100,bVar12);
              bRam2bbd1100 = bRam2bbd1100 + bVar12;
              pcVar15[-0x364b000d] =
                   pcVar15[-0x364b000d] + (char)((uint)(extraout_EDX_06 + 2) >> 8) + bVar81;
              pcVar66 = (char *)CONCAT22((short)((uint)pcVar15 >> 0x10),
                                         CONCAT11((char)((uint)pcVar15 >> 8) * '\x02',bVar12));
              piVar65 = (int *)*piVar64;
              *pcVar66 = *pcVar66 + (char)((uint)extraout_ECX_07 >> 8);
              *piVar64 = (int)piVar65;
              cVar7 = '\x13';
              piVar24 = piVar64;
              do {
                piVar65 = piVar65 + -1;
                piVar24 = piVar24 + -1;
                *piVar24 = *piVar65;
                cVar7 = cVar7 + -1;
              } while ('\0' < cVar7);
              piVar64[-0x14] = (int)piVar64;
              return pcVar66;
            }
            puVar23 = (uint *)((int)extraout_ECX_07 + 1);
            pcVar27 = extraout_EDX_06;
            goto code_r0x0042881b;
          }
          if (bVar81) {
            pcVar15 = (char *)puVar61[8];
            puVar71 = puVar61 + 9;
            goto code_r0x00428806;
          }
          puVar71 = puVar61 + 8;
          if (pcVar66 != (char *)0x0) goto code_r0x0042881b;
          pcVar15 = (char *)puVar61[0x10];
          puVar68 = (undefined4 *)puVar61[0x11];
          piVar64 = (int *)puVar61[0x12];
          pbVar14 = (byte *)puVar61[0x14];
          pcVar27 = (char *)puVar61[0x15];
          puVar23 = (uint *)puVar61[0x16];
          pcVar66 = (char *)puVar61[0x17];
          puVar59 = puVar61 + 0x18;
          cVar7 = (char)pcVar66;
          *pcVar66 = *pcVar66 + cVar7;
          *pcVar66 = *pcVar66 + cVar7;
          *pcVar66 = *pcVar66 + cVar7;
          cVar7 = cVar7 + (char)puVar23;
          puVar20 = (uint *)CONCAT31((int3)((uint)pcVar66 >> 8),cVar7);
          *pcVar27 = cVar7;
          goto code_r0x004287d8;
        }
        pcVar67 = pcVar15 + 1;
        pcVar15[-0x3e] = pcVar15[-0x3e] + (char)((uint)pbVar14 >> 8);
        puVar71 = puVar61 + 8;
        goto code_r0x004287ed;
      }
      bVar12 = *pbVar14;
      *pbVar14 = *pbVar14 + bVar10;
      pcVar66 = pcVar66 + -2;
      puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar11 * -2 + 1);
      out(*(undefined1 *)puVar68,uVar79);
      puVar50 = puVar71 + (uint)bVar11 * -2 + 1;
      out(*puVar71,uVar79);
      if (piVar24 != (int *)((int)&iRam00000001 + 1)) {
code_r0x0042877b:
        pcVar15 = (char *)*puVar60;
        puVar68 = (undefined4 *)puVar60[1];
        piVar64 = (int *)puVar60[2];
        pbVar14 = (byte *)puVar60[4];
        pcVar27 = (char *)puVar60[5];
        uVar17 = puVar60[6];
        puVar59 = puVar60 + 8;
        goto code_r0x0042877c;
      }
      puVar60 = (undefined4 *)(puVar69 + -3);
      UNRECOVERED_JUMPTABLE = (code *)(puVar69 + -3);
      puVar68 = puVar50 + (uint)bVar11 * -2 + 1;
      out(*puVar50,uVar79);
      if (!CARRY1(bVar12,bVar10) && puVar69 != (undefined1 *)((int)&iRam00000001 + 2))
      goto code_r0x0042877b;
      puVar20 = (uint *)((int)puVar20 + 1);
      piVar24 = (int *)0x0;
      puVar18 = puVar23;
code_r0x0042870e:
      *puVar18 = *puVar18 ^ (uint)puVar20;
code_r0x00428711:
      puVar59 = (undefined4 *)(UNRECOVERED_JUMPTABLE + -4);
      puVar58 = UNRECOVERED_JUMPTABLE + -4;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + -4) = 0x68ff0000;
      bVar12 = (byte)puVar20;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *puVar18 = *puVar18 + 1;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(byte *)puVar20 = (char)*puVar20 + bVar12;
      *(char *)puVar20 = (char)*puVar20;
      pbVar34 = (byte *)((int)puVar20 + 0x4f0b0026);
      bVar81 = CARRY1(*pbVar34,bVar12);
      *pbVar34 = *pbVar34 + bVar12;
      puVar71 = (undefined4 *)((int)puVar68 + (uint)bVar11 * -2 + 1);
      uVar79 = SUB42(pcVar27,0);
      out(*(undefined1 *)puVar68,uVar79);
      puVar50 = puVar71 + (uint)bVar11 * -2 + 1;
      out(*puVar71,uVar79);
      if (piVar24 != &iRam00000001) goto code_r0x004287a1;
      piVar64 = (int *)0xffffffff;
      puVar68 = puVar50 + (uint)bVar11 * -2 + 1;
      out(*puVar50,uVar79);
      cVar7 = (char)((uint)pcVar27 >> 8);
      cVar8 = (char)((uint)pbVar14 >> 8);
      if (bVar81) {
        pbVar34 = (byte *)(pcVar66 + 0x6c0a0042);
        bVar81 = 0x9d < *pbVar34;
        *pbVar34 = *pbVar34 + 0x62;
        bVar12 = *pbVar34;
        puVar61 = (undefined4 *)(UNRECOVERED_JUMPTABLE + -8);
        *(byte **)(UNRECOVERED_JUMPTABLE + -8) = pbVar14;
        if (bVar12 != 0) goto code_r0x004287a2;
        *(char *)(puVar20 + -0x17ffefaa) = (char)puVar20[-0x17ffefaa] + cVar8;
        puVar71 = (undefined4 *)0xb100040;
        pbVar26 = (byte *)((int)puVar18 + 1);
        pbVar34 = (byte *)((int)puVar18 + (int)pbVar26 * 2 + 0x60040042);
        *pbVar34 = *pbVar34 + cVar7;
        goto code_r0x00428816;
      }
      puVar23 = (uint *)((int)puVar18 + -1);
      pcVar15 = pcVar66;
      if (puVar23 != (uint *)0x0) goto code_r0x00428765;
      *(char *)puVar20 = (char)*puVar20 + cVar7;
      pbVar14 = (byte *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                                 CONCAT11(cVar8 * '\x02',(char)pbVar14));
      puVar23 = puVar18;
      puVar69 = UNRECOVERED_JUMPTABLE + -4;
      piVar24 = piVar64;
    } while( true );
  }
  puVar23 = (uint *)((uint)pcVar67 ^ *(uint *)(puVar52 + (int)pcVar66 * 8 + 0x2e));
  pbVar26 = pbVar26 + 3;
  *pcVar66 = *pcVar66 + (char)pbVar26;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
  *(int *)pbVar26 = *(int *)pbVar26 + 1;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
code_r0x004283c2:
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
  *(char *)puVar23 = (char)*puVar23 + (char)puVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


