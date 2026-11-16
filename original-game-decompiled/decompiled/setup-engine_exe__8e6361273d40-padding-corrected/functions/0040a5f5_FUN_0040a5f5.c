
/* ==== FUN_0040a5f5 @ 0040a5f5 ==== 
 * signature: undefined __register FUN_0040a5f5(int * param_1, byte * param_2, int param_3)
 * body: 0040a5f5-0040a5f7
 */

/* WARNING: Instruction at (ram,0x0040a9dc) overlaps instruction at (ram,0x0040a9d7)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0040a892) */
/* WARNING: Removing unreachable block (ram,0x0040a895) */
/* WARNING: Removing unreachable block (ram,0x0040a906) */
/* WARNING: Removing unreachable block (ram,0x0040a858) */
/* WARNING: Removing unreachable block (ram,0x0040a5d4) */
/* WARNING: Removing unreachable block (ram,0x0040a61b) */
/* WARNING: Removing unreachable block (ram,0x0040a61d) */
/* WARNING: Removing unreachable block (ram,0x0040a62e) */
/* WARNING: Removing unreachable block (ram,0x0040a620) */
/* WARNING: Removing unreachable block (ram,0x0040a622) */
/* WARNING: Removing unreachable block (ram,0x0040a62c) */
/* WARNING: Removing unreachable block (ram,0x0040a62f) */
/* WARNING: Removing unreachable block (ram,0x0040a631) */
/* WARNING: Removing unreachable block (ram,0x0040a632) */
/* WARNING: Removing unreachable block (ram,0x0040a636) */
/* WARNING: Removing unreachable block (ram,0x0040a5c8) */
/* WARNING: Removing unreachable block (ram,0x0040a5ca) */
/* WARNING: Removing unreachable block (ram,0x0040a5dd) */
/* WARNING: Removing unreachable block (ram,0x0040a638) */
/* WARNING: Removing unreachable block (ram,0x0040a640) */
/* WARNING: Removing unreachable block (ram,0x0040a5e1) */
/* WARNING: Removing unreachable block (ram,0x0040a695) */
/* WARNING: Removing unreachable block (ram,0x0040a69b) */
/* WARNING: Removing unreachable block (ram,0x0040a69f) */
/* WARNING: Removing unreachable block (ram,0x0040a683) */
/* WARNING: Removing unreachable block (ram,0x0040a65b) */
/* WARNING: Removing unreachable block (ram,0x0040a65c) */
/* WARNING: Removing unreachable block (ram,0x0040a660) */
/* WARNING: Removing unreachable block (ram,0x0040a6d6) */
/* WARNING: Removing unreachable block (ram,0x0040a764) */
/* WARNING: Removing unreachable block (ram,0x0040a8ef) */

void FUN_0040a5f5(int *param_1,byte *param_2,int param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  short sVar4;
  longlong lVar5;
  code *pcVar6;
  undefined6 uVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  char cVar11;
  undefined1 uVar12;
  uint *puVar13;
  undefined3 uVar24;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint3 uVar25;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  uint *puVar21;
  char *pcVar22;
  int iVar23;
  byte bVar26;
  byte bVar27;
  int extraout_ECX;
  undefined2 uVar28;
  ushort uVar29;
  undefined4 uVar30;
  char *pcVar31;
  int iVar32;
  int extraout_EDX;
  char cVar33;
  byte *unaff_EBX;
  byte *pbVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  int *piVar37;
  int unaff_EBP;
  int iVar38;
  int iVar39;
  undefined4 *unaff_ESI;
  undefined4 *puVar40;
  undefined4 *puVar41;
  byte *pbVar42;
  undefined1 *puVar43;
  undefined1 *unaff_EDI;
  char *pcVar44;
  undefined2 in_ES;
  ushort in_CS;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar45;
  byte bVar46;
  
  bVar46 = 0;
  bVar26 = (char)param_3 + (char)*(undefined4 *)param_2 + 1;
  uVar28 = SUB42(param_2,0);
  uVar12 = in(uVar28);
  *unaff_EDI = uVar12;
  puVar35 = (undefined4 *)(*(int *)(unaff_EDI + 0x6f) * 0x746e656d);
  *param_1 = *param_1 + (int)param_1;
  cVar8 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar8;
  *param_2 = *param_2 + cVar8;
  *(char *)param_1 = (char)*param_1 + cVar8;
  iVar15 = CONCAT31((int3)((uint)param_1 >> 8),cVar8 + (char)((uint)unaff_EBX >> 8));
  pcVar44 = unaff_EDI + 5;
  puVar41 = unaff_ESI + 1;
  *(undefined4 *)(unaff_EDI + 1) = *unaff_ESI;
  puVar13 = (uint *)(iVar15 + 1);
  cRam654c6174 = cRam654c6174 + bVar26;
  cVar8 = (char)puVar13;
  cVar11 = (char)param_2;
  cVar33 = (char)((uint)param_2 >> 8);
  if (cRam654c6174 == '\0') {
    *puVar13 = (uint)(*puVar13 + (int)puVar13);
    pcVar16 = (char *)(iVar15 + -0x80000000);
    *pcVar16 = *pcVar16 + cVar8;
    uVar24 = (undefined3)((uint)puVar13 >> 8);
    cVar9 = cVar8 + '\x01';
    puVar13 = (uint *)CONCAT31(uVar24,cVar9);
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(int *)(unaff_EDI + -0x6b) = *(int *)(unaff_EDI + -0x6b) + 1;
    *(byte *)((int)puVar35 + (int)param_2 * 2) = *(byte *)((int)puVar35 + (int)param_2 * 2) | bVar26
    ;
    puVar40 = (undefined4 *)((int)unaff_ESI + 3);
    puVar41 = (undefined4 *)((int)unaff_ESI + 7);
    out(*puVar40,uVar28);
    if (puVar40 != (undefined4 *)0x0) {
      if ((int)puVar40 < 0) {
        out(*(undefined1 *)puVar41,uVar28);
        uVar14 = *puVar13;
        *puVar13 = (uint)(*puVar13 + (int)puVar13);
        *(undefined2 *)((int)puVar35 + -4) = in_ES;
        *(byte **)((int)puVar35 + -8) = unaff_EBX;
        puVar41 = (undefined4 *)((int)unaff_ESI + 9);
        out(*(undefined1 *)(unaff_ESI + 2),uVar28);
        if (CARRY4(uVar14,(uint)puVar13)) {
          *(char *)puVar13 = (char)*puVar13 + cVar9;
          puVar35 = (undefined4 *)((int)puVar35 + -8);
        }
        else {
          *(undefined1 **)((int)puVar35 + -0xc) = (undefined1 *)((int)puVar35 + -8);
          pcVar44 = unaff_EDI + 4;
          puVar1 = (ushort *)((int)puVar13 * 2);
          sVar4 = ((ushort)puVar41 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
          puVar35 = (undefined4 *)((int)puVar35 + -0xc);
        }
        goto code_r0x0040a68e;
      }
      goto code_r0x0040a6bb;
    }
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    *(char *)puVar13 = (char)*puVar13 + cVar9;
    pcVar16 = (char *)CONCAT31(uVar24,cVar8 + -0x58);
code_r0x0040a6dd:
    cVar8 = (char)pcVar16;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar44 = *pcVar44 + cVar8;
    pcVar16 = pcVar16 + 1;
    *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + bVar26;
    *pcVar16 = *pcVar16 + (char)pcVar16;
    *(undefined1 *)(puVar41 + 0xb2c0010) = *(undefined1 *)(puVar41 + 0xb2c0010);
    unaff_EBX[unaff_EBP + 0x40] = unaff_EBX[unaff_EBP + 0x40] + (char)((uint)pcVar16 >> 8);
    unaff_EBX[unaff_EBP + 0x2bd00040] = unaff_EBX[unaff_EBP + 0x2bd00040] + bVar26;
    bVar45 = CARRY1(bRam72434645,bVar26);
    bRam72434645 = bRam72434645 + bVar26;
    pcVar44 = (char *)*puVar35;
    puVar41 = (undefined4 *)puVar35[1];
    iVar15 = puVar35[2];
    unaff_EBX = (byte *)puVar35[4];
    param_2 = (byte *)puVar35[5];
    bVar26 = (byte)puVar35[6];
    pcVar16 = (char *)puVar35[7];
    puVar40 = puVar35 + 8;
    cVar8 = (char)pcVar16;
    cVar11 = (char)((uint)pcVar16 >> 8);
    if (bRam72434645 == 0) {
      *pcVar16 = *pcVar16 + cVar8;
      *(undefined1 *)(puVar41 + 0xb2c0010) = *(undefined1 *)(puVar41 + 0xb2c0010);
      unaff_EBX[iVar15 + 0x40] = unaff_EBX[iVar15 + 0x40] + cVar11;
      unaff_EBX[iVar15 + 0x2bd00040] = unaff_EBX[iVar15 + 0x2bd00040] + bVar26;
      pcVar16 = pcVar16 + 1;
      *unaff_EBX = *unaff_EBX + bVar26;
      unaff_EBP = iVar15 + 1;
    }
    else {
      unaff_EBP = iVar15 + 1;
      puVar40 = puVar35 + 8;
      if (!bVar45) {
        out(*puVar41,(short)param_2);
        *pcVar16 = *pcVar16;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        pcVar44 = pcVar44 + 4;
        *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + bVar26;
        *pcVar16 = *pcVar16 + cVar8;
        *(undefined1 *)(puVar41 + 0xb2c0012) = *(undefined1 *)(puVar41 + 0xb2c0012);
        unaff_EBX[iVar15 + 0x41] = unaff_EBX[iVar15 + 0x41] + cVar11;
        unaff_EBX[iVar15 + 0x2bd00041] = unaff_EBX[iVar15 + 0x2bd00041] + bVar26;
        pcVar16 = pcVar16 + 1;
        bVar45 = CARRY1(*unaff_EBX,bVar26);
        *unaff_EBX = *unaff_EBX + bVar26;
        unaff_EBP = iVar15 + 2;
        puVar41 = (undefined4 *)((int)puVar41 + 9);
        puVar40 = puVar35 + 8;
        goto code_r0x0040a74b;
      }
    }
code_r0x0040a782:
    piVar17 = (int *)CONCAT31((int3)((uint)(pcVar16 + 1) >> 8),(char)(pcVar16 + 1) + (char)param_2);
    pcVar16 = (char *)((int)piVar17 - *piVar17 | *(uint *)(unaff_EBP + 0x46));
    unaff_EBP = *(int *)(unaff_EBP + 0x72) * 0x6f727245;
    cVar8 = (char)pcVar16;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    iVar15 = CONCAT31((int3)((uint)pcVar16 >> 8),cVar8 + bVar26);
    pcVar16 = (char *)(iVar15 + 1);
    *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + bVar26;
    *pcVar16 = *pcVar16 + (char)pcVar16;
    pcVar44[0x2cb00044] = (char)((uint)pcVar16 >> 8);
    pcVar16 = (char *)(iVar15 + 2);
  }
  else {
code_r0x0040a68e:
    cVar8 = (char)puVar13;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(char *)puVar13 = (char)*puVar13 + cVar8;
    *(undefined1 *)(puVar41 + 0x30010) = *(undefined1 *)(puVar41 + 0x30010);
    *(char *)puVar13 = (char)*puVar13 + cVar11;
    *(char *)((int)puVar13 + 0x6400402d) = *(char *)((int)puVar13 + 0x6400402d) + cVar33;
    iVar15 = *(int *)((int)puVar13 + 1);
    *(undefined2 *)unaff_EBX = in_GS;
    puVar13 = (uint *)((int)puVar13 + 1 + (1 - iVar15));
code_r0x0040a6bb:
    piVar17 = (int *)CONCAT31((int3)((uint)puVar13 >> 8),(char)puVar13 + cVar11);
    uVar14 = (int)piVar17 - *piVar17;
    piVar17 = (int *)(uVar14 | 0x45);
    puVar36 = puVar35 + -1;
    puVar40 = puVar35 + -1;
    puVar35[-1] = unaff_EBX;
    if ((byte)((byte)uVar14 | 0x45) != 0) {
      puVar40 = (undefined4 *)*puVar35;
      iVar38 = puVar35[1];
      unaff_EBX = (byte *)puVar35[3];
      uVar30 = puVar35[4];
      bVar26 = (byte)puVar35[5];
      iVar15 = puVar35[6];
      puVar35 = puVar35 + 7;
      pcVar44 = (char *)((undefined4 *)*puVar36 + 1);
      uVar2 = in((short)uVar30);
      *(undefined4 *)*puVar36 = uVar2;
      unaff_EBP = iVar38 + 1;
      puVar41 = puVar40 + 1;
      out(*puVar40,(short)uVar30);
      pcVar16 = (char *)(iVar15 + 1);
      cVar8 = (char)pcVar16;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      *pcVar16 = *pcVar16 + cVar8;
      goto code_r0x0040a6dd;
    }
    *(char *)(piVar17 + 0x1900100b) = (char)piVar17[0x1900100b] + cVar33;
    iVar15 = *piVar17;
    *(undefined2 *)unaff_EBX = in_GS;
    iVar15 = (int)piVar17 + (1 - iVar15);
    piVar17 = (int *)CONCAT31((int3)((uint)iVar15 >> 8),(char)iVar15 + cVar11);
    bVar45 = false;
    pcVar16 = (char *)((int)piVar17 - *piVar17 | *(uint *)(unaff_EBP + 0x46));
code_r0x0040a74b:
    uVar25 = (uint3)((uint)pcVar16 >> 8);
    if (SBORROW4((int)pcVar44,1)) {
      pcVar16[-0x4fffbf59] = pcVar16[-0x4fffbf59] + bVar26;
      pcVar16 = (char *)((uint)uVar25 << 8);
    }
    else {
      out(*(undefined1 *)puVar41,(short)param_2);
      unaff_EBP = unaff_EBP + 1;
      if (!bVar45) {
        out(*(undefined4 *)((int)puVar41 + 1),(short)param_2);
        cVar8 = (char)pcVar16;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        *pcVar16 = *pcVar16 + cVar8;
        pcVar16[0xc0040a7] = pcVar16[0xc0040a7] + bVar26;
        *pcVar16 = *pcVar16 + cVar8;
        iVar15 = CONCAT31(uVar25,cVar8 * '\x02');
        piVar17 = (int *)(iVar15 + 1);
        pcVar16 = (char *)(iVar15 + 0x6400402d);
        *pcVar16 = *pcVar16 + (char)((uint)param_2 >> 8);
        pcVar16 = (char *)((int)piVar17 - *piVar17);
        *(undefined2 *)unaff_EBX = in_GS;
        goto code_r0x0040a782;
      }
      *unaff_EBX = *unaff_EBX >> 1;
    }
  }
  unaff_EBX[unaff_EBP + 0x40] = unaff_EBX[unaff_EBP + 0x40] + (char)((uint)pcVar16 >> 8);
  unaff_EBX[unaff_EBP + 0x2bd00040] = unaff_EBX[unaff_EBP + 0x2bd00040] + bVar26;
  bVar10 = *param_2;
  *param_2 = *param_2 + bVar26;
  puVar40[-1] = param_2;
  pcVar44 = (char *)puVar40[-1];
  pbVar42 = (byte *)*puVar40;
  iVar38 = puVar40[1];
  pbVar34 = (byte *)puVar40[3];
  pcVar31 = (char *)puVar40[4];
  iVar15 = puVar40[5];
  pcVar16 = (char *)puVar40[6];
  iVar39 = iVar38 + 1;
  cVar8 = (char)pcVar16;
  bVar27 = (byte)iVar15;
  uVar28 = SUB42(pcVar31,0);
  if (CARRY1(bVar10,bVar26)) {
    piVar17 = (int *)CONCAT31((int3)((uint)pcVar16 >> 8),cVar8 + (char)pcVar31);
    pbVar18 = (byte *)((int)piVar17 - *piVar17);
    *(ushort *)(puVar40 + 6) = in_CS;
code_r0x0040a815:
    cVar8 = (char)pbVar18;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    *pbVar18 = *pbVar18 + cVar8;
    pbVar18[-0x58] = pbVar18[-0x58] + bVar27;
    pbVar19 = pbVar18 + 1;
    *(char *)((int)pbVar19 * 2) = *(char *)((int)pbVar19 * 2) + bVar27;
    *pbVar19 = *pbVar19 + (char)pbVar19;
    pcVar44[0x2cb00040] = (char)((uint)pbVar19 >> 8);
    pbVar34[iVar39 + 0x40] = pbVar34[iVar39 + 0x40] + (char)((uint)(pbVar18 + 2) >> 8);
    pbVar34[iVar39 + 0x2bd00040] = pbVar34[iVar39 + 0x2bd00040] + bVar27;
    bVar26 = *pbVar42;
    *pbVar42 = *pbVar42 + bVar27;
    cVar8 = in(uVar28);
    *pcVar44 = cVar8;
    pcVar44 = (char *)puVar40[6];
    iVar39 = puVar40[8];
    pbVar34 = (byte *)puVar40[10];
    pcVar31 = (char *)puVar40[0xb];
    iVar15 = puVar40[0xc];
    pbVar42 = (byte *)puVar40[0xd];
    piVar17 = puVar40 + 0xe;
    if (CARRY1(bVar26,bVar27)) {
      puVar41 = (undefined4 *)(puVar40[7] + -1);
      out(*puVar41,(short)pcVar31);
      bVar26 = (byte)pbVar42;
      if (puVar41 == (undefined4 *)0x0) {
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        *pbVar42 = *pbVar42 + bVar26;
        pbVar42[0xc0040] = pbVar42[0xc0040] >> 1;
        bVar10 = *pbVar42;
        *pbVar42 = *pbVar42 + bVar26;
        pcVar44[0x40] = pcVar44[0x40] + (char)((uint)pbVar42 >> 8) + CARRY1(bVar10,bVar26);
        pbVar42[0x6400402c] = pbVar42[0x6400402c] + (char)((uint)pcVar31 >> 8);
        pbVar42 = pbVar42 + -*(int *)pbVar42;
        piVar17 = puVar40 + 0xe;
      }
      else {
        out(*(undefined4 *)(puVar40[7] + 3),(short)pcVar31);
        pbVar42 = pbVar42 + -*(int *)(pbVar42 + in_FS_OFFSET);
      }
    }
    else {
      pbVar34[iVar39 + 0x40] = pbVar34[iVar39 + 0x40] + (char)((uint)(pbVar42 + 1) >> 8);
      pbVar34[iVar39 + 0x2bd00040] = pbVar34[iVar39 + 0x2bd00040] + (char)iVar15;
      pbVar42 = pbVar42 + 2;
      *pcVar31 = *pcVar31 + (char)iVar15;
      iVar39 = iVar39 + 1;
      piVar17 = (int *)((int)puVar40 + 0x37);
    }
    *(undefined2 *)pbVar34 = in_GS;
    piVar20 = (int *)CONCAT31((int3)((uint)(pbVar42 + 1) >> 8),(char)(pbVar42 + 1) + (char)pcVar31);
    iVar38 = (int)piVar20 - *piVar20;
    bVar26 = (byte)iVar38 | *(byte *)(iVar39 + 0x4c);
    pbVar18 = (byte *)CONCAT31((int3)((uint)iVar38 >> 8),bVar26);
    pbVar19 = (byte *)((longlong)*(int *)(pbVar34 + 0x74) * 0x6f727245);
    if ((longlong)(int)pbVar19 == (longlong)*(int *)(pbVar34 + 0x74) * 0x6f727245) {
      *pbVar18 = *pbVar18 + bVar26;
      *pbVar18 = *pbVar18 + bVar26;
      goto DelphiMetadata_0040a8e0;
    }
    *pbVar18 = *pbVar18 + bVar26;
    *pbVar18 = *pbVar18 + bVar26;
    *(undefined2 *)(pbVar18 + 0xc0040) = in_GS;
    puVar41 = piVar17;
  }
  else {
    pbVar19 = pbVar42 + 4;
    out(*(undefined4 *)pbVar42,uVar28);
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    *pcVar16 = *pcVar16 + cVar8;
    pcVar16[0xc0040] = pcVar16[0xc0040] | (byte)((uint)iVar15 >> 8);
    *pcVar16 = *pcVar16 + cVar8;
    pcVar44[0x2cb00040] = (char)((uint)pcVar16 >> 8);
    pbVar34[iVar38 + 0x41] = pbVar34[iVar38 + 0x41] + (char)((uint)(pcVar16 + 1) >> 8);
    pbVar34[iVar38 + 0x2bd00041] = pbVar34[iVar38 + 0x2bd00041] + bVar27;
    pbVar18 = (byte *)(pcVar16 + 2);
    bVar26 = *pbVar34;
    *pbVar34 = *pbVar34 + bVar27;
    iVar39 = iVar38 + 2;
    puVar40[6] = pcVar44;
    puVar41 = puVar40 + 6;
    if ((!CARRY1(bVar26,bVar27)) && (puVar41 = puVar40 + 6, iVar39 != 0)) {
      iVar39 = iVar38 + 3;
      pbVar42 = pbVar42 + 8;
      out(*(undefined4 *)pbVar19,uVar28);
      goto code_r0x0040a815;
    }
  }
  bVar26 = *pbVar18;
  *pbVar18 = *pbVar18 + (byte)pbVar18;
  pcVar44[0x40] = pcVar44[0x40] + (char)((uint)pbVar18 >> 8) + CARRY1(bVar26,(byte)pbVar18);
  pbVar18[0x6400402c] = pbVar18[0x6400402c] + (char)((uint)pcVar31 >> 8);
  iVar38 = *(int *)pbVar18;
  *(undefined2 *)pbVar34 = in_GS;
  piVar17 = (int *)CONCAT31((int3)((uint)(pbVar18 + (1 - iVar38)) >> 8),
                            (char)(pbVar18 + (1 - iVar38)) + (char)pcVar31);
  pbVar18 = (byte *)((int)piVar17 - *piVar17 | 0x45);
  piVar17 = (int *)((int)puVar41 + -4);
  *(char **)((int)puVar41 + -4) = pcVar31;
DelphiMetadata_0040a8e0:
  bVar10 = (byte)pbVar18;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  *pbVar18 = *pbVar18 + bVar10;
  bVar26 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar10;
  *(char *)(iVar15 + 0xc0040) =
       *(char *)(iVar15 + 0xc0040) + (char)((uint)iVar15 >> 8) + CARRY1(bVar26,bVar10);
  bVar26 = *pbVar18;
  *pbVar18 = *pbVar18 + bVar10;
  pcVar44[0x40] = pcVar44[0x40] + (char)((uint)pbVar18 >> 8) + CARRY1(bVar26,bVar10);
  cVar11 = (char)((uint)pcVar31 >> 8);
  pbVar18[0x6400402c] = pbVar18[0x6400402c] + cVar11;
  iVar38 = *(int *)pbVar18;
  *(undefined2 *)pbVar34 = in_GS;
  cVar8 = (char)pcVar31;
  piVar20 = (int *)CONCAT31((int3)((uint)(pbVar18 + (1 - iVar38)) >> 8),
                            (char)(pbVar18 + (1 - iVar38)) + cVar8);
  iVar38 = (int)piVar20 - *piVar20;
  bVar10 = (byte)iVar38 | *(byte *)(iVar39 + 0x42);
  pbVar42 = (byte *)CONCAT31((int3)((uint)iVar38 >> 8),bVar10);
  puVar35 = (undefined4 *)(*(int *)(pbVar34 + (int)pbVar19 * 2 + 0x45) * 0x726f7272);
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  *pbVar42 = *pbVar42 + bVar10;
  piVar17[-1] = (int)pbVar42;
  bVar26 = *pbVar42;
  *pbVar42 = *pbVar42 + bVar10;
  pcVar44[0x40] = pcVar44[0x40] + (char)((uint)iVar38 >> 8) + CARRY1(bVar26,bVar10);
  pbVar42[0x6400402c] = pbVar42[0x6400402c] + cVar11;
  iVar38 = *(int *)pbVar42;
  *(undefined2 *)pbVar34 = in_GS;
  puVar13 = (uint *)CONCAT31((int3)((uint)(pbVar42 + (1 - iVar38)) >> 8),
                             (char)(pbVar42 + (1 - iVar38)) + cVar8);
  piVar20 = (int *)((int)puVar13 - *puVar13);
  pcVar16 = (char *)(iVar39 + 0x53);
  *pcVar16 = *pcVar16 + (char)piVar20 + (puVar13 < (uint *)*puVar13);
  puVar41 = puVar35;
  if (*pcVar16 == '\0') goto code_r0x0040a9c7;
  lVar5 = (longlong)*(int *)((int)puVar35 + 0x67) * 0x7473694c;
  iVar38 = (int)lVar5;
  iVar39 = iVar38 + 1;
  if (iVar38 != lVar5) goto code_r0x0040a9d1;
  out(*puVar35,(short)pcVar31);
  pcVar16 = (char *)((int)piVar20 + 1);
  cVar11 = (char)pcVar16;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar11;
  *(char *)((int)piVar20 + 0xc0040aa) = *(char *)((int)piVar20 + 0xc0040aa) + (char)pbVar34;
  *pcVar16 = *pcVar16 + cVar11;
  *pcVar16 = *pcVar16 + cVar8;
  pbVar42 = (byte *)((int)piVar20 + 2);
  puVar35 = puVar35 + 1;
  pcVar16 = pcVar44;
  do {
    pbVar42[0x6400402c] = pbVar42[0x6400402c] + (char)((uint)pcVar31 >> 8);
    iVar38 = *(int *)pbVar42;
    *(undefined2 *)pbVar34 = in_GS;
    puVar21 = (uint *)CONCAT31((int3)((uint)(pbVar42 + (1 - iVar38)) >> 8),
                               (char)(pbVar42 + (1 - iVar38)) + (char)pcVar31);
    puVar13 = (uint *)*puVar21;
    uVar14 = *puVar21;
    puVar3 = (uint *)*puVar21;
    pcVar22 = (char *)0x0;
    if (puVar21 != puVar3) {
      pcVar22 = *(char **)(pbVar34 + 0x6f);
    }
    pcVar44 = pcVar16 + 4;
    uVar28 = SUB42(pcVar31,0);
    uVar2 = in(uVar28);
    *(undefined4 *)pcVar16 = uVar2;
    puVar41 = puVar35;
    if (SBORROW4((int)puVar21,uVar14)) goto code_r0x0040aa0e;
    out(*(undefined1 *)puVar35,uVar28);
    puVar41 = (undefined4 *)((int)puVar35 + 2);
    out(*(undefined1 *)((int)puVar35 + 1),uVar28);
    bVar45 = true;
    if (puVar21 == puVar3) goto code_r0x0040a9e9;
    if (puVar21 < puVar13) goto code_r0x0040aa18;
    puVar35 = (undefined4 *)((int)puVar35 + 6);
    out(*puVar41,uVar28);
    cVar8 = (char)pcVar22;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    *pcVar22 = *pcVar22 + cVar8;
    pcVar16 = (char *)CONCAT22((short)((uint)pcVar22 >> 0x10),
                               CONCAT11((char)((uint)pcVar22 >> 8) * '\x02',cVar8));
    *pcVar16 = *pcVar16 + cVar8;
    pcVar31 = (char *)*(undefined6 *)pcVar16;
    piVar20 = (int *)(pcVar16 + 1);
    pcVar16[0x6400402d] = pcVar16[0x6400402d] + (char)((uint6)*(undefined6 *)pcVar16 >> 8);
code_r0x0040a9d1:
    iVar38 = *piVar20;
    *(undefined2 *)pbVar34 = in_GS;
    pcVar16 = (char *)((int)piVar20 + (0x340040b9 - iVar38));
    *pcVar16 = *pcVar16 + (char)pbVar34;
    iVar15 = -0x468bffc0;
    pcVar22 = (char *)((int)piVar20 + (2 - iVar38));
    puVar41 = puVar35;
    while( true ) {
      cRam73694c54 = cRam73694c54 + (char)pcVar22;
      bVar45 = cRam73694c54 == '\0';
code_r0x0040a9e9:
      bVar26 = (byte)pcVar22;
      if (bVar45) break;
      *pcVar22 = *pcVar22;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      *pcVar22 = *pcVar22 + bVar26;
      pcVar31[0xc0040] = pcVar31[0xc0040] & (byte)((uint)iVar15 >> 8);
      *pcVar22 = *pcVar22 + bVar26;
      pcVar31 = (char *)*(undefined6 *)pcVar22;
code_r0x0040aa0e:
      pcVar22[0x6400402d] = pcVar22[0x6400402d] + (char)((uint)pcVar31 >> 8);
      pcVar22 = (char *)((int)(pcVar22 + 1) - *(int *)(pcVar22 + 1));
code_r0x0040aa18:
      *(undefined2 *)pbVar34 = in_GS;
      pbVar34[(int)pcVar44 * 4] = pbVar34[(int)pcVar44 * 4] + (char)iVar15;
      pcVar16 = pcVar22 + 2;
      bVar26 = (byte)pcVar16;
      bVar45 = CARRY1(bRam74694254,bVar26);
      bRam74694254 = bRam74694254 + bVar26;
      if (bVar45) {
        *pcVar16 = *pcVar16;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        if (*pcVar16 != '\0') {
          pcVar16 = pcVar22 + 3;
          cVar8 = (char)pcVar16;
          *pcVar16 = *pcVar16 + cVar8;
          *pcVar16 = *pcVar16 + cVar8;
          *pcVar16 = *pcVar16 + cVar8;
          *pcVar16 = *pcVar16 + cVar8;
          *pcVar16 = *pcVar16 + cVar8;
          *pcVar16 = *pcVar16 + cVar8;
          pcVar22[-0x53] = pcVar22[-0x53] + (char)((uint)iVar15 >> 8);
          pcVar16 = pcVar22 + 4;
          *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + (char)pcVar16;
          *pcVar16 = *pcVar16 + (char)pcVar16;
          uVar7 = *(undefined6 *)pcVar16;
          iVar32 = (int)uVar7;
          pcVar22[0x64004031] = pcVar22[0x64004031] + (char)((uint6)uVar7 >> 8);
          iVar38 = *(int *)(pcVar22 + 5);
          *(undefined2 *)pbVar34 = in_GS;
          pcVar16 = (char *)((int)(pcVar22 + 5) + (1 - iVar38));
          piVar20 = (int *)CONCAT31((int3)((uint)pcVar16 >> 8),(char)pcVar16 + (char)uVar7);
          iVar38 = *piVar20;
          iVar23 = (int)piVar20 + (1 - iVar38);
          pbVar42 = (byte *)((int)piVar20 + (0xb0040bd - iVar38));
          bVar26 = *pbVar42;
          bVar10 = (byte)((uint)iVar23 >> 8);
          *pbVar42 = *pbVar42 + bVar10;
          piVar17[-2] = (int)(piVar17 + -1);
          piVar17[-3] = iVar23;
          if (!CARRY1(bVar26,bVar10)) {
            uVar2 = *(undefined4 *)((int)piVar20 + iVar32 * 2 + (0x66 - iVar38));
            *pcVar44 = (char)iVar23;
            pbVar42 = (byte *)((int)piVar20 + (2 - iVar38));
            bVar26 = *pbVar42;
            bVar10 = (byte)pbVar42;
            *pbVar42 = *pbVar42 + bVar10;
            bVar10 = bVar10 + *pbVar42 + CARRY1(bVar26,bVar10);
            pbVar42 = (byte *)CONCAT31((int3)((uint)pbVar42 >> 8),bVar10);
            bVar26 = *pbVar42;
            *pbVar42 = *pbVar42 + bVar10;
            cVar8 = in((ushort)uVar7 | (ushort)uVar2);
            pcVar44[1] = cVar8;
            piVar20 = (int *)piVar17[-2];
            puVar35 = (undefined4 *)piVar17[-1];
            iVar15 = *piVar17;
            pcVar16 = (char *)piVar17[2];
            uVar14 = piVar17[3];
            pcVar44 = (char *)piVar17[5];
            cVar11 = (char)piVar17[4];
            cVar8 = (char)pcVar44;
            cVar33 = (char)pcVar16;
            if (!CARRY1(bVar26,bVar10)) {
              cVar9 = (char)((uint)piVar17[4] >> 8);
              if (CARRY1(bVar26,bVar10)) {
                *(char *)(iVar15 + 0x40) = *(char *)(iVar15 + 0x40) + cVar11;
                *pcVar44 = *pcVar44 + cVar8;
                *pcVar44 = *pcVar44 + cVar8;
                *pcVar44 = *pcVar44 + cVar8;
                iVar38 = CONCAT22((short)((uint)pcVar44 >> 0x10),CONCAT11(0xab,cVar8));
                piVar17 = (int *)(iVar38 + 1);
                cVar8 = (char)piVar17;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                *(char *)(iVar38 + 0x80040ac) = *(char *)(iVar38 + 0x80040ac) + cVar9;
                *(char *)piVar17 = *(char *)piVar17 + cVar8;
                pcVar44 = (char *)(uVar14 + 0x40 + iVar15 * 4);
                *pcVar44 = *pcVar44 + cVar33;
                *(char *)(iVar38 + 0x6400402d) =
                     *(char *)(iVar38 + 0x6400402d) + (char)(uVar14 >> 8);
                iVar15 = *piVar17;
                *(undefined2 *)pcVar16 = in_GS;
                pcVar44 = (char *)((int)piVar17 + (1 - iVar15));
                piVar17 = (int *)CONCAT31((int3)((uint)pcVar44 >> 8),(char)pcVar44 + (char)uVar14);
                iVar15 = *piVar17;
                pcVar44 = (char *)(((int)piVar17 + (1 - iVar15)) * 9);
                *pcVar44 = *pcVar44 + cVar11;
                iVar15 = (int)piVar17 + (2 - iVar15);
                iVar15 = CONCAT22((short)((uint)iVar15 >> 0x10),
                                  CONCAT11((char)((uint)iVar15 >> 8) + (char)uVar14,(char)iVar15));
                piVar17 = piVar20 + 1;
                *piVar20 = iVar15;
                iVar15 = iVar15 + 1;
                iVar15 = CONCAT22((short)((uint)iVar15 >> 0x10),
                                  CONCAT11((char)((uint)iVar15 >> 8) + cVar33,(char)iVar15));
                piVar20 = piVar20 + 2;
                *piVar17 = iVar15;
                pcVar44 = (char *)(iVar15 + 1);
                *pcVar44 = *pcVar44 + cVar11;
                puVar41 = (undefined4 *)
                          CONCAT31((int3)((uint6)*(undefined6 *)
                                                  (in_FS_OFFSET + (int)*(undefined6 *)pcVar44) >> 8)
                                   ,*(undefined1 *)puVar35);
                *puVar41 = TStrings_virtual_8;
                uVar14 = (uint)in_CS;
                *(char *)(puVar41 + -0xd) = *(char *)(puVar41 + -0xd) + (char)in_CS;
                pcVar44 = (char *)((int)puVar41 + 2);
              }
              *(char *)((int)piVar20 * 5) = *(char *)((int)piVar20 * 5) + (char)pcVar44;
              pcVar44[1] = pcVar44[1] + cVar9;
              pcVar44 = pcVar44 + 2;
              iVar15 = CONCAT22((short)((uint)pcVar44 >> 0x10),
                                CONCAT11((char)((uint)pcVar44 >> 8) * '\x02',(char)pcVar44)) + 1;
              iVar15 = CONCAT22((short)((uint)iVar15 >> 0x10),
                                CONCAT11((char)((uint)iVar15 >> 8) + cVar9,(char)iVar15)) + 1;
              puVar13 = (uint *)CONCAT31((int3)((uint)iVar15 >> 8),
                                         (char)iVar15 + (char)(uVar14 >> 8));
              *puVar13 = *puVar13 << 0xc | *puVar13 >> 0x14;
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            *(char *)(iVar15 + 0x40) = *(char *)(iVar15 + 0x40) + cVar11;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            piVar37 = piVar17 + 5;
            piVar17[5] = 0x40aaa5;
            pcVar44 = (char *)func_0x0040eb4f();
            cVar8 = (char)pcVar44;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            *pcVar44 = *pcVar44 + cVar8;
            iVar38 = CONCAT22((short)((uint)pcVar44 >> 0x10),
                              CONCAT11((char)((uint)pcVar44 >> 8) + cVar33,cVar8));
            pcVar31 = (char *)((int)piVar20 + (uint)bVar46 * -2 + 1);
            *(char *)piVar20 = cVar8;
            piVar17 = (int *)(iVar38 + 1);
            cVar8 = (char)extraout_EDX;
            *(char *)piVar17 = *(char *)piVar17 + cVar8;
            *(char *)piVar17 = *(char *)piVar17 + (char)piVar17;
            pcVar44 = (char *)(extraout_EDX + 0x40 + iVar15 * 4);
            *pcVar44 = *pcVar44 + cVar33;
            pcVar44 = (char *)(iVar38 + 0x6400402d);
            *pcVar44 = *pcVar44 + (char)((uint)extraout_EDX >> 8);
            iVar15 = *piVar17;
            *(undefined2 *)pcVar16 = in_GS;
            pcVar44 = (char *)((int)piVar17 + (-0x7bffbf42 - iVar15));
            *pcVar44 = *pcVar44 + cVar8;
            pcVar44 = (char *)((int)piVar17 + (2 - iVar15));
            iVar39 = -0x40ffffc0;
            iVar23 = CONCAT31((int3)((uint)pcVar44 >> 8),(char)pcVar44 + cVar8) + 1;
            *pcVar16 = *pcVar16 + (char)extraout_ECX;
            *(int **)((int)piVar37 + -4) = piVar37;
            pbVar34 = (byte *)(pcVar16 + 1);
            puVar41 = puVar35 + (uint)bVar46 * -2 + 1;
            out(*puVar35,(short)extraout_EDX);
            pcVar44 = pcVar31 + (uint)bVar46 * -2 + 1;
            cVar8 = in((short)extraout_EDX);
            *pcVar31 = cVar8;
            iVar15 = extraout_ECX;
            iVar32 = extraout_EDX;
          }
          uVar29 = (ushort)iVar32;
          cVar8 = in(uVar29);
          *pcVar44 = cVar8;
          puVar1 = (ushort *)(in_GS_OFFSET + iVar15 + 0x6f + iVar39 * 2);
          sVar4 = ((ushort)puVar41 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
          puVar43 = (undefined1 *)((int)puVar41 + (uint)bVar46 * -2 + 1);
          out(*(undefined1 *)puVar41,uVar29);
          uVar29 = uVar29 | (ushort)*(undefined4 *)(pbVar34 + iVar23 * 2 + 0x6f);
          cVar8 = in(uVar29);
          pcVar44[(uint)bVar46 * -2 + 1] = cVar8;
          cVar8 = in(uVar29);
          (pcVar44 + (uint)bVar46 * -2 + 1)[(uint)bVar46 * -2 + 1] = cVar8;
          puVar1 = (ushort *)(in_GS_OFFSET + iVar15 + 0x6f + iVar39 * 2);
          sVar4 = ((ushort)puVar43 & 3) - (*puVar1 & 3);
          *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
          out(*puVar43,uVar29);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        uVar14 = (uint)pcVar16 ^ 0xb9;
      }
      else {
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        *pcVar16 = *pcVar16 + bVar26;
        uVar12 = in(0xa9);
        piVar20 = (int *)(CONCAT31((int3)((uint)pcVar16 >> 8),uVar12) + 1);
        *(char *)piVar20 = *(char *)piVar20 + (char)pcVar31;
        *(char *)piVar20 = *(char *)piVar20 + (char)piVar20;
code_r0x0040a9c7:
        bVar26 = (byte)piVar20;
        bVar10 = (byte)((uint)piVar20 >> 8);
        pcVar16 = (char *)CONCAT22((short)((uint)piVar20 >> 0x10),CONCAT11(bVar10 + bVar26,bVar26));
        *pcVar16 = *pcVar16 + bVar26 + CARRY1(bVar10,bVar26);
        iVar38 = CONCAT31((int3)((uint)pcVar16 >> 8),0x2c);
        pbVar34[iVar39 + 0x40] = pbVar34[iVar39 + 0x40] + (char)((uint)(iVar38 + 1) >> 8);
        pbVar34[iVar39 + -0x4767ffc0] = pbVar34[iVar39 + -0x4767ffc0] + (char)iVar15;
        uVar14 = iVar38 + 2;
        pcVar16 = (char *)(iVar15 + (int)pcVar44 * 4);
        *pcVar16 = *pcVar16 + (char)((uint)pcVar31 >> 8);
      }
      pcVar22 = (char *)(uVar14 + 1);
      pcVar16 = (char *)(iVar15 + 0x40 + (int)pcVar44 * 4);
      *pcVar16 = *pcVar16 + (char)((uint)pcVar31 >> 8);
    }
    *pcVar22 = *pcVar22 + bVar26;
    *pcVar22 = *pcVar22 + bVar26;
    *pcVar22 = *pcVar22 + bVar26;
    pbVar42 = (byte *)(int)(short)pcVar22;
    bVar10 = *pbVar42;
    *pbVar42 = *pbVar42 + bVar26;
    pcVar44[0x40] = pcVar44[0x40] + (char)((uint)pcVar22 >> 8) + CARRY1(bVar10,bVar26);
    puVar35 = puVar41;
    pcVar16 = pcVar44;
  } while( true );
}


