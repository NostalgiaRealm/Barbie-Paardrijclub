
/* ==== FUN_004c03a0 @ 004c03a0 ==== 
 * signature: undefined __cdecl FUN_004c03a0(ushort * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, ushort param_8)
 * body: 004c03a0-004c054e
 */

void __cdecl
FUN_004c03a0(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,ushort param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_4;
  
  iVar2 = param_7;
  iVar9 = param_4;
  if (param_8 >> 2 != 0) {
    local_4 = (ushort)((param_8 >> 2) - 1) + 1;
    do {
      iVar10 = iVar9 >> 6;
      iVar11 = param_3 >> 0xb;
      iVar7 = iVar9 + param_7;
      uVar1 = (uint)param_2 >> 0x10;
      iVar3 = param_2 + param_5;
      iVar5 = param_3 + param_6;
      iVar8 = iVar7 + param_7;
      iVar4 = iVar3 + param_5;
      iVar6 = iVar5 + param_6;
      param_4._0_2_ =
           ((ushort)(iVar8 >> 6) & 0xfc1f | (ushort)(iVar6 >> 0xb)) & 0xffe0 |
           (ushort)((uint)iVar4 >> 0x10);
      iVar4 = iVar4 + param_5;
      iVar8 = iVar8 + param_7;
      iVar6 = iVar6 + param_6;
      param_2 = iVar4 + param_5;
      param_3 = iVar6 + param_6;
      iVar9 = iVar8 + param_7;
      *param_1 = ((ushort)iVar10 & 0xfc1f | (ushort)iVar11) & 0xffe0 | (ushort)uVar1;
      param_1[2] = (ushort)param_4;
      param_1[1] = ((ushort)(iVar7 >> 6) & 0xfc1f | (ushort)(iVar5 >> 0xb)) & 0xffe0 |
                   (ushort)((uint)iVar3 >> 0x10);
      param_1[3] = ((ushort)(iVar8 >> 6) & 0xfc1f | (ushort)(iVar6 >> 0xb)) & 0xffe0 |
                   (ushort)((uint)iVar4 >> 0x10);
      param_1 = param_1 + 4;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if ((param_8 & 3) != 0) {
    param_7 = (ushort)((param_8 & 3) - 1) + 1;
    do {
      iVar3 = iVar9 >> 6;
      iVar9 = iVar9 + iVar2;
      uVar1 = (uint)param_2 >> 0x10;
      param_2 = param_2 + param_5;
      *param_1 = ((ushort)iVar3 & 0xfc1f | (ushort)(param_3 >> 0xb)) & 0xffe0 | (ushort)uVar1;
      param_3 = param_3 + param_6;
      param_7 = param_7 + -1;
      param_1 = param_1 + 1;
    } while (param_7 != 0);
  }
  return;
}


