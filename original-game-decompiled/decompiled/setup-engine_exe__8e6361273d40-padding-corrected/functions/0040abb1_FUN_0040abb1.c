
/* ==== FUN_0040abb1 @ 0040abb1 ==== 
 * signature: undefined4 __register FUN_0040abb1(byte * param_1, int param_2, int param_3, undefined4 * param_4, undefined1 * param_5, int param_6, undefined4 param_7, undefined2 * param_8, char param_9, int param_10, undefined4 param_11)
 * body: 0040abb1-0040abb3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040ac45) overlaps instruction at (ram,0x0040ac43)
    */
/* WARNING: Removing unreachable block (ram,0x0040abbf) */
/* WARNING: Removing unreachable block (ram,0x0040abce) */
/* WARNING: Removing unreachable block (ram,0x0040abd1) */
/* WARNING: Removing unreachable block (ram,0x0040ac41) */
/* WARNING: Removing unreachable block (ram,0x0040ac5d) */
/* WARNING: Removing unreachable block (ram,0x0040ac5e) */
/* WARNING: Removing unreachable block (ram,0x0040ac61) */

undefined4
FUN_0040abb1(byte *param_1,int param_2,int param_3,undefined4 *param_4,undefined1 *param_5,
            int param_6,undefined4 param_7,undefined2 *param_8,char param_9,int param_10,
            undefined4 param_11)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  undefined2 *unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *puVar12;
  int unaff_EDI;
  char in_CS;
  undefined2 in_GS;
  
  pbVar7 = (byte *)(unaff_EBX + param_2 + 0x3a);
  *pbVar7 = *pbVar7 | (byte)param_2;
  puVar1 = unaff_ESI + 1;
  out(*unaff_ESI,(short)param_2);
  cVar11 = (char)((uint)param_3 >> 8);
  if (*pbVar7 == 0) {
    puVar1[param_3 * 8] = puVar1[param_3 * 8] + cVar11;
    (&stack0x00000040)[(int)(param_1 + 2) * 8] =
         (&stack0x00000040)[(int)(param_1 + 2) * 8] + (char)((uint)(param_1 + 2) >> 8);
    pcVar8 = (char *)(unaff_EDI + 0x40 + param_3 * 8);
    *pcVar8 = *pcVar8 + (char)param_3;
    pcVar8 = (char *)(unaff_EDI + -0x3573ffc0 + param_3 * 8);
    *pcVar8 = *pcVar8 + in_CS;
    param_1[0x240040d3] = param_1[0x240040d3] + (char)((uint)unaff_EBX >> 8);
    pcVar2 = (code *)swi(3);
    uVar10 = (*pcVar2)();
    return uVar10;
  }
  iVar9 = *(int *)(unaff_ESI + 0x68);
  bVar4 = (byte)param_1;
  *param_1 = *param_1 | bVar4;
  *param_1 = *param_1 + bVar4;
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar6 = *param_1;
  *param_1 = *param_1 + bVar4;
  if (SCARRY1(bVar6,bVar4) == (char)*param_1 < '\0') {
    pbVar7 = param_1 + 1;
    cVar5 = (char)pbVar7;
    *pbVar7 = *pbVar7 + cVar5;
    *pbVar7 = *pbVar7 + cVar5;
    pcVar8 = (char *)(iVar9 * 0x6d657449 + 0x40);
    *pcVar8 = *pcVar8 + (char)param_3;
    *pbVar7 = *pbVar7 + cVar5;
    *pbVar7 = *pbVar7 + cVar5;
    *pbVar7 = *pbVar7 + cVar5;
    puVar12 = puVar1;
  }
  else {
    puVar12 = unaff_ESI + 2;
    pbVar7 = (byte *)(CONCAT31((int3)((uint)param_1 >> 8),*puVar1) & 0xffff00ff);
  }
  bVar6 = (byte)pbVar7;
  pcVar8 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)pbVar7 >> 0x10),
                                             CONCAT11(bVar6 / 0xac,bVar6)) >> 8),bVar6 % 0xac) + 1);
  cVar5 = (char)pcVar8;
  *pcVar8 = *pcVar8 + cVar5;
  *pcVar8 = *pcVar8 + cVar5;
  *pcVar8 = *pcVar8 + cVar5;
  *pcVar8 = *pcVar8 + cVar5;
  *pcVar8 = *pcVar8 + cVar5;
  *pcVar8 = *pcVar8 + cVar5;
  iVar3 = CONCAT31((int3)((uint)pcVar8 >> 8),*puVar12);
  pcVar8 = (char *)(iVar3 + 1);
  *pcVar8 = *pcVar8 + cVar11;
  *pcVar8 = *pcVar8 + (char)pcVar8;
  *(char *)(iVar3 + -0x54) = *(char *)(iVar3 + -0x54) + (char)pcVar8;
  *(char *)(iVar3 + 0x6400402e) = *(char *)(iVar3 + 0x6400402e) + (char)((uint)param_2 >> 8);
  iVar9 = *(int *)(iVar3 + 2);
  *unaff_EBX = in_GS;
  iVar9 = iVar3 + 2 + (1 - iVar9);
  return CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar9 + (char)unaff_EBX);
}


