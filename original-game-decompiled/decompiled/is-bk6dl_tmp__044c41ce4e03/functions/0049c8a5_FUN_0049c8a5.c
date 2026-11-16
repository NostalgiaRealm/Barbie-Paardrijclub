
/* ==== FUN_0049c8a5 @ 0049c8a5 ==== 
 * signature: undefined FUN_0049c8a5(void)
 * body: 0049c8a5-0049c8aa
 */

/* WARNING: Instruction at (ram,0x0049c8cb) overlaps instruction at (ram,0x0049c8c8)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_0049c8a5(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined3 uVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined2 uVar13;
  uint uVar14;
  int iVar15;
  int3 iVar20;
  undefined4 uVar16;
  undefined4 extraout_EDX;
  byte bVar21;
  byte bVar22;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar23;
  undefined1 *unaff_EDI;
  undefined1 *puVar24;
  uint *puVar25;
  undefined2 in_CS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar26;
  bool bVar27;
  byte in_AF;
  byte bVar28;
  undefined2 in_FPUControlWord;
  undefined1 *in_stack_00000000;
  char cVar17;
  char cVar18;
  byte bVar19;
  
  bVar28 = 0;
  unaff_EDI[0x778f77f7] = (byte)param_1;
  LOCK();
  puVar23 = *(undefined4 **)(unaff_EDI + -0x49);
  *(int *)(unaff_EDI + -0x49) = unaff_ESI;
  UNLOCK();
  if (0 < (int)(*(uint *)(param_3 + 0x31) & unaff_EBP)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = in((short)param_2);
  *unaff_EDI = uVar3;
  puVar25 = (uint *)(unaff_EDI + 2);
  unaff_EDI[1] = (byte)param_1 ^ 0xa5;
  bVar26 = false;
  bVar21 = (byte)unaff_EBX;
  bVar22 = (byte)((uint)unaff_EBX >> 8) | (byte)((uint)(unaff_EDI + 0x3ac511bf) >> 8);
  uVar10 = CONCAT31(CONCAT21((short)((uint)param_1 >> 0x10),
                             ((char)bVar22 < '\0') << 7 | (bVar22 == 0) << 6 | in_AF << 4 |
                             ((POPCOUNT(bVar22) & 1U) == 0) << 2),uRamfb006f02);
  puVar12 = (uint *)(unaff_EDI + 0x3ac511bf);
  while( true ) {
    uVar10 = (uVar10 | 0x200) + 1;
    bVar6 = (byte)uVar10;
    if ((POPCOUNT(uVar10 & 0xff) & 1U) != 0) {
      puVar11 = (uint *)(uVar10 & 0xffffff00);
      sVar8 = ((ushort)puVar12 & 3) - ((ushort)*puVar25 & 3);
      *(ushort *)puVar25 = (short)*puVar25 + (ushort)(0 < sVar8) * sVar8;
      uVar16 = CONCAT31((int3)((uint)param_2 >> 8),0xd6);
      goto code_r0x0049c955;
    }
    bVar27 = CARRY4(*puVar12,(uint)param_2) || CARRY4((uint)(param_2 + *puVar12),(uint)bVar26);
    *puVar12 = (uint)(param_2 + *puVar12 + bVar26);
    bVar19 = (byte)((uint)param_2 >> 8);
    bVar7 = bVar19 + bVar21;
    cVar18 = bVar7 + bVar27;
    uVar14 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar18,(char)param_2));
    sVar8 = (short)(uVar10 >> 0x10);
    uVar9 = CONCAT11((cVar18 < '\0') << 7 | (cVar18 == '\0') << 6 | in_AF << 4 |
                     ((POPCOUNT(cVar18) & 1U) == 0) << 2 | 2 |
                     (CARRY1(bVar19,bVar21) || CARRY1(bVar7,bVar27)),bVar6);
    puVar11 = (uint *)CONCAT22(sVar8,uVar9);
    *puVar12 = *puVar12 + 0xf3f06666;
    bVar26 = CARRY4(*puVar25,uVar14);
    uVar2 = *puVar25;
    *puVar25 = *puVar25 + uVar14;
    bVar7 = (byte)puVar12;
    if ((int)*puVar25 < 0) {
      iVar15 = uVar14 + 1;
      if (iVar15 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined2 *)puVar23 = in_FPUControlWord;
      sVar8 = (uVar9 & 0xa239) + 1;
      uVar10 = *puVar25;
      uVar3 = in((short)iVar15);
      *(undefined1 *)puVar25 = uVar3;
      cVar18 = (char)sVar8;
      out(*in_stack_00000000,(short)iVar15);
      bVar28 = (bVar7 & 0x1f) % 9;
      cVar17 = (char)((uint)iVar15 >> 8);
      uVar13 = CONCAT11(cVar17 << bVar28 |
                        (byte)(CONCAT11(uVar10 < CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                                          CONCAT11(bVar22,bVar21)),cVar17) >>
                              9 - bVar28),(char)iVar15);
      out(uVar13,cVar18);
      out(uVar13,cVar18);
      cRam00070f20 = cVar18;
      *(undefined4 **)(param_4 + -4) = puVar23;
      return CONCAT31((int3)(char)((ushort)sVar8 >> 8),cVar18 + '\x0e');
    }
    iVar15 = (int)sVar8 >> 0xf;
    in_stack_00000000 = (undefined1 *)CONCAT22((short)((uint)in_stack_00000000 >> 0x10),in_CS);
    iVar20 = (int3)(char)(uVar10 >> 0x18) >> 0xf;
    if ((POPCOUNT(*puVar25 & 0xff) & 1U) != 0) {
      out(*puVar23,(short)iVar15);
      puVar11 = (uint *)((int)puVar12 + bVar26 + 0xd0c0007d);
      uVar16 = CONCAT31(iVar20,0xd6);
      puVar23 = puVar23 + 1;
      goto code_r0x0049c955;
    }
    if (*puVar25 == 0 || SCARRY4(uVar2,uVar14)) break;
    param_2 = (byte *)CONCAT31(iVar20,(char)iVar15 + *(char *)((int)puVar11 + -0x66e689));
    *puVar25 = *puVar25 ^ (uint)puVar11;
    bVar26 = (POPCOUNT(*puVar25 & 0xff) & 1U) == 0;
    bVar19 = ((int)*puVar25 < 0) << 7 | (*puVar25 == 0) << 6 | in_AF << 4 | bVar26 << 2;
    uVar5 = (undefined3)(CONCAT22((short)((uint)puVar12 >> 0x10),CONCAT11(bVar19,bVar7)) >> 8);
    if (bVar26) {
      bVar28 = 9 < (bVar7 & 0xf) | in_AF;
      uVar10 = CONCAT31(uVar5,bVar7 + bVar28 * -6) & 0xffffff0f;
      cVar18 = (bVar19 | 2) - bVar28;
      *(char *)((int)puVar11 + -0x3d) = (*(char *)((int)puVar11 + -0x3d) - cVar18) - bVar28;
      return CONCAT22((short)(uVar10 >> 0x10),CONCAT11(cVar18,(char)uVar10));
    }
    bVar26 = CARRY1(*param_2,bVar6);
    *param_2 = *param_2 + bVar6;
    uVar10 = CONCAT31(uVar5,*(undefined1 *)(in_FS_OFFSET + -0x4ff90fe));
    puVar12 = puVar11;
  }
  while( true ) {
    puVar24 = (undefined1 *)((int)puVar25 + (uint)bVar28 * -2 + 1);
    uVar3 = in((short)iVar15);
    *(undefined1 *)puVar25 = uVar3;
    uVar10 = iVar15 + *(int *)((int)puVar23 + 0x13) + (uint)bVar26;
    if ((POPCOUNT(uVar10 & 0xff) & 1U) != 0) {
      puVar24[-0x6d] = puVar24[-0x6d] + (char)uVar10;
      out(*puVar23,(short)uVar10);
      puVar25 = (uint *)((int)puVar23 + (uint)bVar28 * -8 + -0x549cf15b);
      *puVar25 = *puVar25 ^ 0x3e;
      uVar3 = in((short)uVar10);
      *puVar24 = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar4 = (code *)swi(0x43);
    puVar11 = (uint *)(*pcVar4)();
    out(*puVar23,(short)extraout_EDX);
    pbVar1 = (byte *)((int)puVar11 + 0x6e);
    bVar21 = *pbVar1;
    bVar22 = (byte)((uint)extraout_EDX >> 8);
    *pbVar1 = *pbVar1 + bVar22;
    puVar25 = (uint *)(puVar24 + -1);
    *puVar11 = (int)puVar11 + (uint)CARRY1(bVar21,bVar22) + *puVar11;
    uVar16 = extraout_EDX;
    puVar23 = puVar23 + (uint)bVar28 * -2 + 1;
    if ((POPCOUNT(*puVar11 & 0xff) & 1U) == 0) break;
code_r0x0049c955:
    iVar15 = CONCAT31((int3)((uint)uVar16 >> 8),(byte)uVar16 & (byte)*puVar25);
    bVar26 = (byte)((uint)puVar11 >> 8) < *(byte *)((int)puVar23 + in_GS_OFFSET + 0x7e);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


