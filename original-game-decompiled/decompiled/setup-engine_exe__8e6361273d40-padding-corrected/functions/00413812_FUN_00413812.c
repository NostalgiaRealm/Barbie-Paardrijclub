
/* ==== FUN_00413812 @ 00413812 ==== 
 * signature: undefined4 __register FUN_00413812(uint param_1, uint param_2, int param_3, char * param_4, undefined4 param_5, int param_6, undefined4 param_7, int param_8, char * param_9)
 * body: 00413812-00413813
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00413ace) overlaps instruction at (ram,0x00413acd)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00413899) */
/* WARNING: Removing unreachable block (ram,0x004139eb) */
/* WARNING: Removing unreachable block (ram,0x004139f1) */
/* WARNING: Removing unreachable block (ram,0x00413a6d) */
/* WARNING: Removing unreachable block (ram,0x004139fa) */
/* WARNING: Removing unreachable block (ram,0x004139fc) */
/* WARNING: Removing unreachable block (ram,0x00413a74) */
/* WARNING: Removing unreachable block (ram,0x00413a02) */
/* WARNING: Removing unreachable block (ram,0x00413a14) */

undefined4
FUN_00413812(uint param_1,uint param_2,int param_3,char *param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8,char *param_9)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar13;
  byte *pbVar6;
  byte *pbVar8;
  uint uVar9;
  undefined2 uVar15;
  undefined3 uVar14;
  int iVar10;
  LONG LVar11;
  undefined4 uVar12;
  byte bVar16;
  char *pcVar17;
  int *extraout_ECX;
  char *pcVar18;
  uint *puVar19;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint uVar20;
  uint extraout_EDX;
  int iVar21;
  int extraout_EDX_00;
  char *extraout_EDX_01;
  int unaff_EBX;
  char *pcVar22;
  int iVar23;
  int iVar24;
  undefined2 *puVar25;
  char *pcVar26;
  undefined4 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  char *pcVar30;
  undefined1 *unaff_ESI;
  undefined4 *puVar31;
  char *pcVar32;
  char *unaff_EDI;
  char *pcVar33;
  char *pcVar34;
  bool bVar35;
  byte bVar36;
  bool bVar37;
  undefined2 in_stack_00000000;
  code *pcVar7;
  
  bVar36 = 0;
  uVar20 = param_2 | *(uint *)(unaff_EDI + param_2 * 2 + 0x69);
  uVar15 = (undefined2)uVar20;
  out(*unaff_ESI,uVar15);
  out(*(undefined4 *)(unaff_ESI + 1),uVar15);
  out(unaff_ESI[5],uVar15);
  cVar3 = (char)uVar20;
  if (unaff_EBX == -1) {
    *(char *)(param_1 + 0x100040bc) = *(char *)(param_1 + 0x100040bc) + (char)(param_1 >> 8);
    uVar9 = param_1 | *(uint *)(param_3 + 1);
    pbVar6 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(0x49,(char)uVar9));
    pcVar17 = (char *)(param_3 + 2);
    pcVar22 = (char *)0x0;
    pcVar33 = unaff_EDI;
code_r0x004138a3:
    pcVar30 = (char *)((int)pcVar17 * 3 + 0x41);
    *pcVar30 = *pcVar30 + (char)pbVar6;
    bVar36 = 0;
    pbVar8 = (byte *)CONCAT31((int3)((uint)pbVar6 >> 8),(char)pbVar6 + (char)((uint)pcVar17 >> 8));
    pcVar30 = pcVar17 + 1;
    pcVar22[(int)pcVar30] = pcVar22[(int)pcVar30] + (char)((uint)pcVar30 >> 8);
    cVar2 = (char)((uint)pbVar6 >> 8);
    pcVar22[(int)(pcVar17 + 2)] = pcVar22[(int)(pcVar17 + 2)] + cVar2;
    pbVar8[-0x75] = pbVar8[-0x75] + cVar2;
    pcVar30 = (char *)((int)&param_4 + (int)(pcVar17 + 4) * 2);
    *pcVar30 = *pcVar30 + cVar3;
    pbVar8[0x4b] = pbVar8[0x4b] + (char)((uint)pcVar22 >> 8);
    pcVar17 = pcVar17 + 6;
code_r0x004138bf:
    pcVar30 = (char *)(uVar20 * 3 + 0x41);
    *pcVar30 = *pcVar30 + (char)((uint)pbVar8 >> 8);
    pbVar8[(int)pcVar17 * 2 + 0x41] = pbVar8[(int)pcVar17 * 2 + 0x41] + (char)((uint)pcVar22 >> 8);
    *pbVar8 = *pbVar8 + (char)(uVar20 >> 8);
    cVar3 = (char)pbVar8 + (char)uVar20;
    pbVar8 = (byte *)CONCAT31((int3)((uint)pbVar8 >> 8),cVar3);
    pcVar33[uVar20 * 2 + 0x41] = pcVar33[uVar20 * 2 + 0x41] + cVar3;
  }
  else {
    out(*(undefined4 *)(unaff_ESI + 6),uVar15);
    cVar2 = in(uVar15);
    *unaff_EDI = cVar2;
    cVar2 = in(0x35);
    pcVar17 = (char *)(param_3 + 1);
    pbVar6 = (byte *)(CONCAT31((int3)(param_1 >> 8),cVar2 + cVar3) ^ 0x41);
    bVar16 = (byte)pcVar17;
    *pcVar17 = *pcVar17 + bVar16;
    bVar4 = *pbVar6;
    *pbVar6 = *pbVar6 + bVar16;
    pcVar22 = (char *)(unaff_EBX + 2);
    out(*(undefined4 *)(unaff_ESI + 10),uVar15);
    out(unaff_ESI[0xe],uVar15);
    pcVar33 = unaff_EDI + 1;
    if (pcVar22 == (char *)0x0) goto code_r0x004138a3;
    puVar31 = (undefined4 *)(unaff_ESI + 0x13);
    out(*(undefined4 *)(unaff_ESI + 0xf),uVar15);
    pcVar30 = unaff_EDI + 2;
    cVar2 = in(uVar15);
    unaff_EDI[1] = cVar2;
    if (!CARRY1(bVar4,bVar16)) {
      pcVar30 = unaff_EDI + 3;
      puVar31 = (undefined4 *)(unaff_ESI + 0x14);
      pbVar6 = pbVar6 + 1;
    }
    *(char *)(puVar31 + 0x10) = *(char *)(puVar31 + 0x10) + cVar3;
    cVar3 = (char)pbVar6 + cVar3;
    pcVar7 = (code *)CONCAT31((int3)((uint)pbVar6 >> 8),cVar3);
    *pcVar7 = (code)((char)*pcVar7 + cVar3);
    pbVar8 = (byte *)(*pcVar7)();
    bVar4 = (byte)pbVar8;
    *pbVar8 = *pbVar8 + bVar4;
    *extraout_ECX = *extraout_ECX + 1;
    *pbVar8 = *pbVar8 + bVar4;
    *pbVar8 = *pbVar8 + bVar4;
    *pbVar8 = *pbVar8 + bVar4;
    *pbVar8 = *pbVar8;
    *pbVar8 = *pbVar8 + bVar4;
    *pbVar8 = *pbVar8 | bVar4;
    pcVar17 = (char *)((uint)extraout_ECX | *(uint *)(pbVar8 + 0x65));
    pcVar33 = pcVar30 + (uint)bVar36 * -2 + 1;
    uVar15 = (undefined2)extraout_EDX;
    cVar3 = in(uVar15);
    *pcVar30 = cVar3;
    out(*puVar31,uVar15);
    out(*(undefined1 *)(puVar31 + (uint)bVar36 * -2 + 1),uVar15);
    uVar20 = extraout_EDX;
    if (pcVar17 == (char *)0x0) goto code_r0x004138bf;
    if (-1 < (int)pcVar17) {
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
      *pcVar17 = *pcVar17 + (char)((uint)pcVar22 >> 8);
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
      *pbVar8 = *pbVar8 + bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_4 = pcVar33;
  }
  cVar3 = (char)pbVar8;
  cVar2 = (char)((uint)pbVar8 >> 8) + (char)pcVar22;
  pcVar30 = (char *)CONCAT22((short)((uint)pbVar8 >> 0x10),CONCAT11(cVar2,cVar3));
  cVar13 = (char)((uint)pcVar22 >> 8);
  *pcVar30 = *pcVar30 + cVar13;
  pcVar30 = (char *)(uVar20 + 0x41 + (int)(pcVar17 + 3) * 2);
  *pcVar30 = *pcVar30 + cVar3;
  (&stack0xfffffffc)[uVar20 * 2] = (&stack0xfffffffc)[uVar20 * 2] + (char)pcVar22;
  (&stack0xfffffffc)[(int)(pcVar17 + 4) * 4] = (&stack0xfffffffc)[(int)(pcVar17 + 4) * 4] + cVar13;
  pcVar17 = pcVar17 + 5;
  *pcVar17 = *pcVar17 + cVar3;
  *pcVar33 = *pcVar33 + (char)pcVar17;
  if (SCARRY1(cVar3,cVar2)) {
    param_9[-0x5fffbea8] = param_9[-0x5fffbea8] + (char)((uint)param_6 >> 8);
    pcVar17 = (undefined1 *)0xb100040;
    pcVar18 = (char *)(param_8 + 1);
    pcVar33 = (char *)(param_8 + 0x60040042 + (int)pcVar18 * 2);
    *pcVar33 = *pcVar33 + (char)((uint)param_7 >> 8);
    pcVar33 = param_9;
    iVar24 = param_6;
    pcVar30 = param_4;
code_r0x00413972:
    pcVar32 = (char *)CONCAT31((int3)((uint)pcVar33 >> 8),
                               (char)pcVar33 + (char)((uint)(pcVar18 + 1) >> 8));
    pcVar34 = pcVar18 + 2;
    pcVar34[iVar24] = pcVar34[iVar24] + (char)((uint)pcVar34 >> 8);
    pcVar18[iVar24 + 3] = pcVar18[iVar24 + 3] + (char)((uint)pcVar33 >> 8);
    *pcVar32 = *pcVar32 + (char)((uint)(pcVar18 + 4) >> 8);
    *(undefined4 *)(pcVar18 + 4) = *(undefined4 *)pcVar17;
    *(char **)pcVar17 = pcVar30 + -1;
    pcVar26 = pcVar17 + -0x418a;
    pcVar17[-0xffffffff0000418a] = -0x73;
    pcVar17[-0xffffffff00004189] = '9';
    pcVar17[-0xffffffff00004188] = 'A';
    pcVar17[-0xffffffff00004187] = '\0';
    pcVar33 = (char *)func_0x3c417b13();
    bVar37 = false;
    bVar35 = (int)(*extraout_ECX_00 & (uint)pcVar33) < 0;
    puVar19 = extraout_ECX_00;
    iVar21 = extraout_EDX_00;
code_r0x00413990:
    pcVar30 = (char *)register0x00000010;
    if (bVar37 != bVar35) goto code_r0x004139da;
    pcVar18 = (char *)((int)puVar19 + 1);
  }
  else {
    lVar1 = (longlong)*(int *)(param_6 + 0x43) * 0x72746e6f;
    puVar25 = (undefined2 *)lVar1;
    out(*(undefined4 *)pcVar22,(short)param_7);
    in((short)param_7);
    in_stack_00000000 = *puVar25;
    register0x00000010 = *(BADSPACEBASE **)(puVar25 + 2);
    pcVar22 = *(char **)(puVar25 + 4);
    pcVar30 = *(char **)(puVar25 + 6);
    iVar23 = *(int *)(puVar25 + 10);
    iVar21 = *(int *)(puVar25 + 0xc);
    pcVar18 = *(char **)(puVar25 + 0xe);
    pcVar33 = *(char **)(puVar25 + 0x10);
    pcVar17 = (char *)(puVar25 + 0x12);
    cVar3 = (char)pcVar33;
    if ((int)puVar25 != lVar1) {
      pcVar33 = (char *)CONCAT31((int3)((uint)pcVar33 >> 8),cVar3 + '`');
      iVar24 = iVar23;
      goto code_r0x00413972;
    }
    pcVar26 = (char *)(*(int *)(iVar23 + 0x43) * 0x72746e6f);
    pcVar17 = pcVar22 + (uint)bVar36 * -8 + 4;
    uVar15 = (undefined2)iVar21;
    out(*(undefined4 *)pcVar22,uVar15);
    pcVar34 = (char *)((int)register0x00000010 + (uint)bVar36 * -2 + 1);
    cVar2 = in(uVar15);
    *(char *)register0x00000010 = cVar2;
    pcVar18[(int)pcVar33 * 2] = pcVar18[(int)pcVar33 * 2] << 1;
    cVar2 = (char)pcVar18;
    *pcVar33 = *pcVar33 + cVar2;
    *pcVar33 = *pcVar33 + cVar2;
    iVar24 = iVar23 + 1;
    out(*(undefined4 *)pcVar17,uVar15);
    pcVar32 = pcVar17 + (uint)bVar36 * -8 + 4 + (uint)bVar36 * -2 + 1;
    out(pcVar17[(uint)bVar36 * -8 + 4],uVar15);
    pcVar17 = pcVar30;
    pcVar22 = pcVar32;
    register0x00000010 = (BADSPACEBASE *)pcVar34;
    if (iVar24 != 0) {
      pcVar22 = pcVar32 + (uint)bVar36 * -8 + 4;
      out(*(undefined4 *)pcVar32,uVar15);
      register0x00000010 = (BADSPACEBASE *)(pcVar34 + (uint)bVar36 * -2 + 1);
      cVar13 = in(uVar15);
      *pcVar34 = cVar13;
      *(char *)(iVar23 + 0xc1) = *(char *)(iVar23 + 0xc1) + cVar2;
      *pcVar33 = *pcVar33 + cVar3;
      *pcVar33 = *pcVar33 + cVar3;
      uVar15 = (undefined2)((uint)pcVar33 >> 0x10);
      cVar2 = (char)((uint)pcVar33 >> 8) + (char)((uint)iVar21 >> 8);
      pcVar33 = (char *)CONCAT22(uVar15,CONCAT11(cVar2,cVar3));
      *pcVar33 = *pcVar33 + cVar3;
      *pcVar33 = *pcVar33 + cVar3;
      *pcVar33 = *pcVar33 + cVar3;
      *pcVar33 = *pcVar33 + cVar3;
      cVar2 = cVar2 * '\x02';
      pcVar33 = (char *)CONCAT22(uVar15,CONCAT11(cVar2,cVar3));
      pcVar18[1] = pcVar18[1] + cVar3;
      *pcVar33 = *pcVar33 + cVar3;
      cVar3 = in(0x35);
      pcVar33 = (char *)CONCAT31((int3)((uint)pcVar33 >> 8),cVar3);
      puVar19 = (uint *)(pcVar18 + 2);
      bVar37 = SCARRY1(*pcVar33,(char)iVar24);
      *pcVar33 = *pcVar33 + (char)iVar24;
      bVar35 = *pcVar33 < '\0';
      if (!bVar37) {
        pcVar30[iVar23 + 0x41] = pcVar30[iVar23 + 0x41] + cVar2;
        pcVar30[iVar23 + -0x7083ffbf] = pcVar30[iVar23 + -0x7083ffbf] + (char)puVar19;
        pcVar30[(int)register0x00000010 * 4 + 0x58b80040] =
             pcVar30[(int)register0x00000010 * 4 + 0x58b80040] + cVar3;
        pcVar33[0x100040bc] = pcVar33[0x100040bc] + cVar2;
        cVar3 = (char)((uint)pcVar33 | *(uint *)(pcVar18 + 4));
        pcVar33 = (char *)CONCAT22((short)(((uint)pcVar33 | *(uint *)(pcVar18 + 4)) >> 0x10),
                                   CONCAT11(0x49,cVar3));
        pcVar18 = pcVar18 + 5;
        *pcVar33 = *pcVar33 + cVar3;
        pcVar17 = pcVar26;
        goto code_r0x00413972;
      }
      goto code_r0x00413990;
    }
  }
  cVar2 = (char)((uint)iVar21 >> 8);
  *pcVar33 = *pcVar33 + cVar2;
  uVar14 = (undefined3)((uint)pcVar33 >> 8);
  pcVar32 = pcVar22 + (uint)bVar36 * -2;
  out(pcVar22[-1],(short)iVar21);
  pcVar22 = (char *)(CONCAT31(uVar14,(char)pcVar33 + (char)iVar21 + cVar2) + -0x27ffbe7b);
  *pcVar22 = *pcVar22 + (char)iVar21;
  pcVar30 = (char *)((int)register0x00000010 + (uint)bVar36 * -2 + 1);
  pcVar22 = pcVar32 + (uint)bVar36 * -2 + 1;
  *(char *)register0x00000010 = *pcVar32;
  *(code **)(pcVar18 + 2) = TWinControl_virtual_20 + *(int *)(pcVar18 + 2);
  uVar5 = in(99);
  pcVar33 = (char *)CONCAT31(uVar14,uVar5);
  *pcVar33 = *pcVar33 + (char)iVar24;
  iVar23 = *(int *)(pcVar18 + 3) * -0x24;
  pcVar33 = (char *)(iVar21 + (int)pcVar17 * 2);
  cVar3 = (char)((uint)iVar23 >> 8);
  *pcVar33 = *pcVar33 + cVar3;
  iVar10 = CONCAT22((short)((uint)iVar23 >> 0x10),CONCAT11(cVar3 * '\x02',(char)iVar23));
  puVar27 = (undefined4 *)(pcVar26 + -4);
  pcVar26 = pcVar26 + -4;
  *puVar27 = 0x6ac00041;
  *(char *)(iVar10 + 0x6a) = *(char *)(iVar10 + 0x6a) + (char)((uint)(pcVar18 + 6) >> 8);
  puVar19 = (uint *)(pcVar18 + 7);
  *(char *)(iVar10 + -0xbffbe71) = *(char *)(iVar10 + -0xbffbe71) + cVar2;
  *puVar19 = *puVar19 + 0x58;
  LOCK();
  uVar20 = *puVar19;
  *(char *)puVar19 = (char)iVar23;
  UNLOCK();
  pcVar33 = (char *)CONCAT31((int3)((uint)iVar10 >> 8),(char)uVar20 + -0x70);
code_r0x004139da:
  pcVar18 = (char *)((int)puVar19 + 1);
  *pcVar18 = *pcVar18 + (char)pcVar33;
  cVar3 = (char)pcVar18;
  *pcVar30 = *pcVar30 + cVar3;
  pbVar6 = (byte *)(pcVar33 + 0xe00418f);
  bVar4 = *pbVar6;
  bVar16 = (byte)((uint)pcVar18 >> 8);
  *pbVar6 = *pbVar6 + bVar16;
  puVar28 = pcVar26 + -4;
  *(char **)(pcVar26 + -4) = pcVar26;
  pcVar18 = (char *)(iVar24 + 1);
  cVar2 = (char)((uint)iVar21 >> 8);
  if (pcVar18 != (char *)0x0) {
    *pcVar18 = *pcVar18 + cVar3 + CARRY1(bVar4,bVar16);
    pcVar32 = (char *)((int)puVar19 + 2);
    pcVar17 = (char *)((int)puVar19 + (int)pcVar32 * 2 + 0x60040043);
    *pcVar17 = *pcVar17 + cVar2;
    pcVar17 = pcVar30;
    goto code_r0x00413a66;
  }
  pcVar33 = pcVar33 + 1;
  *pcVar33 = *pcVar33 + (char)iVar21;
  pcVar17[0x40] = pcVar17[0x40] + cVar3;
  cVar3 = (char)pcVar33;
  *pcVar33 = *pcVar33 + cVar3;
  *pcVar33 = *pcVar33 + cVar3;
  *pcVar33 = *pcVar33 + cVar3;
  uVar14 = (undefined3)((uint)pcVar33 >> 8);
  cVar3 = in((short)iVar21);
  pcVar32 = (char *)CONCAT31(uVar14,cVar3);
  *pcVar32 = *pcVar32 + cVar3;
  *pcVar32 = *pcVar32 + cVar3;
  *pcVar32 = *pcVar32 + cVar3;
  *pcVar32 = *pcVar32 + cVar3;
  pcVar32 = (char *)((int)puVar19 + 2);
  cVar13 = (char)((uint)pcVar33 >> 8);
  cVar3 = cVar3 + cVar13;
  pcVar34 = (char *)CONCAT31(uVar14,cVar3);
  *pcVar32 = *pcVar32 + cVar3;
  *pcVar34 = *pcVar34 + cVar3;
  puVar28 = *(undefined1 **)(pcVar26 + -4);
  pcVar34[0x41] = (pcVar34[0x41] - cVar2) - (*(char **)pcVar32 < pcVar34);
  pcVar17[iVar24 + 0x41] = pcVar17[iVar24 + 0x41] + cVar13;
  pcVar17[iVar24 + -0x7083ffbf] = pcVar17[iVar24 + -0x7083ffbf] + (char)pcVar32;
  pcVar17[(int)pcVar30 * 4 + 0x58b80040] = pcVar17[(int)pcVar30 * 4 + 0x58b80040] + cVar3;
  puVar19 = puVar19 + 1;
  pcVar34[0x100040bc] = pcVar34[0x100040bc] + cVar13;
  pcVar34 = (char *)((uint)pcVar34 | *puVar19);
  while( true ) {
    pcVar33 = (char *)CONCAT22((short)((uint)pcVar34 >> 0x10),CONCAT11(0x49,(char)pcVar34));
    pcVar32 = (char *)((int)puVar19 + 1);
    *pcVar33 = *pcVar33 + (char)pcVar34;
    pcVar17 = pcVar30;
code_r0x00413a66:
    uVar14 = (undefined3)((uint)pcVar33 >> 8);
    cVar2 = (char)pcVar33 + (char)((uint)(pcVar32 + 1) >> 8);
    pcVar30 = pcVar32 + 2;
    pcVar18[(int)pcVar30] = pcVar18[(int)pcVar30] + (char)((uint)pcVar30 >> 8);
    pcVar18[(int)(pcVar32 + 3)] = pcVar18[(int)(pcVar32 + 3)] + (char)((uint)pcVar33 >> 8);
    pcVar33 = (char *)(CONCAT31(uVar14,cVar2) + -0x74);
    *pcVar33 = *pcVar33 + cVar2;
    pcVar32 = pcVar32 + 5;
    LOCK();
    cVar3 = *pcVar32;
    *pcVar32 = cVar2 + (char)pcVar32;
    UNLOCK();
    puVar29 = puVar28 + -4;
    *(undefined4 *)(puVar28 + -4) = 0x413a81;
    pcVar34 = (char *)func_0x3c417c07(CONCAT31(uVar14,cVar3));
    cVar3 = (char)extraout_EDX_01;
    if ((int)(*extraout_ECX_01 & (uint)pcVar34) < 0) break;
    cVar2 = (char)((uint)extraout_EDX_01 >> 8);
    *pcVar34 = *pcVar34 + cVar2;
    uVar14 = (undefined3)((uint)pcVar34 >> 8);
    pcVar33 = pcVar22 + (uint)bVar36 * -2;
    out(pcVar22[-1],(short)extraout_EDX_01);
    pcVar22 = (char *)(CONCAT31(uVar14,(char)pcVar34 + cVar3 + cVar2) + -0x27ffbe7b);
    *pcVar22 = *pcVar22 + cVar3;
    pcVar30 = pcVar17 + (uint)bVar36 * -2 + 1;
    pcVar22 = pcVar33 + (uint)bVar36 * -2 + 1;
    *pcVar17 = *pcVar33;
    *(int *)((int)extraout_ECX_01 + 3) =
         (int)(TWinControl_virtual_20 + *(int *)((int)extraout_ECX_01 + 3));
    uVar5 = in(99);
    pcVar33 = (char *)CONCAT31(uVar14,uVar5);
    *pcVar33 = *pcVar33 + (char)pcVar18;
    uVar20 = extraout_ECX_01[1];
    *(undefined2 *)(extraout_ECX_01 + 1) = in_stack_00000000;
    uVar9 = uVar20 * -0x40 & 0xffffff6a;
    iVar24 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)(uVar9 >> 8) * '\x02',(char)uVar9));
    puVar28 = puVar29 + -4;
    *(undefined4 *)(puVar29 + -4) = 0x6ac00041;
    *(char *)(iVar24 + 0x6a) =
         *(char *)(iVar24 + 0x6a) + (char)((uint)((int)extraout_ECX_01 + 6) >> 8);
    puVar19 = (uint *)((int)extraout_ECX_01 + 7);
    *(char *)(iVar24 + -0xbffbe71) = *(char *)(iVar24 + -0xbffbe71) + cVar2;
    *puVar19 = *puVar19 + 0x58;
    uVar20 = *puVar19;
    LOCK();
    *(char *)puVar19 = (char)uVar9;
    UNLOCK();
    uVar5 = in((short)extraout_EDX_01);
    pcVar34 = (char *)CONCAT31((int3)((uint)iVar24 >> 8),uVar5);
    *(undefined2 *)puVar19 = in_stack_00000000;
    puVar29 = puVar29 + -4;
    if (-1 < (int)uVar20) {
code_r0x00413ad2:
      pcVar34[0x100418d] = pcVar34[0x100418d] + (char)pcVar34;
      *extraout_EDX_01 = *extraout_EDX_01 + cVar3;
      uVar20 = (uint)extraout_EDX_01 | *(uint *)((int)((int)puVar19 + 1) * 3 + 0x69);
      uVar15 = (undefined2)uVar20;
      out(*pcVar22,uVar15);
      if (uVar20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined1 **)(puVar29 + -4) = puVar29;
      lVar1 = (longlong)*(int *)(pcVar22 + (uint)bVar36 * -2 + 1 + 0x74) * 0x646e6957;
      iVar24 = (int)lVar1;
      out(*(undefined4 *)(pcVar22 + (uint)bVar36 * -2 + 1),uVar15);
      if (iVar24 == lVar1 && puVar19 != (uint *)0x0) {
        *(char *)puVar19 = (char)*puVar19 + (char)puVar19;
        if (puVar19 != (uint *)0xffffffff) {
          *(undefined4 *)(puVar29 + -8) = 0xfffffff4;
          *(undefined4 *)(puVar29 + -0xc) = *(undefined4 *)(iVar24 + 8);
          *(undefined4 *)(puVar29 + -0x10) = 0x413b5a;
          LVar11 = GetWindowLongA(*(HWND *)(puVar29 + -0xc),*(int *)(puVar29 + -8));
          if (LVar11 == 0) {
            *(undefined4 *)(puVar29 + -8) = *(undefined4 *)(iVar24 + 8);
            *(undefined4 *)(puVar29 + -0xc) = 0xfffffff4;
            *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)(iVar24 + 8);
            *(undefined4 *)(puVar29 + -0x14) = 0x413b6d;
            SetWindowLongA(*(HWND *)(puVar29 + -0x10),*(int *)(puVar29 + -0xc),
                           *(LONG *)(puVar29 + -8));
          }
        }
        *(int *)(puVar29 + -8) = DAT_0047b2d8;
        *(uint *)(puVar29 + -0xc) = (uint)DAT_0047e5c4;
        *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)(iVar24 + 8);
        *(undefined4 *)(puVar29 + -0x14) = 0x413b84;
        SetPropA(*(HWND *)(puVar29 + -0x10),*(LPCSTR *)(puVar29 + -0xc),*(HANDLE *)(puVar29 + -8));
        *(int *)(puVar29 + -8) = DAT_0047b2d8;
        *(uint *)(puVar29 + -0xc) = (uint)DAT_0047e5c2;
        *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)(iVar24 + 8);
        *(undefined4 *)(puVar29 + -0x14) = 0x413b9b;
        SetPropA(*(HWND *)(puVar29 + -0x10),*(LPCSTR *)(puVar29 + -0xc),*(HANDLE *)(puVar29 + -8));
        *(undefined4 *)(puVar29 + -8) = *(undefined4 *)(iVar24 + 0x14);
        *(undefined4 *)(puVar29 + -0xc) = *(undefined4 *)(iVar24 + 0x10);
        *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)(iVar24 + 0xc);
        *(undefined4 *)(puVar29 + -0x14) = *(undefined4 *)(iVar24 + 8);
        iVar21 = DAT_0047b2d8;
        DAT_0047b2d8 = 0;
        pcVar7 = *(code **)(iVar21 + 0xa8);
        *(undefined4 *)(puVar29 + -0x18) = 0x413bbd;
        uVar12 = (*pcVar7)();
        *(undefined4 *)(iVar24 + -4) = uVar12;
        return *(undefined4 *)pcVar18;
      }
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  puVar19 = (uint *)((int)extraout_ECX_01 + 1);
  pcVar34[-0x72] = pcVar34[-0x72] + (char)((uint)pcVar18 >> 8);
  goto code_r0x00413ad2;
}


