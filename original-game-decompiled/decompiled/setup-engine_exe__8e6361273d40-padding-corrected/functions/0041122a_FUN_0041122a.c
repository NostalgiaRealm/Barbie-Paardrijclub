
/* ==== FUN_0041122a @ 0041122a ==== 
 * signature: undefined __register FUN_0041122a(int * param_1, char * param_2, int * param_3, undefined4 param_4, undefined * param_5, undefined * param_6, undefined * param_7, undefined * param_8, undefined * param_9)
 * body: 0041122a-0041122b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041122b) overlaps instruction at (ram,0x0041122a)
    */
/* WARNING: Removing unreachable block (ram,0x00411483) */
/* WARNING: Removing unreachable block (ram,0x0041141e) */
/* WARNING: Removing unreachable block (ram,0x004114a2) */
/* WARNING: Removing unreachable block (ram,0x00411402) */
/* WARNING: Removing unreachable block (ram,0x00411244) */
/* WARNING: Removing unreachable block (ram,0x00411246) */
/* WARNING: Removing unreachable block (ram,0x00411411) */

void FUN_0041122a(int *param_1,char *param_2,int *param_3,undefined4 param_4,undefined *param_5,
                 undefined *param_6,undefined *param_7,undefined *param_8,undefined *param_9)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  int *piVar9;
  undefined3 uVar19;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  uint *puVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  uint *puVar20;
  char *pcVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  undefined2 uVar26;
  undefined4 extraout_EDX;
  undefined2 *unaff_EBX;
  undefined *puVar27;
  undefined4 *puVar28;
  int unaff_EBP;
  undefined **ppuVar29;
  undefined1 *puVar30;
  byte *unaff_ESI;
  char *pcVar31;
  char *pcVar32;
  byte *unaff_EDI;
  ushort *puVar33;
  undefined2 uVar34;
  undefined2 in_GS;
  undefined4 *in_FS_OFFSET;
  bool bVar35;
  bool bVar36;
  undefined4 *in_stack_00000000;
  int in_stack_00000051;
  byte *pbVar10;
  
  while( true ) {
    uVar34 = SUB42(in_stack_00000000,0);
    pcVar13 = (char *)&param_4;
    piVar9 = param_1 + 0x1b995355;
    cVar5 = (char)((uint)param_2 >> 8);
    piVar22 = param_3;
    pbVar14 = unaff_EDI;
    if (piVar9 != (int *)0x0) goto code_r0x00411208;
    *param_3 = *param_3 + (uint)((int *)0x919ab2ab < param_1);
    uVar19 = (undefined3)((uint)((int)param_1 + -0x1c2c4d5f) >> 8);
    bVar4 = in(0xf);
    pbVar10 = (byte *)CONCAT31(uVar19,bVar4);
    pcVar21 = (char *)((int)param_3 + 1);
    *pbVar10 = *pbVar10 + (char)((uint)((int)param_1 + -0x1c2c4d5f) >> 8);
    *pbVar10 = *pbVar10 + bVar4;
    *(int *)pbVar10 = *(int *)pbVar10 + 1;
    *pbVar10 = *pbVar10 + bVar4;
    *pcVar21 = *pcVar21 + bVar4;
    *pbVar10 = *pbVar10 + bVar4;
    *pbVar10 = *pbVar10 + bVar4;
    *pbVar10 = *pbVar10 + bVar4;
    *pbVar10 = *pbVar10;
    pbVar14 = pbVar10 + 0x49050002;
    *pbVar14 = *pbVar14 + bVar4;
    if (*pbVar14 == 0) break;
    pbVar14 = unaff_EDI + 4;
    uVar1 = in((short)param_2);
    *(undefined4 *)unaff_EDI = uVar1;
    *pbVar10 = *pbVar10 & bVar4;
    bVar8 = (byte)unaff_EBX;
    unaff_EBX = (undefined2 *)
                CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',bVar8));
    *pbVar10 = *pbVar10 + bVar4;
    *pbVar10 = *pbVar10 + bVar4;
    *(byte **)pbVar10 = pbVar10 + *(int *)pbVar10;
    *pbVar10 = *pbVar10 + bVar4;
    *pbVar10 = *pbVar10 + bVar4;
    pbVar10[-0x80000000] = pbVar10[-0x80000000] + bVar4;
    uVar11 = CONCAT31(uVar19,bVar4 + *pbVar10);
    uVar12 = uVar11 + 0x6d657449;
    if (0x929a8bb6 < uVar11) {
      pcVar13 = (char *)(uVar11 + 0x6d65744a);
      bVar4 = (byte)pcVar13;
      *pcVar13 = *pcVar13 + bVar4;
      *pcVar13 = *pcVar13 + bVar4;
      *pcVar13 = *pcVar13 + bVar4;
      *pcVar13 = *pcVar13 + bVar4;
      cVar5 = bVar4 + bVar8 + *pcVar21 + CARRY1(bVar4,bVar8);
      pcVar13 = (char *)CONCAT31((int3)((uint)pcVar13 >> 8),cVar5);
      *pcVar13 = *pcVar13 + cVar5;
      *pcVar13 = *pcVar13 + cVar5;
      *pcVar13 = *pcVar13 + cVar5;
      *pcVar13 = *pcVar13 + cVar5;
      *pcVar13 = *pcVar13 + cVar5;
      *pcVar13 = *pcVar13 + cVar5;
      goto code_r0x00411280;
    }
    while( true ) {
      *(char *)((int)unaff_EBX + (int)pcVar21) =
           *(char *)((int)unaff_EBX + (int)pcVar21) + (char)(uVar12 >> 8);
      *(char *)(uVar12 + 0x25) = *(char *)(uVar12 + 0x25) + (char)param_2;
      piVar22 = (int *)(pcVar21 + 2);
      *(char *)(uVar12 + 0xfc004129) = *(char *)(uVar12 + 0xfc004129) + cVar5;
      piVar9 = (int *)(uVar12 & 0xe0041);
      *(char *)piVar9 = (char)*piVar9 + (char)piVar9;
code_r0x00411208:
      in_stack_00000000 = &param_4;
      cVar3 = (char)piVar9;
      *(char *)piVar9 = (char)*piVar9 + cVar3;
      *piVar9 = (int)(*piVar9 + (int)piVar9);
      iVar18 = *piVar9;
      *(char *)piVar9 = (char)*piVar9 + cVar3;
      if (SCARRY1((char)iVar18,cVar3) == (char)*piVar9 < '\0') {
        pcVar13 = (char *)((int)piVar9 + 1);
        *pcVar13 = *pcVar13 + (char)((uint)piVar22 >> 8);
        *pcVar13 = *pcVar13 + (char)pcVar13;
        *param_2 = *param_2 + (char)pcVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar4 = (byte)((uint)piVar9 >> 8);
      *unaff_ESI = *unaff_ESI | bVar4;
      param_3 = (int *)((int)piVar22 + 1);
      cRam6e654d54 = cRam6e654d54 + cVar3;
      if (cRam6e654d54 == '\0') break;
      *(char *)((int)param_2 * 2) = *(char *)((int)param_2 * 2) + bVar4;
      *(char *)((int)piVar9 * 2) =
           *(char *)((int)piVar9 * 2) + (char)((uint)((int)piVar22 + 3) >> 8);
      *(char *)piVar9 = (char)*piVar9 + cVar3;
      piVar9 = (int *)CONCAT31((int3)((uint)param_4 >> 8),0x40);
      *(char *)(piVar9 + 0x1900100b) = (char)piVar9[0x1900100b] + cVar5;
      iVar18 = *piVar9;
      *unaff_EBX = in_GS;
      uVar12 = (int)piVar9 + (1 - iVar18);
      pcVar13 = (char *)((int)piVar9 + (-0x7bffbeda - iVar18));
      *pcVar13 = *pcVar13 + (char)((uint)unaff_EBX >> 8);
      unaff_EBP = 0xa540040;
      puVar20 = (uint *)(piVar22 + 1);
      pcVar13 = (char *)((int)piVar9 + (0x100040bd - iVar18));
      *pcVar13 = *pcVar13 + (char)(uVar12 >> 8);
      uVar12 = uVar12 | *puVar20;
      if ((int)uVar12 < 0) {
        *(char *)((int)unaff_EBX + (int)puVar20) =
             *(char *)((int)unaff_EBX + (int)puVar20) + (char)((uint)puVar20 >> 8);
      }
      else {
        pcVar13 = (char *)((int)unaff_EBX + (int)((int)piVar22 + 5));
        *pcVar13 = *pcVar13 + (char)unaff_EBX;
        puVar20 = (uint *)((int)piVar22 + 6);
        uVar12 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar12 >> 8) + cVar5,(char)uVar12)
                         ) | *puVar20;
        uVar12 = CONCAT31((int3)(uVar12 >> 8),(char)uVar12 + -0xb);
      }
      pcVar21 = (char *)((int)puVar20 + 1);
    }
    *pbVar14 = *pbVar14 << 5 | *pbVar14 >> 3;
    unaff_EBP = unaff_EBP + -1;
    out(*unaff_ESI,(short)param_2);
    param_1 = piVar9;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = pbVar14;
  }
  puVar20 = (uint *)(unaff_EBP + 0x61 + (int)pcVar21 * 2);
  *puVar20 = *puVar20 | (uint)param_2;
  *unaff_EDI = *unaff_EDI << 1 | *unaff_EDI >> 7;
  ppuVar29 = (undefined **)((longlong)in_stack_00000051 * -0x638a919b);
  bVar35 = (longlong)(int)ppuVar29 != (longlong)in_stack_00000051 * -0x638a919b;
  puVar15 = (uint *)param_9;
  puVar20 = (uint *)param_8;
  puVar27 = param_6;
  piVar22 = (int *)register0x00000010;
  while( true ) {
    cVar5 = (char)puVar15 + (char)*puVar20 + bVar35 + -0x12;
    uVar12 = CONCAT31((int3)((uint)puVar15 >> 8),cVar5);
    *(char *)(uVar12 * 2) = *(char *)(uVar12 * 2) + cVar5;
    pbVar14 = (byte *)(uVar12 + 0x756e654d);
    bVar4 = (byte)((uint)param_7 >> 8);
    if (uVar12 < 0x8a919ab3) {
      *pbVar14 = *pbVar14 + (char)param_7;
      pbVar14 = (byte *)(uVar12 + 0x756e654e);
      *(char *)((int)pbVar14 * 2) = *(char *)((int)pbVar14 * 2) + bVar4;
    }
    else {
      bVar8 = *pbVar14;
      bVar6 = (byte)pbVar14;
      *pbVar14 = *pbVar14 + bVar6;
      *pbVar14 = *pbVar14 + bVar6 + CARRY1(bVar8,bVar6);
    }
    cVar3 = (char)puVar27;
    puVar27 = (undefined *)
              CONCAT22((short)((uint)puVar27 >> 0x10),
                       CONCAT11((char)((uint)puVar27 >> 8) * '\x02',cVar3));
    cVar5 = (char)pbVar14;
    piVar9 = (int *)CONCAT22((short)((uint)pbVar14 >> 0x10),CONCAT11(0x29,cVar5));
    puVar23 = (uint *)((int)puVar20 + 2);
    *(char *)puVar23 = *(char *)puVar23 + cVar5;
    *(char *)piVar9 = (char)*piVar9 + cVar5;
    *(char *)piVar9 = (char)*piVar9 + cVar5;
    *(char *)piVar9 = (char)*piVar9 + cVar5;
    *(char *)piVar9 = (char)*piVar9;
    *(char *)piVar9 = (char)*piVar9 + cVar5;
    puVar15 = (uint *)((int)piVar9 + *piVar9);
    puVar20 = (uint *)((int)puVar20 + 0x77);
    *puVar20 = *puVar20 | (uint)puVar15;
    pcVar21 = param_7;
    if (*puVar20 == 0) {
      *(char *)((int)puVar15 + 0x2d) = *(char *)((int)puVar15 + 0x2d) + (char)((uint)puVar23 >> 8);
      pcVar31 = pcVar13;
      goto code_r0x0041137f;
    }
    puVar30 = (undefined1 *)((int)ppuVar29 + -1);
    puVar24 = (uint *)((int)puVar23 + *piVar22);
    param_9 = &stack0x0000001c;
    param_8 = (undefined *)puVar15;
    pcVar31 = pcVar13 + 4;
    uVar26 = SUB42(param_7,0);
    out(*(undefined4 *)pcVar13,uVar26);
    puVar20 = puVar24;
    piVar9 = piVar22;
    if (SCARRY4((int)puVar23,*piVar22)) goto code_r0x00411398;
    piVar9 = (int *)((int)piVar22 + 1);
    cVar5 = in(uVar26);
    *(char *)piVar22 = cVar5;
    *puVar15 = (uint)(*puVar15 + (int)puVar15);
    cVar7 = (char)puVar15;
    *(char *)puVar15 = (char)*puVar15 + cVar7;
    *param_7 = *param_7 + cVar7;
    *(char *)puVar15 = (char)*puVar15 + cVar7;
    puVar27[(int)param_7] = puVar27[(int)param_7] + cVar3;
    puVar20 = (uint *)((int)puVar24 + 1);
    cVar5 = *pcVar31;
    *pcVar31 = *pcVar31 + cVar7;
    if (SCARRY1(cVar5,cVar7)) goto code_r0x0041139e;
    if (&stack0x00000000 == (undefined1 *)0xffffffe4) {
      *(byte *)((int)puVar15 + 0x61) = *(byte *)((int)puVar15 + 0x61) | bVar4;
    }
    else if (SBORROW4((int)&stack0x0000001d,1)) {
      puVar15 = (uint *)(((uint)puVar15 | *puVar20) & 0xffffff0b);
      pcVar32 = pcVar31;
      goto code_r0x004113a6;
    }
    param_9 = param_7;
    bVar35 = (longlong)(int)&stack0x0000001c != (longlong)*(int *)((int)piVar22 + 0x69) * 0x61700874
    ;
    puVar27 = puVar27 + 1;
    pcVar32 = pcVar13 + 5;
    out(*pcVar31,uVar26);
    if (puVar27 == (undefined *)0x0) {
      puVar20 = (uint *)((int)puVar24 + 2);
      pcVar13 = (undefined1 *)((int)ppuVar29 + 0x540a0040) + (int)puVar30;
      bVar35 = SCARRY1(*pcVar13,bVar4);
      *pcVar13 = *pcVar13 + bVar4;
      cVar5 = *pcVar13;
      goto code_r0x004113be;
    }
    if (!bVar35) break;
    pcVar21 = pcVar13 + 6;
    out(*pcVar32,uVar26);
    bVar36 = ppuVar29 != (undefined **)0x2;
    pcVar13 = pcVar13 + 7;
    out(*pcVar21,uVar26);
    ppuVar29 = (undefined **)0x0;
    piVar22 = piVar9;
    if (bVar36) {
code_r0x00411280:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(char *)puVar15 = (char)*puVar15;
  *(char *)puVar15 = (char)*puVar15 + cVar7;
  pcVar31 = pcVar32;
  while( true ) {
    cVar5 = (char)puVar15;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    ppuVar29 = &param_8;
    param_8 = puVar30;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    *(char *)puVar15 = (char)*puVar15 + cVar5;
    bVar4 = (byte)((uint)puVar15 >> 8);
    iVar18 = CONCAT22((short)((uint)puVar15 >> 0x10),CONCAT11(bVar4 + (byte)pcVar21,cVar5));
    *puVar20 = *puVar20 + iVar18 + (uint)CARRY1(bVar4,(byte)pcVar21);
    puVar15 = (uint *)(CONCAT31((int3)((uint)iVar18 >> 8),0x2c) + 1);
    puVar27[(int)&stack0x00000051 + 3] =
         puVar27[(int)&stack0x00000051 + 3] + (char)((uint)puVar15 >> 8);
    puVar23 = puVar20;
    piVar22 = piVar9;
code_r0x0041137f:
    (puVar27 + 0x2d680040)[(int)ppuVar29] = (puVar27 + 0x2d680040)[(int)ppuVar29] + (char)puVar23;
    *(char *)((int)ppuVar29 + (int)piVar22 * 4 + 0xa540040) =
         *(char *)((int)ppuVar29 + (int)piVar22 * 4 + 0xa540040) + (char)puVar15;
    puVar20 = (uint *)((int)puVar23 + 2);
    *(char *)(puVar15 + 0x400102f) = (char)puVar15[0x400102f] + (char)((uint)puVar15 >> 8);
    puVar15 = (uint *)((uint)puVar15 | *puVar20);
    puVar30 = (undefined1 *)ppuVar29;
    piVar9 = piVar22;
    puVar24 = puVar15;
code_r0x00411398:
    if ((int)puVar24 < 0) {
      puVar27[(int)puVar20] = puVar27[(int)puVar20] + (char)((uint)puVar20 >> 8);
      pcVar32 = pcVar31;
    }
    else {
      puVar20 = (uint *)((int)puVar20 + 1);
      puVar27[(int)puVar20] = puVar27[(int)puVar20] + (char)puVar27;
code_r0x0041139e:
      puVar20 = (uint *)((int)puVar20 + 1);
      uVar12 = CONCAT22((short)((uint)puVar15 >> 0x10),
                        CONCAT11((char)((uint)puVar15 >> 8) + (char)((uint)pcVar21 >> 8),
                                 (char)puVar15)) | *puVar20;
      puVar15 = (uint *)CONCAT31((int3)(uVar12 >> 8),(char)uVar12 + -0xb);
      pcVar32 = pcVar31;
    }
code_r0x004113a6:
    puVar27[(int)((int)puVar20 + 1)] = puVar27[(int)((int)puVar20 + 1)] + (char)((uint)puVar15 >> 8)
    ;
    puVar30[0x29b00041] = puVar30[0x29b00041] + (char)puVar20 + '\x02';
    puVar15 = (uint *)(CONCAT22((short)((uint)puVar15 >> 0x10),(ushort)(byte)puVar15) & 0x2db40041);
    puVar20 = puVar20 + 1;
    bVar35 = SCARRY1(*pcVar21,(char)puVar20);
    *pcVar21 = *pcVar21 + (char)puVar20;
    cVar5 = *pcVar21;
    param_9 = &stack0x0000001c;
code_r0x004113be:
    pcVar13 = pcVar32 + 4;
    out(*(undefined4 *)pcVar32,(short)pcVar21);
    if (bVar35) break;
    out(*pcVar13,(short)pcVar21);
    pcVar31 = pcVar32 + 5;
    if (cVar5 == '\0') {
      param_8._0_2_ = SUB42(puVar15,0);
      bVar4 = (byte)pcVar21 | *(byte *)((int)puVar15 + (int)pcVar21 * 2 + 0x6f);
      pcVar21 = (char *)CONCAT31((int3)((uint)pcVar21 >> 8),bVar4);
      pcVar31 = pcVar32 + 6;
      out(pcVar32[5],(short)pcVar21);
      uVar34 = param_8._0_2_;
      if (bVar4 == 0) {
        bVar4 = (char)(char *)((int)puVar15 + *puVar20) - 0x12;
        piVar22 = (int *)CONCAT31((int3)((int)puVar15 + *puVar20 >> 8),bVar4);
        piVar25 = (int *)((int)puVar20 + 1);
        *(byte *)piVar9 = (char)*piVar9 + bVar4;
        bVar35 = CARRY1(bRam756e654d,bVar4);
        bRam756e654d = bRam756e654d + bVar4;
        if (bVar35) {
          puVar27[(int)pcVar21] = puVar27[(int)pcVar21] + (char)puVar27;
          piVar25 = (int *)((int)puVar20 + 2);
        }
        cVar5 = (char)((uint)piVar25 >> 8);
        *(char *)((int)piVar22 * 2) = *(char *)((int)piVar22 * 2) + cVar5;
        puVar27 = (undefined *)
                  CONCAT22((short)((uint)puVar27 >> 0x10),
                           CONCAT11((char)((uint)puVar27 >> 8) << 2,(char)puVar27));
        *piVar22 = (int)(*piVar22 + (int)piVar22);
        *(byte *)piVar22 = (char)*piVar22 + bVar4;
        *(byte *)piVar22 = (char)*piVar22 + bVar4;
        *(byte *)piVar22 = (char)*piVar22 + bVar4;
        pcVar16 = (char *)((int)piVar22 + *piVar22);
        piVar25[0x1b] = piVar25[0x1b] | (uint)pcVar16;
        *pcVar16 = *pcVar16;
        pcVar17 = pcVar16 + 1;
        cRam2dff0000 = cRam2dff0000 + cVar5;
                    /* WARNING: Could not recover jumptable at 0x00411411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        cVar5 = (char)pcVar17;
        *pcVar17 = *pcVar17 + cVar5;
        *piVar25 = *piVar25 + 1;
        *pcVar17 = *pcVar17 + cVar5;
        *pcVar17 = *pcVar17 + cVar5;
        *pcVar17 = *pcVar17 + cVar5;
        *(char *)piVar25 = (char)*piVar25;
        *pcVar17 = *pcVar17 + cVar5;
        puVar20 = (uint *)((int)piVar25 + 0x75);
        *puVar20 = *puVar20 | (uint)pcVar17;
        ppuVar29 = (undefined **)puVar30;
        if (*puVar20 == 0) goto code_r0x00411498;
        out(*(undefined4 *)pcVar31,(short)pcVar21);
        piVar9 = (int *)((int)piVar9 + 1);
        pcVar13 = pcVar32 + 0xb;
        pcVar16 = pcVar16 + 2;
        pcVar31 = (char *)((int)puVar30 * 2 + 0x2dac0041);
        *pcVar31 = *pcVar31 + (char)((uint)pcVar16 >> 8);
        cVar5 = (char)pcVar16;
        *(char *)((int)piVar25 + 1) = *(char *)((int)piVar25 + 1) + cVar5;
        *pcVar16 = *pcVar16 + cVar5;
        *pcVar16 = *pcVar16 + cVar5;
        *pcVar16 = *pcVar16 + cVar5;
        *pcVar16 = *pcVar16;
        *pcVar16 = *pcVar16 + cVar5;
        param_9 = pcVar17;
        goto code_r0x00411446;
      }
      puVar15 = (uint *)((int)puVar15 + *puVar20);
    }
  }
  pcVar16 = (char *)((int)puVar15 + -0x10041);
  cVar5 = (char)pcVar16;
  *pcVar16 = *pcVar16 + cVar5;
  *pcVar16 = *pcVar16 + cVar5;
  *pcVar16 = *pcVar16 + cVar5;
code_r0x00411446:
  ppuVar29 = &param_9;
  bVar35 = (char *)0x9ab7f4ff < pcVar16;
  uVar26 = SUB42(pcVar21,0);
  cVar5 = in(uVar26);
  *(char *)piVar9 = cVar5;
  if (SCARRY4((int)pcVar16,0x65480b00)) {
code_r0x00411498:
    param_7 = thunk_FUN_004030e8;
    param_6 = (undefined *)*in_FS_OFFSET;
    *in_FS_OFFSET = &param_6;
    param_5 = (undefined *)0x4114b3;
    param_8 = (undefined *)ppuVar29;
    FUN_00407170(0xf035,(int *)((int)ppuVar29 + -4));
    param_5 = (undefined *)0x4114bb;
    FUN_00411478(*(undefined4 **)((int)ppuVar29 + -4),extraout_EDX);
    bVar35 = false;
    pcVar21 = param_6;
  }
  else {
    out(*(undefined4 *)pcVar13,uVar26);
    out(pcVar13[4],uVar26);
    if (pcVar16 != (char *)0x9ab7f500) {
      if (-1 < (int)(pcVar16 + 0x65480b00)) {
        cVar5 = in(uVar26);
        *(char *)((int)piVar9 + 1) = cVar5;
        pbVar14 = (byte *)((int)piVar9 + 3);
        piVar22 = (int *)(pcVar16 + 0x65480b01);
        *(char *)((int)piVar22 * 2) = *(char *)((int)piVar22 * 2) + (char)((uint)pcVar21 >> 8);
        puVar28 = (undefined4 *)
                  CONCAT22((short)((uint)puVar27 >> 0x10),
                           CONCAT11((char)((uint)puVar27 >> 8) << 2,(char)puVar27));
        *piVar22 = (int)(*piVar22 + (int)piVar22);
        bVar8 = (byte)piVar22;
        *(byte *)piVar22 = (char)*piVar22 + bVar8;
        *(byte *)piVar22 = (char)*piVar22 + bVar8;
        pcVar16[-0x1ab7f4ff] = pcVar16[-0x1ab7f4ff] + bVar8;
        param_8 = (undefined *)CONCAT22((short)((uint)puVar15 >> 0x10),uVar34);
        bVar4 = *pbVar14;
        *pbVar14 = *pbVar14 + bVar8;
        out(pcVar13[6],uVar26);
        out(*(undefined4 *)(pcVar13 + 7),uVar26);
        param_7 = (undefined *)piVar22;
        if (SBORROW4((int)pbVar14,1)) {
          param_5 = thunk_FUN_004030e8;
          param_4 = *(undefined4 *)((int)in_FS_OFFSET + (int)piVar22);
          *(undefined4 **)((int)in_FS_OFFSET + (int)piVar22) = &param_4;
          cVar5 = '\x12';
          puVar33 = &DAT_0047b254;
          piVar22 = (int *)&DAT_0047e570;
          param_6 = puVar30;
          do {
            FUN_00407170((uint)*puVar33,(int *)(puVar30 + -4));
            FUN_004034d4(piVar22,*(undefined4 **)(puVar30 + -4));
            piVar22 = piVar22 + 1;
            puVar33 = puVar33 + 1;
            cVar5 = cVar5 + -1;
          } while (cVar5 != '\0');
          *in_FS_OFFSET = param_4;
          param_6 = FUN_0041153e;
          param_5 = (undefined *)0x411536;
          FUN_00403484((int *)(puVar30 + -4));
          return;
        }
        pbVar14 = (byte *)((int)puVar28 + -0x75);
        bVar6 = *pbVar14;
        *pbVar14 = bVar6 << 6 | (byte)(CONCAT11(CARRY1(bVar4,bVar8),bVar6) >> 3);
        param_6 = (undefined *)0x411489;
        iVar18 = FUN_00409288(0x410ee8,CONCAT31((int3)((uint)pcVar21 >> 8),1),puVar28);
                    /* WARNING: Bad instruction - Truncating control flow here */
        param_6 = (undefined *)0x41148e;
        FUN_004031a0(iVar18);
        return;
      }
      goto LAB_004114c8;
    }
  }
  puVar30 = (undefined1 *)0x33ffffff;
  bVar4 = pcVar21[0x59];
  pcVar21[0x59] = (byte)(CONCAT11(bVar35,bVar4) >> 7) | bVar4 << 2;
  *in_FS_OFFSET = pcVar21;
  param_9 = FUN_004114d8;
LAB_004114c8:
  param_8 = (undefined *)0x4114d0;
  FUN_00403484((int *)(puVar30 + -4));
  return;
}


