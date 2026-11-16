
/* ==== FUN_00429095 @ 00429095 ==== 
 * signature: undefined __register FUN_00429095(uint param_1, int param_2, char * param_3)
 * body: 00429095-00429097
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00429201) overlaps instruction at (ram,0x004291ff)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00429095(uint param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar17;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  uint *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte bVar18;
  undefined2 uVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined2 *unaff_EBX;
  undefined2 *puVar22;
  undefined1 *puVar23;
  int unaff_EBP;
  int iVar24;
  undefined4 *unaff_ESI;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *unaff_EDI;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  ushort in_CS;
  undefined2 in_GS;
  char cVar3;
  
  pcVar21 = (char *)(param_1 | 0x54);
  puVar28 = unaff_EDI + 1;
  uVar19 = (undefined2)param_2;
  uVar5 = in(uVar19);
  *unaff_EDI = uVar5;
  puVar26 = unaff_ESI + 1;
  out(*unaff_ESI,uVar19);
  if (unaff_EBP == 1) {
    pcVar21[-0x7bffbd59] = pcVar21[-0x7bffbd59] + (char)unaff_EBX;
    puVar25 = unaff_ESI + 2;
    *puVar28 = *puVar26;
    param_2 = in_CS + 1;
    pcVar21[1] = pcVar21[1] + (char)((uint)param_3 >> 8);
    puVar27 = (undefined1 *)0xbf540040;
    pcVar21 = pcVar21 + 2;
    iVar24 = 0;
code_r0x004290ba:
    *pcVar21 = *pcVar21 + (char)param_2;
    cVar8 = (char)pcVar21;
    *pcVar21 = *pcVar21 + cVar8;
    *pcVar21 = *pcVar21 + cVar8;
    uVar4 = in((short)param_2);
    *puVar27 = uVar4;
    cVar9 = (char)param_3;
    *param_3 = *param_3 + cVar9;
    *param_3 = *param_3 + cVar9;
    *param_3 = *param_3 + cVar9;
    *param_3 = *param_3 + cVar9;
    *param_3 = *param_3 + cVar9;
    *param_3 = *param_3 + cVar9;
    param_3[-0x6f] = param_3[-0x6f] + (char)unaff_EBX;
    *(char *)((int)param_3 * 2) = *(char *)((int)param_3 * 2) + cVar8;
    *param_3 = *param_3 + cVar9;
    *(char **)(puVar27 + 1) = param_3 + 1;
    param_3[0x6400402e] = param_3[0x6400402e] + (char)((uint)(param_2 + 2) >> 8);
    iVar11 = *(int *)(param_3 + 2);
    *unaff_EBX = in_GS;
    iVar11 = (int)(param_3 + 2) + (1 - iVar11);
    piVar12 = (int *)CONCAT31((int3)((uint)iVar11 >> 8),(char)iVar11 + (char)(param_2 + 2));
    iVar11 = *piVar12;
    pcVar13 = (char *)(((int)piVar12 + (1 - iVar11)) * 9);
    *pcVar13 = *pcVar13 + cVar8;
    iVar11 = (int)piVar12 + (2 - iVar11);
    cVar17 = (char)((uint)iVar11 >> 8) + (char)((uint)unaff_EBX >> 8);
    puVar27[5] = *(undefined1 *)puVar25;
    cVar9 = (char)iVar11 + cVar17;
    iVar11 = CONCAT31((int3)(CONCAT22((short)((uint)iVar11 >> 0x10),CONCAT11(cVar17,(char)iVar11))
                            >> 8),cVar9);
    puVar28 = (undefined4 *)(puVar27 + 7);
    puVar26 = (undefined4 *)((int)puVar25 + 2);
    puVar27[6] = *(undefined1 *)((int)puVar25 + 1);
    *(char *)(iVar11 + -0x5b) = *(char *)(iVar11 + -0x5b) + cVar9;
    (&stack0x00000040)[iVar11 * 8] = (&stack0x00000040)[iVar11 * 8] + cVar17;
    cVar17 = (char)((uint)pcVar21 >> 8);
    puVar27[iVar11 * 8 + -0x5a9fffb9] = puVar27[iVar11 * 8 + -0x5a9fffb9] + cVar17;
    pcVar13 = (char *)(param_2 + -0x5967ffba + (int)pcVar21 * 8);
    *pcVar13 = *pcVar13 + cVar8;
    param_2 = param_2 + 7;
    *(char *)(iVar24 + -0x40d7ffbe) = *(char *)(iVar24 + -0x40d7ffbe) + cVar9;
    pcVar13 = (char *)(iVar11 + 1);
    pcVar1 = (char *)((int)puVar28 * 5 + 0x40);
    *pcVar1 = *pcVar1 + (char)param_2;
    *pcVar13 = *pcVar13 + cVar17;
    param_3 = pcVar21;
  }
  else {
    iVar24 = *(int *)((int)unaff_ESI + 0x6b) * 0x42902073;
    *(char *)(unaff_EBX + *(int *)((int)unaff_ESI + 0x6b) * 0x52040e6 + 0x20) =
         *(char *)(unaff_EBX + *(int *)((int)unaff_ESI + 0x6b) * 0x52040e6 + 0x20) +
         (char)((uint)param_2 >> 8);
    *(byte *)(unaff_EBX + 0x3a) = *(byte *)(unaff_EBX + 0x3a) | (byte)param_2;
    unaff_EBX = (undefined2 *)((int)unaff_EBX + 1);
    pcVar13 = pcVar21;
    if (unaff_EBX != (undefined2 *)0x0) {
      puVar27 = (undefined1 *)((int)unaff_EDI + 5);
      uVar4 = in(uVar19);
      *(undefined1 *)puVar28 = uVar4;
      puVar25 = puVar26;
      goto code_r0x004290ba;
    }
  }
  cVar8 = (char)param_3;
  *pcVar13 = *pcVar13 + cVar8;
  pbVar20 = (byte *)(param_2 + 2);
  cVar17 = (char)((uint)pbVar20 >> 8);
  puVar14 = (uint *)CONCAT31((int3)((uint)pcVar13 >> 8),(char)pcVar13 + cVar17);
  *puVar14 = *puVar14 << 0xc | *puVar14 >> 0x14;
  iVar11 = (int)*(undefined6 *)*(undefined6 *)puVar14;
  puVar23 = (undefined1 *)*(undefined6 *)(iVar24 + -0x39cfffbe);
  pcVar21 = (char *)((int)puVar26 + (iVar11 + 1) * 8 + -0x38cfffbe);
  *pcVar21 = *pcVar21 + (char)(iVar11 + 1);
  pcVar21 = (char *)(iVar11 + 0x42 + (int)param_3 * 8);
  bVar18 = (byte)pbVar20;
  *pcVar21 = *pcVar21 + bVar18;
  pcVar21 = (char *)(iVar11 + -0x35c7ffbe + (int)param_3 * 8);
  cVar9 = (char)((uint)param_3 >> 8);
  *pcVar21 = *pcVar21 + cVar9;
  puVar14 = (uint *)(iVar11 + 3);
  *(byte *)puVar14 = *(byte *)puVar14 + bVar18;
  puVar27 = puVar23 + -4;
  *(undefined1 **)(puVar23 + -4) = puVar23;
  puVar22 = (undefined2 *)((int)unaff_EBX + 1);
  uVar19 = SUB42(pbVar20,0);
  out(*(undefined4 *)((int)puVar26 + 2),uVar19);
  puVar25 = (undefined4 *)((int)puVar28 + 6);
  uVar5 = in(uVar19);
  *(undefined4 *)((int)puVar28 + 2) = uVar5;
  out(*(undefined4 *)((int)puVar26 + 6),uVar19);
  puVar7 = puVar23 + -4;
  if ((int)puVar22 < 0) {
code_r0x004291b6:
    puVar23 = puVar7;
    *(byte *)((int)puVar14 + 0x6400402d) =
         *(byte *)((int)puVar14 + 0x6400402d) + (char)((uint)pbVar20 >> 8);
    iVar24 = *(int *)((int)puVar14 + 1);
    *puVar22 = in_GS;
    pbVar15 = (byte *)((int)puVar14 + 1) + (1 - iVar24);
    piVar12 = (int *)CONCAT31((int3)((uint)pbVar15 >> 8),(char)pbVar15 + (char)pbVar20);
    iVar24 = *piVar12;
    pcVar21 = (char *)(((int)piVar12 + (1 - iVar24)) * 9);
    *pcVar21 = *pcVar21 + cVar8;
    iVar24 = (int)piVar12 + (2 - iVar24);
    puVar14 = (uint *)CONCAT31((int3)((uint)iVar24 >> 8),(char)iVar24 + (char)((uint)puVar22 >> 8));
    puVar29 = puVar25;
code_r0x004291d5:
    pbVar20 = pbVar20 + 1;
    *(byte *)((int)puVar14 + -0x41) = *(byte *)((int)puVar14 + -0x41) + (char)pbVar20;
    puVar27 = puVar23;
    puVar25 = puVar29;
  }
  else {
    cVar10 = (char)puVar14;
    if (puVar22 != (undefined2 *)0x0) {
      lVar6 = (longlong)*(int *)((int)puVar26 + 0x71) * 0x408d73;
      pcVar21 = (char *)(unaff_EBX + (int)(puVar14 + 0xe));
      *pcVar21 = *pcVar21 + bVar18 + ((int)lVar6 != lVar6);
      cVar2 = *pcVar21;
      cVar3 = *pcVar21;
      puVar29 = (undefined4 *)((int)puVar28 + 10);
      uVar5 = in(uVar19);
      *puVar25 = uVar5;
      out(*(undefined4 *)((int)puVar26 + 10),uVar19);
      if (cVar2 < '\0') {
        puVar14 = (uint *)CONCAT31((int3)((uint)puVar14 >> 8),cVar10 + cVar9);
        *(byte *)puVar14 = (byte)*puVar14 << 4 | (byte)*puVar14 >> 4;
        *(byte *)puVar14 = (byte)*puVar14;
        goto code_r0x004291d5;
      }
      if (cVar3 != '\0') {
        pcVar21 = (char *)((int)unaff_EBX + *(int *)((int)puVar26 + 0x75) * 0xa43c1cc + 0x41);
        *pcVar21 = *pcVar21 + cVar17;
        *(byte *)((int)unaff_EBX + 0x75) = *(byte *)((int)unaff_EBX + 0x75) | bVar18;
        puVar22 = unaff_EBX + 1;
        if (puVar22 == (undefined2 *)0x0) {
          *pbVar20 = *pbVar20 << 4 | *pbVar20 >> 4;
          *pbVar20 = *pbVar20;
          goto code_r0x00429209;
        }
        uVar4 = in(uVar19);
        *(undefined1 *)puVar29 = uVar4;
        *(byte *)puVar14 = *(byte *)puVar14 + bVar18;
        *(byte *)puVar14 = *(byte *)puVar14 + cVar10;
        *(byte *)puVar14 = *(byte *)puVar14 + cVar10;
        pcVar21 = (char *)(iVar11 + 5);
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + bVar18;
        *pbVar20 = *pbVar20 + (char)((uint)pcVar21 >> 8);
        pbVar20 = (byte *)(param_2 + 3);
        *(char *)((int)pcVar21 * 2) = *(char *)((int)pcVar21 * 2) + cVar8;
        *pcVar21 = *pcVar21 + (char)pcVar21;
        puVar14 = (uint *)(iVar11 + 6);
        puVar25 = (undefined4 *)((int)puVar28 + 0xf);
        *(uint **)((int)puVar28 + 0xb) = puVar14;
        puVar7 = puVar23;
        goto code_r0x004291b6;
      }
      pbVar20 = (byte *)(uint)in_CS;
      puVar14 = (uint *)(iVar11 + 4);
      *(char *)(iVar11 + -0x3c) = *(char *)(iVar11 + -0x3c) + (char)(in_CS >> 8);
      puVar27 = puVar23;
      puVar25 = puVar29;
    }
  }
  puVar27[(int)puVar14 * 8 + 0x40] = puVar27[(int)puVar14 * 8 + 0x40] + (char)((uint)puVar14 >> 8);
  *(char *)(puVar25 + (int)puVar14 * 2 + -0x101cfff0) =
       *(char *)(puVar25 + (int)puVar14 * 2 + -0x101cfff0) + cVar9;
  pbVar20[(int)param_3 * 8 + -0x3f8fffbe] = pbVar20[(int)param_3 * 8 + -0x3f8fffbe] + cVar8;
  cVar8 = (char)((uint)(pbVar20 + 3) >> 8);
  *(byte *)((int)puVar14 + 0x280042bf) = *(byte *)((int)puVar14 + 0x280042bf) + cVar8;
  pbVar16 = (byte *)((int)puVar14 + 1);
  pbVar15 = (byte *)((int)puVar14 + (int)pbVar16 * 8 + 0x43);
  *pbVar15 = *pbVar15 + (char)(pbVar20 + 3);
  *(char *)((int)pbVar16 * 9) = *(char *)((int)pbVar16 * 9) + cVar8;
  puVar14 = (uint *)CONCAT31((int3)((uint)pbVar16 >> 8),
                             (char)pbVar16 + (char)((uint)(pbVar20 + 4) >> 8));
code_r0x00429209:
  *puVar14 = *puVar14 << 0xc | *puVar14 >> 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


