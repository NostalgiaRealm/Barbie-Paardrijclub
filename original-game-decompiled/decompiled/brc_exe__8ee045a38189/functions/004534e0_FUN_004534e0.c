
/* ==== FUN_004534e0 @ 004534e0 ==== 
 * signature: undefined __fastcall FUN_004534e0(int param_1)
 * body: 004534e0-004535b5
 */

void __fastcall FUN_004534e0(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  puVar2 = *(ushort **)(param_1 + 0x134);
  iVar3 = *(int *)(param_1 + 0x140);
  iVar4 = *(int *)(*(int *)(DAT_0080a3e4 + 0x9440) + 8);
  pbVar11 = *(byte **)(param_1 + 300);
  iVar5 = *(int *)(param_1 + 0x13c);
  for (iVar8 = (int)*(short *)(param_1 + 0x144); iVar8 != 0; iVar8 = iVar8 + -1) {
    pbVar10 = pbVar11;
    puVar7 = puVar2;
    for (iVar9 = (int)*(short *)(param_1 + 0x146); iVar9 != 0; iVar9 = iVar9 + -1) {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar6 = *(uint *)(iVar4 + (uint)bVar1 * 4);
      *puVar7 = (ushort)(((uVar6 >> 0x10 & 0xf8) << 5 | uVar6 >> 8 & 0xf8) << 2) |
                (ushort)(byte)((byte)uVar6 >> 3);
      puVar7 = puVar7 + 1;
    }
    pbVar11 = pbVar11 + iVar5;
    puVar2 = puVar2 + (iVar3 >> 1);
  }
  return;
}


