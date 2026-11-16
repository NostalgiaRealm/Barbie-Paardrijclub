
/* ==== FUN_00411319 @ 00411319 ==== 
 * signature: undefined __register FUN_00411319(undefined * param_1, undefined * param_2, undefined * param_3)
 * body: 00411319-0041131b
 */

/* WARNING: Instruction at (ram,0x00411402) overlaps instruction at (ram,0x00411400)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00411483) */
/* WARNING: Removing unreachable block (ram,0x0041141e) */
/* WARNING: Removing unreachable block (ram,0x004114a2) */
/* WARNING: Removing unreachable block (ram,0x00411402) */
/* WARNING: Removing unreachable block (ram,0x00411411) */

void FUN_00411319(undefined *param_1,undefined *param_2,undefined *param_3)

{
  code cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  code *pcVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  byte bVar13;
  undefined2 uVar14;
  undefined4 extraout_EDX;
  char cVar15;
  int unaff_EBX;
  undefined4 *puVar16;
  code *unaff_EBP;
  code **ppcVar17;
  char *unaff_ESI;
  char *pcVar18;
  char *pcVar19;
  int *piVar20;
  int *unaff_EDI;
  ushort *puVar21;
  undefined2 in_ES;
  undefined4 *in_FS_OFFSET;
  bool bVar22;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  while( true ) {
    bVar22 = SCARRY4((int)param_3,*unaff_EDI);
    puVar11 = (uint *)((int)param_3 + *unaff_EDI);
    uStack_8 = (uint *)param_1;
    pcVar19 = unaff_ESI + 4;
    uVar14 = SUB42(param_2,0);
    out(*(undefined4 *)unaff_ESI,uVar14);
    param_3 = (undefined *)puVar11;
    piVar20 = unaff_EDI;
    if (bVar22) goto code_r0x00411398;
    piVar20 = (int *)((int)unaff_EDI + 1);
    cVar15 = in(uVar14);
    *(char *)unaff_EDI = cVar15;
    *(char **)param_1 = (char *)(*(uint *)param_1 + (int)param_1);
    cVar3 = (char)param_1;
    *param_1 = (char)*(uint *)param_1 + cVar3;
    *param_2 = *param_2 + cVar3;
    *param_1 = (char)*(uint *)param_1 + cVar3;
    param_2[unaff_EBX] = param_2[unaff_EBX] + (char)unaff_EBX;
    param_3 = (undefined *)((int)puVar11 + 1);
    cVar15 = *pcVar19;
    *pcVar19 = *pcVar19 + cVar3;
    if (SCARRY1(cVar15,cVar3)) goto code_r0x0041139e;
    bVar13 = (byte)((uint)param_2 >> 8);
    if (&stack0x00000000 == (undefined1 *)0x8) {
      *(byte *)((int)param_1 + 0x61) = *(byte *)((int)param_1 + 0x61) | bVar13;
    }
    else if (SBORROW4((int)&uStack_8 + 1,1)) {
      param_1 = (undefined *)(((uint)param_1 | *(uint *)param_3) & 0xffffff0b);
      pcVar18 = pcVar19;
      goto code_r0x004113a6;
    }
    pcStack_c = (code *)param_2;
    unaff_EBX = unaff_EBX + 1;
    pcVar18 = unaff_ESI + 5;
    out(*pcVar19,uVar14);
    if (unaff_EBX == 0) {
      param_3 = (undefined *)((int)puVar11 + 2);
      pcVar9 = (code *)((int)unaff_EBP * 2 + 0x540a0041);
      bVar22 = SCARRY1((char)*pcVar9,bVar13);
      *pcVar9 = (code)((char)*pcVar9 + bVar13);
      cVar1 = *pcVar9;
      goto code_r0x004113be;
    }
    if ((longlong)(int)&stack0x00000000 == (longlong)*(int *)((int)unaff_EDI + 0x69) * 0x61700874) {
      *param_1 = (char)*(uint *)param_1;
      *param_1 = (char)*(uint *)param_1 + cVar3;
      pcVar9 = unaff_EBP;
      unaff_ESI = pcVar18;
      goto DelphiMetadata_00411358;
    }
    pcVar19 = unaff_ESI + 6;
    out(*pcVar18,uVar14);
    unaff_ESI = unaff_ESI + 7;
    out(*pcVar19,uVar14);
    if (unaff_EBP != (code *)0x1) {
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    cVar15 = cVar3 + *param_3 + -0x11;
    uVar6 = CONCAT31((int3)((uint)param_1 >> 8),cVar15);
    *(char *)(uVar6 * 2) = *(char *)(uVar6 * 2) + cVar15;
    pbVar5 = (byte *)(uVar6 + 0x756e654d);
    if (uVar6 < 0x8a919ab3) {
      *pbVar5 = *pbVar5 + (char)param_2;
      pbVar5 = (byte *)(uVar6 + 0x756e654e);
      *(char *)((int)pbVar5 * 2) = *(char *)((int)pbVar5 * 2) + bVar13;
    }
    else {
      bVar13 = *pbVar5;
      bVar4 = (byte)pbVar5;
      *pbVar5 = *pbVar5 + bVar4;
      *pbVar5 = *pbVar5 + bVar4 + CARRY1(bVar13,bVar4);
    }
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
    cVar15 = (char)pbVar5;
    piVar7 = (int *)CONCAT22((short)((uint)pbVar5 >> 0x10),CONCAT11(0x29,cVar15));
    param_3 = (undefined *)((int)puVar11 + 3);
    *param_3 = *param_3 + cVar15;
    *(char *)piVar7 = (char)*piVar7 + cVar15;
    *(char *)piVar7 = (char)*piVar7 + cVar15;
    *(char *)piVar7 = (char)*piVar7 + cVar15;
    *(char *)piVar7 = (char)*piVar7;
    *(char *)piVar7 = (char)*piVar7 + cVar15;
    param_1 = (undefined *)((int)piVar7 + *piVar7);
    puVar11 = puVar11 + 0x1e;
    *puVar11 = *puVar11 | (uint)param_1;
    if (*puVar11 == 0) break;
    unaff_EBP = (code *)0xffffffff;
    unaff_EDI = piVar20;
  }
  *(char *)((int)param_1 + 0x2d) = *(char *)((int)param_1 + 0x2d) + (char)((uint)param_3 >> 8);
  unaff_EBP = (code *)0x0;
  while( true ) {
    unaff_EBP[unaff_EBX + 0x2d680040] =
         (code)((char)unaff_EBP[unaff_EBX + 0x2d680040] + (char)param_3);
    unaff_EBP[(int)piVar20 * 4 + 0xa540040] =
         (code)((char)unaff_EBP[(int)piVar20 * 4 + 0xa540040] + (char)param_1);
    param_3 = (undefined *)((int)param_3 + 2);
    *(char *)((int)param_1 + 0x100040bc) =
         (char)*(uint *)((int)param_1 + 0x100040bc) + (char)((uint)param_1 >> 8);
    param_1 = (undefined *)((uint)param_1 | *(uint *)param_3);
    pcVar19 = unaff_ESI;
    puVar11 = (uint *)param_1;
code_r0x00411398:
    if ((int)puVar11 < 0) {
      *(char *)(unaff_EBX + (int)param_3) =
           *(char *)(unaff_EBX + (int)param_3) + (char)((uint)param_3 >> 8);
      pcVar18 = pcVar19;
    }
    else {
      param_3 = (undefined *)((int)param_3 + 1);
      *(char *)(unaff_EBX + (int)param_3) = *(char *)(unaff_EBX + (int)param_3) + (char)unaff_EBX;
code_r0x0041139e:
      param_3 = (undefined *)((int)param_3 + 1);
      uVar6 = CONCAT22((short)((uint)param_1 >> 0x10),
                       CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8),
                                (char)param_1)) | *(uint *)param_3;
      param_1 = (undefined *)CONCAT31((int3)(uVar6 >> 8),(char)uVar6 + -0xb);
      pcVar18 = pcVar19;
    }
code_r0x004113a6:
    pcVar19 = (char *)((int)param_3 + unaff_EBX + 1);
    *pcVar19 = *pcVar19 + (char)((uint)param_1 >> 8);
    unaff_EBP[0x29b00041] = (code)((char)unaff_EBP[0x29b00041] + (char)param_3 + '\x02');
    param_1 = (undefined *)
              (CONCAT22((short)((uint)param_1 >> 0x10),(ushort)(byte)param_1) & 0x2db40041);
    param_3 = (undefined *)((int)param_3 + 4);
    bVar22 = SCARRY1(*param_2,(char)param_3);
    *param_2 = *param_2 + (char)param_3;
    cVar1 = (code)*param_2;
    pcStack_c = (code *)&uStack_8;
code_r0x004113be:
    pcVar19 = pcVar18 + 4;
    out(*(undefined4 *)pcVar18,(short)param_2);
    if (bVar22) break;
    out(*pcVar19,(short)param_2);
    pcVar9 = unaff_EBP;
    unaff_ESI = pcVar18 + 5;
    if (cVar1 == (code)0x0) {
      uStack_10._0_2_ = SUB42(param_1,0);
      bVar13 = (byte)param_2 | *(byte *)((int)param_1 + (int)param_2 * 2 + 0x6f);
      param_2 = (undefined *)CONCAT31((int3)((uint)param_2 >> 8),bVar13);
      unaff_ESI = pcVar18 + 6;
      out(pcVar18[5],(short)param_2);
      if (bVar13 == 0) {
        bVar13 = (char)(char *)((int)param_1 + *(uint *)param_3) - 0x12;
        piVar7 = (int *)CONCAT31((int3)((int)param_1 + *(uint *)param_3 >> 8),bVar13);
        piVar12 = (int *)((int)param_3 + 1);
        *(byte *)piVar20 = (char)*piVar20 + bVar13;
        bVar22 = CARRY1(bRam756e654d,bVar13);
        bRam756e654d = bRam756e654d + bVar13;
        if (bVar22) {
          param_2[unaff_EBX] = param_2[unaff_EBX] + (char)unaff_EBX;
          piVar12 = (int *)((int)param_3 + 2);
        }
        cVar15 = (char)((uint)piVar12 >> 8);
        *(char *)((int)piVar7 * 2) = *(char *)((int)piVar7 * 2) + cVar15;
        unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) << 2,(char)unaff_EBX));
        *piVar7 = (int)(*piVar7 + (int)piVar7);
        *(byte *)piVar7 = (char)*piVar7 + bVar13;
        *(byte *)piVar7 = (char)*piVar7 + bVar13;
        *(byte *)piVar7 = (char)*piVar7 + bVar13;
        pcVar8 = (char *)((int)piVar7 + *piVar7);
        piVar12[0x1b] = piVar12[0x1b] | (uint)pcVar8;
        *pcVar8 = *pcVar8;
        pcVar9 = (code *)(pcVar8 + 1);
        cRam2dff0000 = cRam2dff0000 + cVar15;
                    /* WARNING: Could not recover jumptable at 0x00411411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        cVar15 = (char)pcVar9;
        *pcVar9 = (code)((char)*pcVar9 + cVar15);
        *piVar12 = *piVar12 + 1;
        *pcVar9 = (code)((char)*pcVar9 + cVar15);
        *pcVar9 = (code)((char)*pcVar9 + cVar15);
        *pcVar9 = (code)((char)*pcVar9 + cVar15);
        *(char *)piVar12 = (char)*piVar12;
        *pcVar9 = (code)((char)*pcVar9 + cVar15);
        puVar11 = (uint *)((int)piVar12 + 0x75);
        *puVar11 = *puVar11 | (uint)pcVar9;
        ppcVar17 = (code **)unaff_EBP;
        if (*puVar11 == 0) goto code_r0x00411498;
        out(*(undefined4 *)unaff_ESI,(short)param_2);
        piVar20 = (int *)((int)piVar20 + 1);
        pcVar19 = pcVar18 + 0xb;
        pcVar8 = pcVar8 + 2;
        pcVar18 = (char *)((int)unaff_EBP * 2 + 0x2dac0041);
        *pcVar18 = *pcVar18 + (char)((uint)pcVar8 >> 8);
        cVar15 = (char)pcVar8;
        *(char *)((int)piVar12 + 1) = *(char *)((int)piVar12 + 1) + cVar15;
        *pcVar8 = *pcVar8 + cVar15;
        *pcVar8 = *pcVar8 + cVar15;
        *pcVar8 = *pcVar8 + cVar15;
        *pcVar8 = *pcVar8;
        *pcVar8 = *pcVar8 + cVar15;
        pcStack_c = pcVar9;
        goto code_r0x00411446;
      }
      param_1 = (undefined *)((int)param_1 + *(uint *)param_3);
      in_ES = (undefined2)uStack_10;
    }
DelphiMetadata_00411358:
    cVar15 = (char)param_1;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    unaff_EBP = (code *)&uStack_10;
    uStack_10 = pcVar9;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    *param_1 = (char)*(uint *)param_1 + cVar15;
    bVar13 = (byte)((uint)param_1 >> 8);
    iVar10 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar13 + (byte)param_2,cVar15));
    *(uint *)param_3 = *(uint *)param_3 + iVar10 + (uint)CARRY1(bVar13,(byte)param_2);
    param_1 = (undefined *)(CONCAT31((int3)((uint)iVar10 >> 8),0x2c) + 1);
    (&stack0x00000030)[unaff_EBX] = (&stack0x00000030)[unaff_EBX] + (char)((uint)param_1 >> 8);
  }
  pcVar8 = (char *)((int)param_1 + -0x10041);
  cVar15 = (char)pcVar8;
  *pcVar8 = *pcVar8 + cVar15;
  *pcVar8 = *pcVar8 + cVar15;
  *pcVar8 = *pcVar8 + cVar15;
  uStack_10._0_2_ = in_ES;
code_r0x00411446:
  ppcVar17 = &pcStack_c;
  bVar22 = (char *)0x9ab7f4ff < pcVar8;
  uVar14 = SUB42(param_2,0);
  cVar15 = in(uVar14);
  *(char *)piVar20 = cVar15;
  if (SCARRY4((int)pcVar8,0x65480b00)) {
code_r0x00411498:
    pcStack_14 = thunk_FUN_004030e8;
    pcStack_18 = (code *)*in_FS_OFFSET;
    *in_FS_OFFSET = &pcStack_18;
    pcStack_1c = (code *)0x4114b3;
    uStack_10 = (code *)ppcVar17;
    FUN_00407170(0xf035,(int *)((int)ppcVar17 + -4));
    pcStack_1c = (code *)0x4114bb;
    FUN_00411478(*(undefined4 **)((int)ppcVar17 + -4),extraout_EDX);
    bVar22 = false;
    param_2 = pcStack_18;
  }
  else {
    out(*(undefined4 *)pcVar19,uVar14);
    out(pcVar19[4],uVar14);
    if (pcVar8 != (char *)0x9ab7f500) {
      if (-1 < (int)(pcVar8 + 0x65480b00)) {
        cVar15 = in(uVar14);
        *(char *)((int)piVar20 + 1) = cVar15;
        pbVar5 = (byte *)((int)piVar20 + 3);
        pcStack_14 = (code *)(pcVar8 + 0x65480b01);
        *(char *)((int)pcStack_14 * 2) = *(char *)((int)pcStack_14 * 2) + (char)((uint)param_2 >> 8)
        ;
        puVar16 = (undefined4 *)
                  CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) << 2,(char)unaff_EBX));
        *(char **)pcStack_14 = (char *)(*(int *)pcStack_14 + (int)pcStack_14);
        bVar4 = (byte)pcStack_14;
        *pcStack_14 = (code)((char)*(int *)pcStack_14 + bVar4);
        *pcStack_14 = (code)((char)*(int *)pcStack_14 + bVar4);
        pcVar8[-0x1ab7f4ff] = pcVar8[-0x1ab7f4ff] + bVar4;
        uStack_10._2_2_ = (undefined2)((uint)param_1 >> 0x10);
        bVar13 = *pbVar5;
        *pbVar5 = *pbVar5 + bVar4;
        out(pcVar19[6],uVar14);
        out(*(undefined4 *)(pcVar19 + 7),uVar14);
        if (SBORROW4((int)pbVar5,1)) {
          pcStack_1c = thunk_FUN_004030e8;
          uStack_20 = *(undefined4 *)((int)in_FS_OFFSET + (int)pcStack_14);
          *(undefined4 **)((int)in_FS_OFFSET + (int)pcStack_14) = &uStack_20;
          cVar15 = '\x12';
          puVar21 = &DAT_0047b254;
          piVar20 = (int *)&DAT_0047e570;
          pcStack_18 = unaff_EBP;
          do {
            FUN_00407170((uint)*puVar21,(int *)(unaff_EBP + -4));
            FUN_004034d4(piVar20,*(undefined4 **)(unaff_EBP + -4));
            piVar20 = piVar20 + 1;
            puVar21 = puVar21 + 1;
            cVar15 = cVar15 + -1;
          } while (cVar15 != '\0');
          *in_FS_OFFSET = uStack_20;
          pcStack_18 = FUN_0041153e;
          pcStack_1c = (code *)0x411536;
          FUN_00403484((int *)(unaff_EBP + -4));
          return;
        }
        pbVar5 = (byte *)((int)puVar16 + -0x75);
        bVar2 = *pbVar5;
        *pbVar5 = bVar2 << 6 | (byte)(CONCAT11(CARRY1(bVar13,bVar4),bVar2) >> 3);
        pcStack_18 = (code *)0x411489;
        iVar10 = FUN_00409288(0x410ee8,CONCAT31((int3)((uint)param_2 >> 8),1),puVar16);
                    /* WARNING: Bad instruction - Truncating control flow here */
        pcStack_18 = (code *)0x41148e;
        FUN_004031a0(iVar10);
        return;
      }
      goto LAB_004114c8;
    }
  }
  unaff_EBP = (code *)0x33ffffff;
  cVar1 = (code)param_2[0x59];
  param_2[0x59] = (byte)(CONCAT11(bVar22,cVar1) >> 7) | (char)cVar1 << 2;
  *in_FS_OFFSET = param_2;
  pcStack_c = FUN_004114d8;
LAB_004114c8:
  uStack_10 = (code *)0x4114d0;
  FUN_00403484((int *)(unaff_EBP + -4));
  return;
}


