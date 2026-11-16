
/* ==== FUN_00419f22 @ 00419f22 ==== 
 * signature: byte * __register FUN_00419f22(uint param_1, byte * param_2, int param_3, undefined4 param_4, byte * param_5, char * param_6, int param_7, undefined4 param_8, undefined2 * param_9, byte * param_10, int param_11, char * param_12, undefined1 param_13)
 * body: 00419f22-00419f23
 */

/* WARNING: Instruction at (ram,0x00419fde) overlaps instruction at (ram,0x00419fd9)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00419f86) */
/* WARNING: Removing unreachable block (ram,0x00419f88) */
/* WARNING: Removing unreachable block (ram,0x00419ff9) */
/* WARNING: Removing unreachable block (ram,0x00419f94) */
/* WARNING: Removing unreachable block (ram,0x0041a008) */
/* WARNING: Removing unreachable block (ram,0x00419f99) */
/* WARNING: Removing unreachable block (ram,0x0041a00d) */
/* WARNING: Removing unreachable block (ram,0x0041a014) */
/* WARNING: Removing unreachable block (ram,0x0041a01c) */
/* WARNING: Removing unreachable block (ram,0x00419f9c) */
/* WARNING: Removing unreachable block (ram,0x00419fd9) */
/* WARNING: Removing unreachable block (ram,0x00419fe2) */
/* WARNING: Removing unreachable block (ram,0x00419fe8) */
/* WARNING: Removing unreachable block (ram,0x00419fde) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_00419f22(uint param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
                   char *param_6,int param_7,undefined4 param_8,undefined2 *param_9,byte *param_10,
                   int param_11,char *param_12,undefined1 param_13)

{
  ushort *puVar1;
  short sVar2;
  longlong lVar3;
  code *pcVar4;
  byte bVar5;
  byte *pbVar6;
  undefined2 uVar11;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar12;
  int iVar13;
  ushort uVar14;
  char cVar15;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  char *pcVar16;
  int unaff_EDI;
  undefined2 in_GS;
  undefined4 *in_FS_OFFSET;
  char in_AF;
  bool bVar17;
  char *pcStack_10;
  int iStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  pbVar6 = (byte *)(param_1 + 0x6f634954);
  pcVar7 = unaff_ESI + 1;
  out(*unaff_ESI,(short)param_2);
  unaff_ESI[-0x635bffbe] = (char)(CONCAT11(0x909cb6ab < param_1,unaff_ESI[-0x635bffbe]) >> 1);
  iVar13 = param_3 + 1;
  *pbVar6 = *pbVar6 + (char)pbVar6;
  bVar5 = *pbVar6;
  bVar12 = (byte)iVar13;
  *pbVar6 = *pbVar6 + bVar12;
  pbVar10 = param_2;
  if (CARRY1(bVar5,bVar12)) goto code_r0x00419fff;
  if (!SCARRY4(unaff_EDI,1)) {
    while( true ) {
      bVar5 = (byte)pbVar6;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      *pbVar6 = *pbVar6 + bVar5;
      uVar11 = (undefined2)((uint)pbVar6 >> 0x10);
      if (*pbVar6 != 0) break;
      pbVar6 = (byte *)CONCAT22(uVar11,CONCAT11((byte)((uint)pbVar6 >> 8) & bVar12,bVar5));
      pbVar10 = pbVar6 + -0x6bffbe1f;
      *pbVar10 = *pbVar10 + bVar12 + 1;
      if (iVar13 == 0 || *pbVar10 != 0) {
        *pbVar6 = *pbVar6 + (char)((uint)iVar13 >> 8);
        pcVar4 = (code *)swi(3);
        pbVar10 = (byte *)(*pcVar4)();
        return pbVar10;
      }
      *pbVar6 = *pbVar6 + bVar5;
    }
    *pbVar6 = *pbVar6 + bVar5;
    *pbVar6 = *pbVar6 + bVar5;
    bVar12 = (byte)((uint)unaff_EBX >> 8);
    cVar15 = bVar12 + bVar5;
    param_9 = (undefined2 *)
              CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar15,(char)unaff_EBX));
    param_12 = (char *)CONCAT22(uVar11,CONCAT11((cVar15 < '\0') << 7 | (cVar15 == '\0') << 6 |
                                                in_AF << 4 | ((POPCOUNT(cVar15) & 1U) == 0) << 2 |
                                                2U | CARRY1(bVar12,bVar5),bVar5));
    param_11 = param_3 + 3;
    *(char *)((int)param_12 * 2) = *(char *)((int)param_12 * 2) + (char)param_11;
    *param_12 = *param_12 + bVar5;
    param_10 = (byte *)*(undefined6 *)param_12;
    param_6 = pcVar7;
    param_5 = (byte *)(unaff_EDI + 1);
code_r0x00419f62:
    param_12[0x6400402d] = param_12[0x6400402d] + (char)((uint)param_10 >> 8);
    iVar13 = *(int *)(param_12 + 1);
    *param_9 = in_GS;
    pcVar7 = (char *)((int)(param_12 + 1) + (1 - iVar13));
    piVar8 = (int *)CONCAT31((int3)((uint)pcVar7 >> 8),(char)pcVar7 + (char)param_10);
    pbVar6 = (byte *)((int)piVar8 - *piVar8);
    pbVar10 = pbVar6 + 0x410d0041;
    *pbVar10 = *pbVar10 ^ (byte)((uint)pbVar6 >> 8);
    bVar5 = *pbVar10;
    uVar14 = (ushort)param_10;
    bVar12 = in(uVar14);
    *param_5 = bVar12;
    bVar12 = in(uVar14);
    param_5[1] = bVar12;
    out(*(undefined4 *)param_6,uVar14);
    puVar1 = (ushort *)(param_10 + 0x65);
    sVar2 = (uVar14 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
    if (-1 < (char)bVar5) {
      iVar13 = param_11 + 1;
      do {
        if (*pbVar6 != *param_10) goto LAB_0041a007;
        pbVar10 = param_10 + 1;
code_r0x00419fff:
        param_10 = pbVar10;
        pbVar6 = pbVar6 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    param_13 = 1;
LAB_0041a007:
    return (byte *)CONCAT31((int3)((uint)pbVar6 >> 8),param_13);
  }
  puVar1 = (ushort *)(unaff_EBP + 0x15);
  *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
  bVar5 = (byte)((uint)pbVar6 >> 8);
  bVar12 = (byte)((uint)(unaff_EBX + 1) >> 8);
  cVar15 = bVar5 + bVar12;
  pbVar10 = (byte *)CONCAT31(CONCAT21((short)((uint)pbVar6 >> 0x10),cVar15),uRam430e0041);
  uStack_4 = 0x65676e61;
  if (CARRY1(bVar5,bVar12)) {
    bVar17 = false;
    if (cVar15 == '\0') {
      puVar1 = (ushort *)(unaff_EBP + 0x15);
      *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
      bVar5 = *pbVar10;
      *pbVar10 = *pbVar10 + bVar12;
      if (CARRY1(bVar5,bVar12)) {
        lVar3 = (longlong)*(int *)(unaff_EDI + 0x6f) * 0x6f736552;
        if (*pbVar10 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puVar1 = (ushort *)(unaff_EBP + 0x10);
        sVar2 = ((ushort)lVar3 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
        pbVar10 = param_2;
        pcVar16 = pcVar7;
        pbVar6 = (byte *)(unaff_EDI + 1);
        if ((int)&pcStack_10 != lVar3) {
          if (0 >= sVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar1 = (ushort *)(unaff_EBP + 0x4d);
          *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
          out(pcStack_10._0_1_,0x6e61);
          goto code_r0x00419f62;
        }
      }
      else {
        pbVar10 = (byte *)(uint)*(ushort *)(pcRam410e0041 + 8);
        pcVar16 = pcRam410e0041;
        pbVar6 = param_2;
        pcStack_10 = pcVar7;
        iStack_c = unaff_EBX + 1;
      }
      pbStack_8 = param_2;
      uVar9 = FUN_00419fd8(pbVar6,(int)pbVar10);
      pbVar10 = *(byte **)(pcVar16 + 4);
      while ((pbVar10 != (byte *)0x0 &&
             (((short)uVar9 != *(short *)(pbVar10 + 0xc) ||
              (cVar15 = FUN_00419fec((char *)(pbVar10 + 0x10),(char *)pbVar6,
                                     (uint)*(ushort *)(pcVar16 + 8)), cVar15 == '\0'))))) {
        pbVar10 = *(byte **)pbVar10;
      }
      if (pbVar10 == (byte *)0x0) {
        pbVar10 = (byte *)FUN_00402650(*(ushort *)(pcVar16 + 8) + 0x10);
        *(undefined4 *)pbVar10 = *(undefined4 *)(pcVar16 + 4);
        pbVar10[4] = 0;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        *(undefined4 *)(pbVar10 + 8) = *(undefined4 *)pbVar6;
        *(short *)(pbVar10 + 0xc) = (short)uVar9;
        FUN_00402780((undefined4 *)pbVar6,(undefined4 *)(pbVar10 + 0x10),
                     (uint)*(ushort *)(pcVar16 + 8));
        *(byte **)(pcVar16 + 4) = pbVar10;
      }
      *(int *)(pbVar10 + 4) = *(int *)(pbVar10 + 4) + 1;
      return pbVar10;
    }
  }
  else {
    *(int *)(pbVar10 + 8) = iVar13;
    bVar17 = (char)param_2 == '\0';
  }
  if (!bVar17) {
    *in_FS_OFFSET = param_8;
  }
  return pbVar10;
}


