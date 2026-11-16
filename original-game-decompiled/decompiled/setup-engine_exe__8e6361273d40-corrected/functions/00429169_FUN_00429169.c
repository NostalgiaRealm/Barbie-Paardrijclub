
/* ==== FUN_00429169 @ 00429169 ==== 
 * signature: undefined __register FUN_00429169(uint * param_1, byte * param_2, int param_3)
 * body: 00429169-0042916b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00429201) overlaps instruction at (ram,0x004291ff)
    */

void FUN_00429169(uint *param_1,byte *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  undefined2 uVar13;
  char cVar15;
  char *pcVar14;
  int unaff_EBX;
  undefined2 *puVar16;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar17;
  ushort in_CS;
  undefined2 in_GS;
  char in_CF;
  
  pcVar14 = (char *)(unaff_EBX + 0x6f + (int)param_1 * 2);
  bVar12 = (byte)param_2;
  *pcVar14 = *pcVar14 + bVar12 + in_CF;
  cVar15 = *pcVar14;
  cVar1 = *pcVar14;
  puVar17 = unaff_EDI + 1;
  uVar13 = SUB42(param_2,0);
  uVar3 = in(uVar13);
  *unaff_EDI = uVar3;
  out(*unaff_ESI,uVar13);
  cVar5 = (char)param_1;
  cVar11 = (char)((uint)param_3 >> 8);
  cVar10 = (char)param_3;
  if (cVar15 < '\0') {
    pbVar8 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),cVar5 + cVar11);
    *pbVar8 = *pbVar8 << 4 | *pbVar8 >> 4;
    *pbVar8 = *pbVar8;
  }
  else if (cVar1 == '\0') {
    param_2 = (byte *)(uint)in_CS;
    pbVar8 = (byte *)((int)param_1 + 1);
    *(char *)((int)param_1 + -0x3f) = *(char *)((int)param_1 + -0x3f) + (char)(in_CS >> 8);
  }
  else {
    pcVar14 = (char *)(unaff_EBX + 0x40 + *(int *)((int)unaff_ESI + 0x6b) * 0xa43c1cc);
    *pcVar14 = *pcVar14 + (char)((uint)param_2 >> 8);
    *(byte *)(unaff_EBX + 0x74) = *(byte *)(unaff_EBX + 0x74) | bVar12;
    puVar16 = (undefined2 *)(unaff_EBX + 1);
    if (puVar16 == (undefined2 *)0x0) {
      *param_2 = *param_2 << 4 | *param_2 >> 4;
      *param_2 = *param_2;
      goto code_r0x00429209;
    }
    uVar2 = in(uVar13);
    *(undefined1 *)puVar17 = uVar2;
    *(byte *)param_1 = (char)*param_1 + bVar12;
    *(char *)param_1 = (char)*param_1 + cVar5;
    *(char *)param_1 = (char)*param_1 + cVar5;
    pcVar14 = (char *)((int)param_1 + 2);
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + bVar12;
    *param_2 = *param_2 + (char)((uint)pcVar14 >> 8);
    param_2 = param_2 + 1;
    *(char *)((int)pcVar14 * 2) = *(char *)((int)pcVar14 * 2) + cVar10;
    *pcVar14 = *pcVar14 + (char)pcVar14;
    puVar17 = (undefined4 *)((int)unaff_EDI + 9);
    *(int *)((int)unaff_EDI + 5) = (int)param_1 + 3;
    *(char *)(param_1 + 0x1900100c) = (char)param_1[0x1900100c] + (char)((uint)param_2 >> 8);
    uVar4 = param_1[1];
    *puVar16 = in_GS;
    iVar6 = (int)(param_1 + 1) + (1 - uVar4);
    piVar7 = (int *)CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + (char)param_2);
    iVar6 = *piVar7;
    pcVar14 = (char *)(((int)piVar7 + (1 - iVar6)) * 9);
    *pcVar14 = *pcVar14 + cVar10;
    iVar6 = (int)piVar7 + (2 - iVar6);
    pbVar8 = (byte *)CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + (char)((uint)puVar16 >> 8));
  }
  pbVar8[-0x41] = pbVar8[-0x41] + (char)param_2 + '\x01';
  (&stack0x00000044)[(int)pbVar8 * 8] =
       (&stack0x00000044)[(int)pbVar8 * 8] + (char)((uint)pbVar8 >> 8);
  *(char *)(puVar17 + (int)pbVar8 * 2 + -0x101cfff0) =
       *(char *)(puVar17 + (int)pbVar8 * 2 + -0x101cfff0) + cVar11;
  param_2[param_3 * 8 + -0x3f8fffbd] = param_2[param_3 * 8 + -0x3f8fffbd] + cVar10;
  cVar15 = (char)((uint)(param_2 + 4) >> 8);
  pbVar8[0x280042bf] = pbVar8[0x280042bf] + cVar15;
  pbVar9 = pbVar8 + 1;
  pbVar8[(int)pbVar9 * 8 + 0x43] = pbVar8[(int)pbVar9 * 8 + 0x43] + (char)(param_2 + 4);
  *(char *)((int)pbVar9 * 9) = *(char *)((int)pbVar9 * 9) + cVar15;
  param_1 = (uint *)CONCAT31((int3)((uint)pbVar9 >> 8),
                             (char)pbVar9 + (char)((uint)(param_2 + 5) >> 8));
code_r0x00429209:
  *param_1 = *param_1 << 0xc | *param_1 >> 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


