
/* ==== RLDDIPixmapScale @ 52221710 ==== 
 * signature: undefined __cdecl RLDDIPixmapScale(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 52221710-52221849
 */

void __cdecl
RLDDIPixmapScale(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  
                    /* 0x1710  20  RLDDIPixmapScale */
  iVar5 = param_7 - param_5;
  iVar6 = param_8 - param_6;
  if ((iVar6 != 0) && (iVar5 != 0)) {
    if (DAT_5223697c != 0) {
      __adj_fdivr_m32(0x3f800000);
    }
    lVar12 = __ftol();
    iVar7 = (int)lVar12;
    if (DAT_5223697c != 0) {
      iVar7 = __adj_fdivr_m32(0x3f800000);
    }
    lVar12 = __ftol();
    iVar10 = param_6 * (int)lVar12;
    uVar2 = *(uint *)(param_1 + 0xc);
    iVar3 = *(int *)(param_2 + 0x24);
    uVar4 = *(uint *)(param_2 + 0x10);
    puVar1 = (undefined2 *)(param_10 * uVar2 + *(int *)(param_1 + 0x2c) + param_9 * 2);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar9 = param_5 * iVar7;
      for (iVar8 = iVar5; iVar8 != 0; iVar8 = iVar8 + -1) {
        iVar11 = iVar9 >> 0x10;
        iVar9 = iVar9 + iVar7;
        *puVar1 = *(undefined2 *)(iVar3 + (iVar10 >> 0x10) * (uVar4 >> 1) * 2 + iVar11 * 2);
        puVar1 = puVar1 + 1;
      }
      iVar10 = iVar10 + (int)lVar12;
      puVar1 = puVar1 + ((uVar2 >> 1) - iVar5);
    }
  }
  return;
}


