
/* ==== FUN_5002a130 @ 5002a130 ==== 
 * signature: uint __cdecl FUN_5002a130(int param_1, uint param_2)
 * body: 5002a130-5002a3bb
 */

uint __cdecl FUN_5002a130(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int local_10;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    pbVar8 = (byte *)(param_1 + 0x74);
    uVar5 = 0;
    local_10 = 9999999;
    if (*(int *)(param_1 + 0x70) < 1) {
      uVar5 = 9999999;
    }
    else {
      uVar4 = 9999999;
      while ((iVar9 = (param_2 & 0xff) - (uint)pbVar8[2],
             iVar6 = (param_2 >> 8 & 0xff) - (uint)pbVar8[1],
             iVar7 = (param_2 >> 0x10 & 0xff) - (uint)*pbVar8,
             iVar6 = iVar9 * iVar9 + iVar6 * iVar6 + iVar7 * iVar7, local_10 <= iVar6 ||
             (uVar4 = uVar5, local_10 = iVar6, iVar6 != 0))) {
        pbVar8 = pbVar8 + 4;
        uVar5 = uVar5 + 1;
        if (*(int *)(param_1 + 0x70) <= (int)uVar5) {
          return uVar4;
        }
      }
    }
    return uVar5;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
    }
    lVar10 = __ftol();
    bVar1 = *(byte *)(param_1 + 0x30);
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x48));
    }
    lVar11 = __ftol();
    bVar2 = *(byte *)(param_1 + 0x38);
    if (DAT_5004fce4 != 0) {
      __adj_fdiv_m32(*(uint *)(param_1 + 0x44));
    }
    lVar12 = __ftol();
    return (uint)(byte)lVar10 << (bVar1 & 0x1f) | (uint)(byte)lVar11 << (bVar2 & 0x1f) |
           (uint)(byte)lVar12 << (*(byte *)(param_1 + 0x34) & 0x1f);
  }
  if (DAT_5004fce4 != 0) {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
  }
  lVar10 = __ftol();
  bVar1 = *(byte *)(param_1 + 0x30);
  if (DAT_5004fce4 != 0) {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x48));
  }
  lVar11 = __ftol();
  bVar2 = *(byte *)(param_1 + 0x38);
  if (DAT_5004fce4 != 0) {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x4c));
  }
  lVar12 = __ftol();
  bVar3 = *(byte *)(param_1 + 0x3c);
  if (DAT_5004fce4 != 0) {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x44));
  }
  lVar13 = __ftol();
  return (uint)(byte)lVar10 << (bVar1 & 0x1f) | (uint)(byte)lVar11 << (bVar2 & 0x1f) |
         (uint)(byte)lVar12 << (bVar3 & 0x1f) |
         (uint)(byte)lVar13 << (*(byte *)(param_1 + 0x34) & 0x1f);
}


