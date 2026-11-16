
/* ==== FUN_0047f830 @ 0047f830 ==== 
 * signature: undefined __cdecl FUN_0047f830(undefined4 * param_1, undefined4 * param_2)
 * body: 0047f830-0047f98a
 */

void __cdecl FUN_0047f830(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar11 = (int)param_2 - (int)param_1;
  puVar13 = param_1;
  puVar9 = param_2;
  while (0x10 < iVar11 / 0xc) {
    uVar2 = puVar13[2];
    iVar11 = (iVar11 / 0xc) / 2;
    uVar3 = puVar13[iVar11 * 3 + 2];
    puVar12 = puVar13 + iVar11 * 3;
    uVar7 = uVar3;
    puVar8 = puVar13;
    if (uVar3 < uVar2) {
      puVar12 = puVar13;
      uVar7 = uVar2;
      puVar8 = puVar13 + iVar11 * 3;
      uVar2 = uVar3;
    }
    if ((uVar2 <= (uint)puVar9[-1]) && (puVar8 = puVar12, (uint)puVar9[-1] < uVar7)) {
      puVar8 = puVar9 + -3;
    }
    uVar3 = puVar8[2];
    puVar12 = puVar9;
    puVar8 = puVar13;
    while( true ) {
      uVar2 = puVar13[2];
      puVar14 = puVar13;
      while (uVar3 < uVar2) {
        puVar1 = puVar14 + 5;
        puVar14 = puVar14 + 3;
        uVar2 = *puVar1;
      }
      uVar2 = puVar9[-1];
      puVar10 = puVar9;
      while (puVar9 = puVar10 + -3, uVar2 < uVar3) {
        uVar2 = puVar10[-4];
        puVar10 = puVar9;
      }
      if (puVar9 <= puVar14) break;
      uVar4 = *puVar14;
      uVar5 = puVar14[1];
      uVar6 = puVar14[2];
      puVar13 = puVar14 + 3;
      *puVar14 = *puVar9;
      puVar14[1] = puVar10[-2];
      puVar14[2] = puVar10[-1];
      *puVar9 = uVar4;
      puVar10[-2] = uVar5;
      puVar10[-1] = uVar6;
      puVar12 = param_2;
      puVar8 = param_1;
    }
    if (((int)puVar14 - (int)puVar8) / 0xc < ((int)puVar12 - (int)puVar14) / 0xc) {
      FUN_0047f830(puVar8,puVar14);
      puVar13 = puVar14;
      param_1 = puVar14;
    }
    else {
      FUN_0047f830(puVar14,puVar12);
      puVar12 = puVar14;
      puVar13 = puVar8;
      param_2 = puVar14;
    }
    puVar9 = puVar12;
    iVar11 = (int)puVar12 - (int)puVar13;
  }
  return;
}


