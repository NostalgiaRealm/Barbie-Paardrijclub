
/* ==== FUN_00419ca1 @ 00419ca1 ==== 
 * signature: undefined4 __register FUN_00419ca1(int param_1, byte param_2, undefined4 param_3, char * param_4, byte * param_5, int param_6, undefined4 param_7, undefined2 * param_8, undefined4 param_9, int param_10, byte * param_11, undefined8 param_12)
 * body: 00419ca1-00419ca3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00419dc3) overlaps instruction at (ram,0x00419dc2)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00419d14) */

undefined4
FUN_00419ca1(int param_1,byte param_2,undefined4 param_3,char *param_4,byte *param_5,int param_6,
            undefined4 param_7,undefined2 *param_8,undefined4 param_9,int param_10,byte *param_11,
            undefined8 param_12)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined6 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  char cVar12;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  byte bVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  undefined4 uVar17;
  byte bVar18;
  int unaff_EDI;
  undefined1 *puVar19;
  undefined2 in_GS;
  bool bVar20;
  uint uVar21;
  char *pcVar11;
  
  pbVar8 = (byte *)(unaff_EDI + 0x72 + param_1 * 2);
  *pbVar8 = *pbVar8 | param_2;
  *param_4 = (char)param_11;
  pbVar8 = param_11 + 1;
  cVar5 = (char)pbVar8;
  *pbVar8 = *pbVar8 + cVar5;
  bVar7 = *pbVar8;
  bVar13 = (byte)param_10;
  *pbVar8 = *pbVar8 + bVar13;
  if (CARRY1(bVar7,bVar13)) {
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    pcVar11 = (char *)(param_6 + 0x41 + (int)param_8 * 4);
    *pcVar11 = *pcVar11 + bVar13;
  }
  else {
    if (!SCARRY4((int)(param_4 + 1),1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    *pbVar8 = *pbVar8 + cVar5;
    param_10 = param_10 + 1;
  }
  *(char *)((int)pbVar8 * 2) = *(char *)((int)pbVar8 * 2) + (char)param_10;
  *pbVar8 = *pbVar8 + cVar5;
  uVar4 = *(undefined6 *)pbVar8;
  iVar16 = (int)uVar4;
  pbVar8 = param_11 + 2;
  cVar12 = (char)((uint6)uVar4 >> 8);
  param_11[0x6400402e] = param_11[0x6400402e] + cVar12;
  iVar2 = *(int *)pbVar8;
  *param_8 = in_GS;
  cVar5 = (char)uVar4;
  piVar9 = (int *)CONCAT31((int3)((uint)(pbVar8 + (1 - iVar2)) >> 8),
                           (char)(pbVar8 + (1 - iVar2)) + cVar5);
  pbVar8 = (byte *)((int)piVar9 - *piVar9);
  uVar21 = *param_12._3_4_;
  bVar20 = (uVar21 & 0x400) != 0;
  uVar3 = uVar21 & 0x10;
  bVar14 = (char)param_10 + 1;
  bVar7 = *param_5;
  *param_5 = *param_5 + bVar14;
  *param_12._3_4_ = (uint)(param_12._3_4_ + 1);
  out(*param_5,(short)uVar4);
  bVar13 = (byte)pbVar8;
  bVar18 = (byte)param_8;
  if (param_10 == 0) {
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + bVar13;
    *pbVar8 = *pbVar8 + cVar12;
    uVar3 = (uint)pbVar8 & 0x1000;
    *(char *)((int)pbVar8 * 2) = *(char *)((int)pbVar8 * 2) + bVar18;
    param_10 = 1;
  }
  else if (!CARRY1(bVar7,bVar14)) {
    puVar19 = (undefined1 *)*param_12._3_4_;
    uVar17 = param_12._3_4_[5];
    uVar1 = in((short)uVar17);
    *puVar19 = uVar1;
    uVar17 = in((short)uVar17);
    *(undefined4 *)(puVar19 + (uint)bVar20 * -2 + 1) = uVar17;
    uVar17 = FUN_00402884();
    return uVar17;
  }
  *pbVar8 = *pbVar8 + bVar13;
  param_5[(uint)bVar20 * -2 + 0x1c0042] = param_5[(uint)bVar20 * -2 + 0x1c0042] ^ bVar18;
  bVar7 = *pbVar8;
  *pbVar8 = *pbVar8 + bVar13;
  *(uint *)((int)param_12._3_4_ + -5) =
       (uint)((uVar21 & 0x4000) != 0) * 0x4000 | (uint)SBORROW4((int)param_12._3_4_,1) * 0x800 |
       (uint)bVar20 * 0x400 | (uint)((uVar21 & 0x200) != 0) * 0x200 |
       (uint)((uVar21 & 0x100) != 0) * 0x100 | (uint)((int)param_12._3_4_ + -1 < 0) * 0x80 |
       (uint)(param_12._3_4_ == (uint *)0x1) * 0x40 | (uint)(uVar3 != 0) * 0x10 |
       (uint)((POPCOUNT((int)param_12._3_4_ - 1U & 0xff) & 1U) == 0) * 4 |
       (uint)CARRY1(bVar7,bVar13) | (uint)((uVar21 & 0x200000) != 0) * 0x200000 |
       (uint)((uVar21 & 0x40000) != 0) * 0x40000;
  pbVar8[0x6400402c] = pbVar8[0x6400402c] + cVar12;
  iVar2 = *(int *)pbVar8;
  *param_8 = in_GS;
  pbVar10 = pbVar8 + (1 - iVar2);
  cVar6 = (char)pbVar10;
  *(char *)(iVar16 * 9) = *(char *)(iVar16 * 9) + cVar6;
  pcVar11 = (char *)(param_6 + -0x364bffc0 + (int)(param_4 + 2) * 4);
  *pcVar11 = *pcVar11 + cVar6;
  *(char *)(iVar16 * 9) = *(char *)(iVar16 * 9) + cVar12;
  pcVar11 = (char *)(param_10 + -0x2c8fffbb + iVar16 * 8);
  *pcVar11 = *pcVar11 + (char)((uint)param_8 >> 8);
  cVar12 = (char)((uint)pbVar10 >> 8);
  pbVar8[-0x35 - iVar2] = pbVar8[-0x35 - iVar2] + cVar12;
  pbVar8[-0x2a - iVar2] = pbVar8[-0x2a - iVar2] + cVar5;
  cVar15 = (char)param_10 + '\a';
  bVar7 = cVar6 + (cVar12 + cVar15) * 'A' + bVar18 * 'A';
  pcVar11 = (char *)CONCAT22((short)((uint)pbVar10 >> 0x10),(ushort)bVar7);
  *pcVar11 = *pcVar11 + cVar15;
  *(char *)(param_12._3_4_ + (int)param_8 * 2 + 0xf) = (char)param_12._3_4_[(int)param_8 * 2 + 0xf];
  *(char *)(param_12._3_4_ + (int)param_8 * 2 + -0xd22fff1) =
       (char)param_12._3_4_[(int)param_8 * 2 + -0xd22fff1] + cVar5;
  return CONCAT31((int3)((uint)pcVar11 >> 8),bVar7 + (char)param_10 + -0x1b);
}


