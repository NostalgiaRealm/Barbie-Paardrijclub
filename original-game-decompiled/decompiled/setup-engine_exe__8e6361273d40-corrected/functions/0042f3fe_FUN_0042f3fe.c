
/* ==== FUN_0042f3fe @ 0042f3fe ==== 
 * signature: undefined __register FUN_0042f3fe(int param_1, int param_2, uint * param_3, undefined4 * param_4)
 * body: 0042f3fe-0042f3ff
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0042f4e7) overlaps instruction at (ram,0x0042f4e5)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0042f41b) */
/* WARNING: Removing unreachable block (ram,0x0042f4e4) */
/* WARNING: Removing unreachable block (ram,0x0042f48a) */

void FUN_0042f3fe(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  char cVar12;
  undefined3 uVar13;
  code *pcVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  int extraout_ECX;
  char *pcVar14;
  uint *extraout_ECX_00;
  uint *puVar15;
  byte bVar16;
  int iVar17;
  char *extraout_EDX;
  char cVar18;
  uint *unaff_EBX;
  int iVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  byte in_AF;
  byte bVar22;
  bool bVar23;
  
  bVar22 = 0;
  do {
    bVar23 = SCARRY4(param_1,0x67615054);
    param_1 = param_1 + 0x67615054;
  } while (bVar23);
  iVar17 = param_2 + 1;
  bVar4 = (byte)param_1;
  pcVar9 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),
                                            CONCAT11((char)((uint)param_1 >> 8) +
                                                     (char)((uint)iVar17 >> 8),bVar4)) >> 8),bVar4);
  pbVar11 = (byte *)(unaff_EBP + 0x78);
  *pbVar11 = *pbVar11 | bVar4;
  if (*pbVar11 == 0) {
    pbVar11 = (byte *)(pcVar9 + -1);
  }
  else {
    uVar6 = in((short)iVar17);
    *unaff_EDI = uVar6;
    *(char *)((int)param_3 + 1) = *(char *)((int)param_3 + 1) + bVar4;
    *pcVar9 = *pcVar9 + bVar4;
    *pcVar9 = *pcVar9 + bVar4;
    *pcVar9 = *pcVar9 + bVar4;
    *pcVar9 = *pcVar9;
    pcVar9 = pcVar9 + 0x43070009;
    cVar5 = *pcVar9;
    *pcVar9 = *pcVar9 + bVar4;
    pbVar11 = pbRamec00416b;
    puVar15 = puRamec004167;
    iVar17 = iRamec004163;
    puVar8 = puRamec00415f;
    iVar3 = iRamec004157;
    iVar19 = iRamec004153;
    puVar2 = puRamec00414f;
    param_3 = puRamec004167;
    unaff_EBX = puRamec00415f;
    unaff_EDI = puRamec00414f;
    if (SCARRY1(cVar5,bVar4)) {
      cVar5 = (char)pbRamec00416b;
      *pbRamec00416b = *pbRamec00416b + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11;
      pbVar11[0x57050004] = pbVar11[0x57050004] + cVar5;
      puVar21 = (undefined1 *)0x0;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      *pbVar11 = *pbVar11 + cVar5;
      pbVar11[-0xb] = pbVar11[-0xb] + (char)((uint)puVar8 >> 8);
      pcVar9 = (char *)(iVar17 + 2);
      *(char *)(iVar19 + 0x180042f5) = *(char *)(iVar19 + 0x180042f5) + cVar5;
      *(byte **)pbVar11 = pbVar11 + *(int *)pbVar11;
      cVar18 = (char)puVar8;
      puVar2[(int)puVar15 + 0x41] = puVar2[(int)puVar15 + 0x41] + cVar18;
      bVar4 = *pbVar11;
      *pbVar11 = *pbVar11 + cVar18;
      bVar23 = (char)*pbVar11 < '\0';
      if (!SCARRY1(bVar4,cVar18)) {
        puVar21 = (undefined1 *)0x0;
        pbVar20 = (byte *)((int)puVar8 + iVar3 + 0x40);
        cVar12 = (char)((uint)pbVar11 >> 8);
        *pbVar20 = *pbVar20 + cVar12;
        pbVar20 = (byte *)((int)puVar8 + iVar3 + 0x81c0040);
        *pbVar20 = *pbVar20 + (char)puVar15;
        pbVar20 = (byte *)((int)puVar8 + 1);
        pcVar9 = (char *)(iVar3 + 0x58b80040 + (int)puVar2 * 4);
        *pcVar9 = *pcVar9 + cVar5;
        pbVar11[0x100040bc] = pbVar11[0x100040bc] + cVar12;
        uVar10 = (uint)pbVar11 | *(uint *)((int)puVar15 + 1);
        cVar12 = (char)uVar10;
        pcVar9 = (char *)CONCAT22((short)(uVar10 >> 0x10),CONCAT11(0x49,cVar12));
        pcVar9[(int)puVar15 + 0x4de80045] =
             pcVar9[(int)puVar15 + 0x4de80045] + (char)((uint)((int)puVar15 + 2) >> 8);
        pbVar20[(int)puVar15 + 3] =
             pbVar20[(int)puVar15 + 3] + (char)((uint)((int)puVar15 + 3) >> 8);
        pbVar20[(int)(puVar15 + 1)] = pbVar20[(int)(puVar15 + 1)] + 0x49;
        pcVar14 = (char *)((int)puVar15 + 5);
        *pcVar9 = *pcVar9 + (char)pbVar20;
        puVar8 = (uint *)((int)puVar8 + 2);
        LOCK();
        cVar5 = *pcVar14;
        *pcVar14 = cVar12 + (char)pcVar14;
        UNLOCK();
        uRam00000000 = 0x42f529;
        pbVar11 = (byte *)func_0x3c4336af(CONCAT31((int3)((uint)pcVar9 >> 8),cVar5));
        bVar23 = (int)(*extraout_ECX_00 & (uint)pbVar11) < 0;
        puVar15 = extraout_ECX_00;
        pcVar9 = extraout_EDX;
      }
      if (SCARRY1(bVar4,cVar18) == bVar23) {
        cVar5 = (char)((uint)pcVar9 >> 8);
        *pbVar11 = *pbVar11 + cVar5;
        uVar13 = (undefined3)((uint)pbVar11 >> 8);
        out(*(undefined1 *)(iVar19 + -1),(short)pcVar9);
        pcVar14 = (char *)(CONCAT31(uVar13,(char)pbVar11 + (char)pcVar9 + cVar5) + -0x27ffbe7b);
        *pcVar14 = *pcVar14 + (char)pcVar9;
        *puVar2 = *(undefined1 *)(iVar19 + (uint)bVar22 * -2);
        *(int *)((int)puVar15 + 3) = (int)(TWinControl_virtual_20 + *(int *)((int)puVar15 + 3));
        uVar6 = in(99);
        pcVar14 = (char *)CONCAT31(uVar13,uVar6);
        *pcVar14 = *pcVar14 + (char)puVar8;
        uVar10 = puVar15[1];
        *(byte *)puVar8 = (byte)*puVar8 | (byte)(uVar10 * 0x54);
        uVar10 = uVar10 * 0x54 & 0xffffff6a;
        uVar10 = CONCAT22((short)(uVar10 >> 0x10),
                          CONCAT11((char)(uVar10 >> 8) * '\x02',(char)uVar10));
        *(undefined4 *)(puVar21 + -4) = 0x6ac00041;
        *(char *)(uVar10 + 0x6a) = *(char *)(uVar10 + 0x6a) + (char)((uint)((int)puVar15 + 6) >> 8);
        *(char *)(uVar10 + 0x1800418f) = *(char *)(uVar10 + 0x1800418f) + cVar5;
        *puVar8 = *puVar8 | uVar10;
        LOCK();
        cVar5 = *(char *)((int)puVar15 + 7);
        *(char *)((int)puVar15 + 7) = (char)*(undefined4 *)(puVar21 + -4);
        UNLOCK();
        pbVar11 = (byte *)(uint)(byte)(cVar5 + 0x90);
      }
      *pcVar9 = *pcVar9 + (char)pbVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  bVar22 = (byte)pbVar11;
  *pbVar11 = *pbVar11 ^ bVar22;
  bVar4 = (byte)((uint)unaff_EBX >> 8);
  iVar19 = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar4 * '\x02',(char)unaff_EBX));
  pcVar9 = (char *)(iVar19 + 0x41);
  *pcVar9 = *pcVar9 + (char)param_3 + CARRY1(bVar4,bVar4);
  *pbVar11 = *pbVar11 + bVar22;
  *pbVar11 = *pbVar11 + bVar22;
  *pbVar11 = *pbVar11 + bVar22;
  *pbVar11 = *pbVar11 + bVar22;
  *pbVar11 = *pbVar11;
  pbVar11[0x48060005] = pbVar11[0x48060005] + bVar22;
  bVar16 = (byte)iVar17;
  unaff_EDI[(int)pbVar11 * 4 + 0x41] = unaff_EDI[(int)pbVar11 * 4 + 0x41] + bVar16;
  LOCK();
  pbVar20 = (byte *)*param_3;
  *param_3 = CONCAT22((short)((uint)pbVar11 >> 0x10),
                      CONCAT11((char)((uint)pbVar11 >> 8) + bVar16,bVar22));
  UNLOCK();
  bVar4 = (byte)pbVar20;
  *pbVar20 = *pbVar20 + bVar4;
  *pbVar20 = *pbVar20 + bVar4;
  *pbVar20 = *pbVar20 + bVar4;
  pbVar20[-1] = pbVar20[-1] + bVar4;
  uVar13 = (undefined3)((uint)pbVar20 >> 8);
  bVar4 = bVar4 | *pbVar20;
  pcVar9 = (char *)CONCAT31(uVar13,bVar4);
  *(byte *)((int)param_3 + 0x62) = *(byte *)((int)param_3 + 0x62) | bVar16;
  *pcVar9 = *pcVar9 + bVar4;
  bVar22 = 9 < (bVar4 & 0xf) | in_AF;
  uVar10 = CONCAT31(uVar13,bVar4 + bVar22 * '\x06') & 0xffffff0f;
  cVar5 = (char)uVar10;
  pcVar7 = (code *)CONCAT22((short)(uVar10 >> 0x10),
                            CONCAT11((char)((uint)pbVar20 >> 8) + bVar22,cVar5));
  *pcVar7 = (code)((char)*pcVar7 + cVar5);
  puVar8 = (uint *)(*pcVar7)();
  cVar5 = (char)puVar8;
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  *(undefined1 *)(extraout_ECX + 1) = *(undefined1 *)(extraout_ECX + 1);
  *(char *)puVar8 = (char)*puVar8 + cVar5;
  pcVar9 = (char *)((uint)puVar8 | *puVar8);
  lVar1 = (longlong)*(int *)(iVar19 + 0x69) * 0x34656c62;
  *pcVar9 = *pcVar9 + (char)pcVar9 + ((int)lVar1 != lVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


