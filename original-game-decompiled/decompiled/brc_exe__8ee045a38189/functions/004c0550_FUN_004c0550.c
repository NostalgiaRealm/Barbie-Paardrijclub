
/* ==== FUN_004c0550 @ 004c0550 ==== 
 * signature: undefined __cdecl FUN_004c0550(uint * param_1, int param_2, int param_3, uint param_4, int param_5, int param_6, int param_7, ushort param_8)
 * body: 004c0550-004c06dd
 */

void __cdecl
FUN_004c0550(uint *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            ushort param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_4;
  
  iVar1 = param_7;
  if (param_8 >> 2 != 0) {
    local_4 = (ushort)((param_8 >> 2) - 1) + 1;
    do {
      uVar11 = param_4 & 0xffff00ff;
      uVar12 = param_3 >> 8;
      iVar5 = param_3 + param_6;
      uVar13 = param_2 >> 0x10;
      uVar8 = param_4 + param_7;
      iVar2 = param_2 + param_5;
      iVar9 = uVar8 + param_7;
      iVar3 = iVar2 + param_5;
      iVar6 = iVar5 + param_6;
      iVar4 = iVar3 + param_5;
      iVar7 = iVar6 + param_6;
      iVar10 = iVar9 + param_7;
      param_2 = iVar4 + param_5;
      param_3 = iVar7 + param_6;
      param_4 = iVar10 + param_7;
      *param_1 = (uVar11 | uVar12) & 0xffffff00 | uVar13;
      param_1[2] = (uint)(uint3)((uint3)((uint)iVar9 >> 8) & 0xffff00 |
                                (int3)(short)((uint)iVar6 >> 0x10)) << 8 | iVar3 >> 0x10;
      param_1[1] = (uVar8 & 0xffff00ff | iVar5 >> 8) & 0xffffff00 | iVar2 >> 0x10;
      param_1[3] = (uint)(uint3)((uint3)((uint)iVar10 >> 8) & 0xffff00 |
                                (int3)(short)((uint)iVar7 >> 0x10)) << 8 | iVar4 >> 0x10;
      param_1 = param_1 + 4;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if ((param_8 & 3) != 0) {
    param_7 = (ushort)((param_8 & 3) - 1) + 1;
    do {
      uVar8 = param_4 & 0xffff00ff;
      param_4 = param_4 + iVar1;
      uVar11 = param_2 >> 0x10;
      param_2 = param_2 + param_5;
      *param_1 = (uVar8 | param_3 >> 8) & 0xffffff00 | uVar11;
      param_3 = param_3 + param_6;
      param_7 = param_7 + -1;
      param_1 = param_1 + 1;
    } while (param_7 != 0);
  }
  return;
}


