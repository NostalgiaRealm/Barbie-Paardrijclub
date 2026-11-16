
/* ==== FUN_00453400 @ 00453400 ==== 
 * signature: undefined __fastcall FUN_00453400(int param_1)
 * body: 00453400-004534dc
 */

void __fastcall FUN_00453400(int param_1)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bStack_e;
  
  iVar2 = *(int *)(param_1 + 0x13c);
  puVar3 = *(ushort **)(param_1 + 0x134);
  iVar4 = *(int *)(*(int *)(DAT_0080a3e4 + 0x9440) + 8);
  pbVar11 = *(byte **)(param_1 + 300);
  iVar5 = *(int *)(param_1 + 0x140);
  for (iVar8 = (int)*(short *)(param_1 + 0x144); iVar8 != 0; iVar8 = iVar8 + -1) {
    pbVar10 = pbVar11;
    puVar7 = puVar3;
    for (iVar9 = (int)*(short *)(param_1 + 0x146); iVar9 != 0; iVar9 = iVar9 + -1) {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar6 = *(uint *)(iVar4 + (uint)bVar1 * 4);
      bStack_e = (byte)(uVar6 >> 0x10);
      *puVar7 = (ushort)(((uint)(bStack_e & 0xf8) << 5 | uVar6 >> 8 & 0xfc) << 3) |
                (ushort)(byte)((byte)uVar6 >> 3);
      puVar7 = puVar7 + 1;
    }
    pbVar11 = pbVar11 + iVar2;
    puVar3 = puVar3 + (iVar5 >> 1);
  }
  return;
}


