
/* ==== FUN_0047f4c0 @ 0047f4c0 ==== 
 * signature: int __cdecl FUN_0047f4c0(undefined4 * param_1, undefined4 * param_2)
 * body: 0047f4c0-0047f630
 */

int __cdecl FUN_0047f4c0(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar8 = (int)param_2 - (int)param_1;
  iVar9 = -(iVar8 >> 0x1f);
  puVar11 = param_2;
  while (0x10 < iVar8 / 0xc) {
    iVar9 = ((int)puVar11 - (int)param_1) / 0x18;
    uVar2 = param_1[iVar9 * 3 + 2];
    uVar3 = param_1[2];
    uVar7 = uVar2;
    puVar13 = param_1 + iVar9 * 3;
    puVar10 = param_1;
    if (uVar2 < uVar3) {
      uVar7 = uVar3;
      puVar13 = param_1;
      puVar10 = param_1 + iVar9 * 3;
      uVar3 = uVar2;
    }
    if ((uVar3 <= (uint)puVar11[-1]) && (puVar10 = puVar13, (uint)puVar11[-1] < uVar7)) {
      puVar10 = puVar11 + -3;
    }
    uVar2 = puVar10[2];
    puVar13 = puVar11;
    puVar10 = param_1;
    while( true ) {
      uVar3 = puVar10[2];
      puVar14 = puVar10;
      while (uVar2 < uVar3) {
        puVar1 = puVar14 + 5;
        puVar14 = puVar14 + 3;
        uVar3 = *puVar1;
      }
      uVar3 = puVar11[-1];
      puVar12 = puVar11;
      while (puVar11 = puVar12 + -3, uVar3 < uVar2) {
        uVar3 = puVar12[-4];
        puVar12 = puVar11;
      }
      if (puVar11 <= puVar14) break;
      uVar4 = *puVar14;
      uVar5 = puVar14[1];
      uVar6 = puVar14[2];
      puVar10 = puVar14 + 3;
      *puVar14 = *puVar11;
      puVar14[1] = puVar12[-2];
      puVar14[2] = puVar12[-1];
      *puVar11 = uVar4;
      puVar12[-2] = uVar5;
      puVar12[-1] = uVar6;
      puVar13 = param_2;
    }
    if (((int)puVar14 - (int)param_1) / 0xc < ((int)puVar13 - (int)puVar14) / 0xc) {
      FUN_0047f4c0(param_1,puVar14);
      param_1 = puVar14;
    }
    else {
      FUN_0047f4c0(puVar14,puVar13);
      puVar13 = puVar14;
      param_2 = puVar14;
    }
    iVar8 = (int)puVar13 - (int)param_1;
    iVar9 = iVar8 * 0x2aaaaaab;
    puVar11 = puVar13;
  }
  return iVar9;
}


