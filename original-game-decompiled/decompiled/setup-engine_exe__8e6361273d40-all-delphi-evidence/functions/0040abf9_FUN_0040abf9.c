
/* ==== FUN_0040abf9 @ 0040abf9 ==== 
 * signature: byte * __register FUN_0040abf9(byte * param_1, uint param_2, int param_3)
 * body: 0040abf9-0040abfb
 */

/* WARNING: Instruction at (ram,0x0040ac23) overlaps instruction at (ram,0x0040ac22)
    */
/* WARNING: Removing unreachable block (ram,0x0040ac6c) */

byte * FUN_0040abf9(byte *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined2 *unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puVar10;
  undefined4 *unaff_EDI;
  undefined2 in_GS;
  
  uVar9 = param_2 | *(uint *)(unaff_EBX + param_2 + 0x3a);
  out(*unaff_ESI,(short)uVar9);
  iVar8 = param_3 + -1;
  if (iVar8 == 0) {
    return param_1;
  }
  uVar1 = in((short)uVar9);
  *unaff_EDI = uVar1;
  bVar3 = (byte)param_1;
  *param_1 = *param_1 | bVar3;
  *param_1 = *param_1 + bVar3;
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar4 = *param_1;
  *param_1 = *param_1 + bVar3;
  puVar10 = unaff_ESI + 1;
  if (SCARRY1(bVar4,bVar3) != (char)*param_1 < '\0') {
    puVar10 = unaff_ESI + 2;
    param_1 = (byte *)CONCAT31(CONCAT21((short)((uint)param_1 >> 0x10),
                                        (char)((uint)param_1 >> 8) + (char)uVar9),unaff_ESI[1]);
  }
  pbVar6 = param_1 + 1;
  bVar4 = (byte)pbVar6;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *(char *)(unaff_EBP + 0x40) = *(char *)(unaff_EBP + 0x40) + (char)iVar8;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  pcVar7 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)pbVar6 >> 0x10),
                                             CONCAT11(bVar4 / 0xac,bVar4)) >> 8),bVar4 % 0xac) + 1);
  cVar5 = (char)pcVar7;
  *pcVar7 = *pcVar7 + cVar5;
  *pcVar7 = *pcVar7 + cVar5;
  *pcVar7 = *pcVar7 + cVar5;
  *pcVar7 = *pcVar7 + cVar5;
  *pcVar7 = *pcVar7 + cVar5;
  *pcVar7 = *pcVar7 + cVar5;
  iVar2 = CONCAT31((int3)((uint)pcVar7 >> 8),*puVar10);
  pcVar7 = (char *)(iVar2 + 1);
  *pcVar7 = *pcVar7 + (char)((uint)iVar8 >> 8);
  *pcVar7 = *pcVar7 + (char)pcVar7;
  *(char *)(iVar2 + -0x54) = *(char *)(iVar2 + -0x54) + (char)pcVar7;
  *(char *)(iVar2 + 0x6400402e) = *(char *)(iVar2 + 0x6400402e) + (char)(uVar9 >> 8);
  iVar8 = *(int *)(iVar2 + 2);
  *unaff_EBX = in_GS;
  iVar8 = iVar2 + 2 + (1 - iVar8);
  return (byte *)CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + (char)unaff_EBX);
}


