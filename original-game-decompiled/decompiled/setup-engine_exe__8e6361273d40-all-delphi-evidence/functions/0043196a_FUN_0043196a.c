
/* ==== FUN_0043196a @ 0043196a ==== 
 * signature: undefined __register FUN_0043196a(uint param_1, int param_2, char * param_3)
 * body: 0043196a-0043196b
 */

/* WARNING: Instruction at (ram,0x00431993) overlaps instruction at (ram,0x00431990)
    */
/* WARNING: Removing unreachable block (ram,0x004319e8) */
/* WARNING: Removing unreachable block (ram,0x004319d7) */
/* WARNING: Removing unreachable block (ram,0x004319e1) */
/* WARNING: Removing unreachable block (ram,0x004319ed) */
/* WARNING: Removing unreachable block (ram,0x004319f3) */
/* WARNING: Removing unreachable block (ram,0x004319f5) */
/* WARNING: Removing unreachable block (ram,0x004319fb) */
/* WARNING: Removing unreachable block (ram,0x00431a01) */

void FUN_0043196a(uint param_1,int param_2,char *param_3)

{
  ushort *puVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  char cVar7;
  byte bVar8;
  uint unaff_EBX;
  ushort unaff_BP;
  undefined1 *unaff_EDI;
  byte abStack_82 [118];
  ushort *puStack_c;
  
  puStack_c = (ushort *)(param_1 | 0x54);
  puVar1 = (ushort *)(param_3 + 0x61);
  sVar6 = (unaff_BP & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar6) * sVar6;
  uVar5 = in((ushort)param_2);
  *unaff_EDI = uVar5;
  cVar7 = (char)puStack_c;
  sVar6 = ((ushort)param_2 & 3) - (*puStack_c & 3);
  *puStack_c = *puStack_c + (ushort)(0 < sVar6) * sVar6;
  *(char *)puStack_c = (char)*puStack_c + cVar7;
  *param_3 = *param_3 + cVar7;
  *(char *)puStack_c = (char)*puStack_c + cVar7;
  pcVar2 = (char *)((int)puStack_c + param_2 + 0x40);
  bVar8 = (byte)(unaff_EBX >> 8);
  *pcVar2 = *pcVar2 + bVar8;
  *(char *)puStack_c = (char)*puStack_c + (char)param_3;
  *(char *)puStack_c = (char)*puStack_c + cVar7;
  *(char *)(unaff_EBX + 0x834953c0) = *(char *)(unaff_EBX + 0x834953c0) + (char)param_3;
  pbVar3 = abStack_82 + (int)param_3;
  bVar4 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar8;
  while( true ) {
    param_3[CONCAT31((int3)(param_1 >> 8),(cVar7 + -10) - CARRY1(bVar4,bVar8))] =
         param_3[CONCAT31((int3)(param_1 >> 8),(cVar7 + -10) - CARRY1(bVar4,bVar8))] |
         (byte)unaff_EBX;
    param_3 = param_3 + -1;
    if (param_3 == (char *)0xffffffff) break;
    unaff_EBX = (uint)(byte)param_3[param_2];
  }
  return;
}


