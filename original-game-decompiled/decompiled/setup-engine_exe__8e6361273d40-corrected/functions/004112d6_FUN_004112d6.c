
/* ==== FUN_004112d6 @ 004112d6 ==== 
 * signature: undefined __register FUN_004112d6(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 004112d6-004112d7
 */

/* WARNING: Instruction at (ram,0x00411402) overlaps instruction at (ram,0x00411400)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00411483) */
/* WARNING: Removing unreachable block (ram,0x0041141e) */
/* WARNING: Removing unreachable block (ram,0x004114a2) */
/* WARNING: Removing unreachable block (ram,0x00411402) */
/* WARNING: Removing unreachable block (ram,0x00411411) */

void FUN_004112d6(undefined *param_1,undefined *param_2,undefined *param_3)

{
  code cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined4 extraout_EDX;
  char cVar17;
  int unaff_EBX;
  undefined4 *puVar18;
  int unaff_EBP;
  code *pcVar19;
  code *pcVar20;
  char *unaff_ESI;
  char *pcVar21;
  char *pcVar22;
  int *piVar23;
  int *unaff_EDI;
  ushort *puVar24;
  undefined4 *in_FS_OFFSET;
  bool bVar25;
  bool bVar26;
  undefined2 in_stack_00000000;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar13 = (uint *)(unaff_EBP + 0x61 + (int)param_3 * 2);
  *puVar13 = *puVar13 | (uint)param_2;
  pcVar19 = (code *)((longlong)*(int *)(unaff_ESI + 0x4d) * -0x638a919b);
  bVar25 = (longlong)(int)pcVar19 != (longlong)*(int *)(unaff_ESI + 0x4d) * -0x638a919b;
  while( true ) {
    cVar2 = (char)param_1 + (char)*(uint *)param_3 + bVar25 + -0x12;
    uVar7 = CONCAT31((int3)((uint)param_1 >> 8),cVar2);
    *(char *)(uVar7 * 2) = *(char *)(uVar7 * 2) + cVar2;
    pbVar6 = (byte *)(uVar7 + 0x756e654d);
    bVar15 = (byte)((uint)param_2 >> 8);
    if (uVar7 < 0x8a919ab3) {
      *pbVar6 = *pbVar6 + (char)param_2;
      pbVar6 = (byte *)(uVar7 + 0x756e654e);
      *(char *)((int)pbVar6 * 2) = *(char *)((int)pbVar6 * 2) + bVar15;
    }
    else {
      bVar5 = *pbVar6;
      bVar3 = (byte)pbVar6;
      *pbVar6 = *pbVar6 + bVar3;
      *pbVar6 = *pbVar6 + bVar3 + CARRY1(bVar5,bVar3);
    }
    cVar17 = (char)unaff_EBX;
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',cVar17));
    cVar2 = (char)pbVar6;
    piVar23 = (int *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(0x29,cVar2));
    puVar12 = (uint *)((int)param_3 + 2);
    *(char *)puVar12 = *(char *)puVar12 + cVar2;
    *(char *)piVar23 = (char)*piVar23 + cVar2;
    *(char *)piVar23 = (char)*piVar23 + cVar2;
    *(char *)piVar23 = (char)*piVar23 + cVar2;
    *(char *)piVar23 = (char)*piVar23;
    *(char *)piVar23 = (char)*piVar23 + cVar2;
    param_1 = (undefined *)((int)piVar23 + *piVar23);
    puVar13 = (uint *)((int)param_3 + 0x77);
    *puVar13 = *puVar13 | (uint)param_1;
    if (*puVar13 == 0) {
      *(char *)((int)param_1 + 0x2d) = *(char *)((int)param_1 + 0x2d) + (char)((uint)puVar12 >> 8);
      pcVar21 = unaff_ESI;
      goto code_r0x0041137f;
    }
    pcVar20 = pcVar19 + -1;
    puVar13 = (uint *)((int)puVar12 + *unaff_EDI);
    uStack_4 = (code *)param_1;
    pcVar21 = unaff_ESI + 4;
    uVar16 = SUB42(param_2,0);
    out(*(undefined4 *)unaff_ESI,uVar16);
    param_3 = (undefined *)puVar13;
    piVar23 = unaff_EDI;
    if (SCARRY4((int)puVar12,*unaff_EDI)) goto code_r0x00411398;
    piVar23 = (int *)((int)unaff_EDI + 1);
    cVar2 = in(uVar16);
    *(char *)unaff_EDI = cVar2;
    *(char **)param_1 = (char *)(*(uint *)param_1 + (int)param_1);
    cVar4 = (char)param_1;
    *param_1 = (char)*(uint *)param_1 + cVar4;
    *param_2 = *param_2 + cVar4;
    *param_1 = (char)*(uint *)param_1 + cVar4;
    param_2[unaff_EBX] = param_2[unaff_EBX] + cVar17;
    param_3 = (undefined *)((int)puVar13 + 1);
    cVar2 = *pcVar21;
    *pcVar21 = *pcVar21 + cVar4;
    if (SCARRY1(cVar2,cVar4)) goto code_r0x0041139e;
    if (&stack0x00000000 == (undefined1 *)0xfffffffc) {
      *(byte *)((int)param_1 + 0x61) = *(byte *)((int)param_1 + 0x61) | bVar15;
    }
    else if (SBORROW4((int)&stack0x00000005,1)) {
      param_1 = (undefined *)(((uint)param_1 | *(uint *)param_3) & 0xffffff0b);
      pcVar22 = pcVar21;
      goto code_r0x004113a6;
    }
    bVar25 = (longlong)(int)&stack0x00000004 !=
             (longlong)*(int *)((int)unaff_EDI + 0x69) * 0x61700874;
    unaff_EBX = unaff_EBX + 1;
    pcVar22 = unaff_ESI + 5;
    out(*pcVar21,uVar16);
    if (unaff_EBX == 0) {
      param_3 = (undefined *)((int)puVar13 + 2);
      pcVar19 = pcVar19 + 0x540a0040 + (int)pcVar20;
      bVar25 = SCARRY1((char)*pcVar19,bVar15);
      *pcVar19 = (code)((char)*pcVar19 + bVar15);
      cVar1 = *pcVar19;
      goto code_r0x004113be;
    }
    if (!bVar25) break;
    pcVar21 = unaff_ESI + 6;
    out(*pcVar22,uVar16);
    bVar26 = pcVar19 != (code *)0x2;
    unaff_ESI = unaff_ESI + 7;
    out(*pcVar21,uVar16);
    pcVar19 = (code *)0x0;
    unaff_EDI = piVar23;
    if (bVar26) {
      pcVar19 = (code *)swi(3);
      (*pcVar19)();
      return;
    }
  }
  *param_1 = (char)*(uint *)param_1;
  *param_1 = (char)*(uint *)param_1 + cVar4;
  pcVar21 = pcVar22;
  while( true ) {
    cVar2 = (char)param_1;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    pcVar19 = (code *)&uStack_4;
    uStack_4 = pcVar20;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    *param_1 = (char)*(uint *)param_1 + cVar2;
    bVar15 = (byte)((uint)param_1 >> 8);
    iVar11 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar15 + (byte)param_2,cVar2));
    *(uint *)param_3 = *(uint *)param_3 + iVar11 + (uint)CARRY1(bVar15,(byte)param_2);
    param_1 = (undefined *)(CONCAT31((int3)((uint)iVar11 >> 8),0x2c) + 1);
    (&stack0x0000003c)[unaff_EBX] = (&stack0x0000003c)[unaff_EBX] + (char)((uint)param_1 >> 8);
    puVar12 = (uint *)param_3;
    unaff_EDI = piVar23;
code_r0x0041137f:
    pcVar19[unaff_EBX + 0x2d680040] = (code)((char)pcVar19[unaff_EBX + 0x2d680040] + (char)puVar12);
    pcVar19[(int)unaff_EDI * 4 + 0xa540040] =
         (code)((char)pcVar19[(int)unaff_EDI * 4 + 0xa540040] + (char)param_1);
    param_3 = (undefined *)((int)puVar12 + 2);
    *(char *)((int)param_1 + 0x100040bc) =
         (char)*(uint *)((int)param_1 + 0x100040bc) + (char)((uint)param_1 >> 8);
    param_1 = (undefined *)((uint)param_1 | *(uint *)param_3);
    pcVar20 = pcVar19;
    piVar23 = unaff_EDI;
    puVar13 = (uint *)param_1;
code_r0x00411398:
    if ((int)puVar13 < 0) {
      *(char *)(unaff_EBX + (int)param_3) =
           *(char *)(unaff_EBX + (int)param_3) + (char)((uint)param_3 >> 8);
      pcVar22 = pcVar21;
    }
    else {
      param_3 = (undefined *)((int)param_3 + 1);
      *(char *)(unaff_EBX + (int)param_3) = *(char *)(unaff_EBX + (int)param_3) + (char)unaff_EBX;
code_r0x0041139e:
      param_3 = (undefined *)((int)param_3 + 1);
      uVar7 = CONCAT22((short)((uint)param_1 >> 0x10),
                       CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8),
                                (char)param_1)) | *(uint *)param_3;
      param_1 = (undefined *)CONCAT31((int3)(uVar7 >> 8),(char)uVar7 + -0xb);
      pcVar22 = pcVar21;
    }
code_r0x004113a6:
    pcVar21 = (char *)((int)param_3 + unaff_EBX + 1);
    *pcVar21 = *pcVar21 + (char)((uint)param_1 >> 8);
    pcVar20[0x29b00041] = (code)((char)pcVar20[0x29b00041] + (char)param_3 + '\x02');
    param_1 = (undefined *)
              (CONCAT22((short)((uint)param_1 >> 0x10),(ushort)(byte)param_1) & 0x2db40041);
    param_3 = (undefined *)((int)param_3 + 4);
    bVar25 = SCARRY1(*param_2,(char)param_3);
    *param_2 = *param_2 + (char)param_3;
    cVar1 = (code)*param_2;
code_r0x004113be:
    pcVar21 = pcVar22 + 4;
    out(*(undefined4 *)pcVar22,(short)param_2);
    if (bVar25) break;
    out(*pcVar21,(short)param_2);
    pcVar21 = pcVar22 + 5;
    if (cVar1 == (code)0x0) {
      uStack_4._0_2_ = SUB42(param_1,0);
      bVar15 = (byte)param_2 | *(byte *)((int)param_1 + (int)param_2 * 2 + 0x6f);
      param_2 = (undefined *)CONCAT31((int3)((uint)param_2 >> 8),bVar15);
      pcVar21 = pcVar22 + 6;
      out(pcVar22[5],(short)param_2);
      if (bVar15 == 0) {
        bVar15 = (char)(char *)((int)param_1 + *(uint *)param_3) - 0x12;
        piVar8 = (int *)CONCAT31((int3)((int)param_1 + *(uint *)param_3 >> 8),bVar15);
        piVar14 = (int *)((int)param_3 + 1);
        *(byte *)piVar23 = (char)*piVar23 + bVar15;
        bVar25 = CARRY1(bRam756e654d,bVar15);
        bRam756e654d = bRam756e654d + bVar15;
        if (bVar25) {
          param_2[unaff_EBX] = param_2[unaff_EBX] + (char)unaff_EBX;
          piVar14 = (int *)((int)param_3 + 2);
        }
        cVar2 = (char)((uint)piVar14 >> 8);
        *(char *)((int)piVar8 * 2) = *(char *)((int)piVar8 * 2) + cVar2;
        unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) << 2,(char)unaff_EBX));
        *piVar8 = (int)(*piVar8 + (int)piVar8);
        *(byte *)piVar8 = (char)*piVar8 + bVar15;
        *(byte *)piVar8 = (char)*piVar8 + bVar15;
        *(byte *)piVar8 = (char)*piVar8 + bVar15;
        pcVar9 = (char *)((int)piVar8 + *piVar8);
        piVar14[0x1b] = piVar14[0x1b] | (uint)pcVar9;
        *pcVar9 = *pcVar9;
        pcVar10 = pcVar9 + 1;
        cRam2dff0000 = cRam2dff0000 + cVar2;
                    /* WARNING: Could not recover jumptable at 0x00411411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        cVar2 = (char)pcVar10;
        *pcVar10 = *pcVar10 + cVar2;
        *piVar14 = *piVar14 + 1;
        *pcVar10 = *pcVar10 + cVar2;
        *pcVar10 = *pcVar10 + cVar2;
        *pcVar10 = *pcVar10 + cVar2;
        *(char *)piVar14 = (char)*piVar14;
        *pcVar10 = *pcVar10 + cVar2;
        puVar13 = (uint *)((int)piVar14 + 0x75);
        *puVar13 = *puVar13 | (uint)pcVar10;
        pcVar19 = pcVar20;
        if (*puVar13 == 0) goto code_r0x00411498;
        out(*(undefined4 *)pcVar21,(short)param_2);
        piVar23 = (int *)((int)piVar23 + 1);
        pcVar21 = pcVar22 + 0xb;
        pcVar9 = pcVar9 + 2;
        pcVar22 = (char *)((int)pcVar20 * 2 + 0x2dac0041);
        *pcVar22 = *pcVar22 + (char)((uint)pcVar9 >> 8);
        cVar2 = (char)pcVar9;
        *(char *)((int)piVar14 + 1) = *(char *)((int)piVar14 + 1) + cVar2;
        *pcVar9 = *pcVar9 + cVar2;
        *pcVar9 = *pcVar9 + cVar2;
        *pcVar9 = *pcVar9 + cVar2;
        *pcVar9 = *pcVar9;
        *pcVar9 = *pcVar9 + cVar2;
        goto code_r0x00411446;
      }
      param_1 = (undefined *)((int)param_1 + *(uint *)param_3);
      in_stack_00000000 = (undefined2)uStack_4;
    }
  }
  pcVar9 = (char *)((int)param_1 + -0x10041);
  cVar2 = (char)pcVar9;
  *pcVar9 = *pcVar9 + cVar2;
  *pcVar9 = *pcVar9 + cVar2;
  *pcVar9 = *pcVar9 + cVar2;
  uStack_4._0_2_ = in_stack_00000000;
code_r0x00411446:
  bVar25 = (char *)0x9ab7f4ff < pcVar9;
  uVar16 = SUB42(param_2,0);
  cVar2 = in(uVar16);
  *(char *)piVar23 = cVar2;
  pcVar19 = (code *)register0x00000010;
  if (SCARRY4((int)pcVar9,0x65480b00)) {
code_r0x00411498:
    pcStack_8 = thunk_FUN_004030e8;
    pcStack_c = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = &pcStack_c;
    pcStack_10 = (code *)0x4114b3;
    uStack_4 = pcVar19;
    FUN_00407170(0xf035,(int *)(pcVar19 + -4));
    pcStack_10 = (code *)0x4114bb;
    FUN_00411478(*(undefined4 **)(pcVar19 + -4),extraout_EDX);
    bVar25 = false;
    param_2 = pcStack_c;
  }
  else {
    out(*(undefined4 *)pcVar21,uVar16);
    out(pcVar21[4],uVar16);
    if (pcVar9 != (char *)0x9ab7f500) {
      if (-1 < (int)(pcVar9 + 0x65480b00)) {
        cVar2 = in(uVar16);
        *(char *)((int)piVar23 + 1) = cVar2;
        pbVar6 = (byte *)((int)piVar23 + 3);
        pcStack_8 = (code *)(pcVar9 + 0x65480b01);
        *(char *)((int)pcStack_8 * 2) = *(char *)((int)pcStack_8 * 2) + (char)((uint)param_2 >> 8);
        puVar18 = (undefined4 *)
                  CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) << 2,(char)unaff_EBX));
        *(char **)pcStack_8 = (char *)(*(int *)pcStack_8 + (int)pcStack_8);
        bVar5 = (byte)pcStack_8;
        *pcStack_8 = (code)((char)*(int *)pcStack_8 + bVar5);
        *pcStack_8 = (code)((char)*(int *)pcStack_8 + bVar5);
        pcVar9[-0x1ab7f4ff] = pcVar9[-0x1ab7f4ff] + bVar5;
        uStack_4._2_2_ = (undefined2)((uint)param_1 >> 0x10);
        bVar15 = *pbVar6;
        *pbVar6 = *pbVar6 + bVar5;
        out(pcVar21[6],uVar16);
        out(*(undefined4 *)(pcVar21 + 7),uVar16);
        if (SBORROW4((int)pbVar6,1)) {
          pcStack_10 = thunk_FUN_004030e8;
          uStack_14 = *(undefined4 *)((int)in_FS_OFFSET + (int)pcStack_8);
          *(undefined4 **)((int)in_FS_OFFSET + (int)pcStack_8) = &uStack_14;
          cVar2 = '\x12';
          puVar24 = &DAT_0047b254;
          piVar23 = (int *)&DAT_0047e570;
          pcStack_c = pcVar20;
          do {
            FUN_00407170((uint)*puVar24,(int *)(pcVar20 + -4));
            FUN_004034d4(piVar23,*(undefined4 **)(pcVar20 + -4));
            piVar23 = piVar23 + 1;
            puVar24 = puVar24 + 1;
            cVar2 = cVar2 + -1;
          } while (cVar2 != '\0');
          *in_FS_OFFSET = uStack_14;
          pcStack_c = FUN_0041153e;
          pcStack_10 = (code *)0x411536;
          FUN_00403484((int *)(pcVar20 + -4));
          return;
        }
        pbVar6 = (byte *)((int)puVar18 + -0x75);
        bVar3 = *pbVar6;
        *pbVar6 = bVar3 << 6 | (byte)(CONCAT11(CARRY1(bVar15,bVar5),bVar3) >> 3);
        pcStack_c = (code *)0x411489;
        iVar11 = FUN_00409288(0x410ee8,CONCAT31((int3)((uint)param_2 >> 8),1),puVar18);
                    /* WARNING: Bad instruction - Truncating control flow here */
        pcStack_c = (code *)0x41148e;
        FUN_004031a0(iVar11);
        return;
      }
      goto LAB_004114c8;
    }
  }
  pcVar20 = (code *)0x33ffffff;
  cVar1 = (code)param_2[0x59];
  param_2[0x59] = (byte)(CONCAT11(bVar25,cVar1) >> 7) | (char)cVar1 << 2;
  *in_FS_OFFSET = param_2;
LAB_004114c8:
  uStack_4 = (code *)0x4114d0;
  FUN_00403484((int *)(pcVar20 + -4));
  return;
}


