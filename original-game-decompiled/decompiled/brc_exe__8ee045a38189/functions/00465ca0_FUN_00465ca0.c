
/* ==== FUN_00465ca0 @ 00465ca0 ==== 
 * signature: int __cdecl FUN_00465ca0(undefined4 * param_1, undefined4 * param_2)
 * body: 00465ca0-00465e16
 */

int __cdecl FUN_00465ca0(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar9 = (int)param_2 - (int)param_1;
  iVar10 = -(iVar9 >> 0x1f);
  puVar12 = param_2;
  while (0x10 < iVar9 / 0xc) {
    iVar10 = ((int)puVar12 - (int)param_1) / 0x18;
    sVar1 = *(short *)(param_1 + iVar10 * 3 + 2);
    sVar2 = *(short *)(param_1 + 2);
    sVar8 = sVar1;
    puVar14 = param_1 + iVar10 * 3;
    puVar11 = param_1;
    if (sVar1 < sVar2) {
      sVar8 = sVar2;
      puVar14 = param_1;
      puVar11 = param_1 + iVar10 * 3;
      sVar2 = sVar1;
    }
    if ((sVar2 <= *(short *)(puVar12 + -1)) && (puVar11 = puVar14, *(short *)(puVar12 + -1) < sVar8)
       ) {
      puVar11 = puVar12 + -3;
    }
    uVar3 = puVar11[2];
    puVar14 = puVar12;
    puVar11 = param_1;
    while( true ) {
      sVar1 = *(short *)(puVar11 + 2);
      puVar7 = puVar11;
      while ((short)uVar3 < sVar1) {
        sVar1 = *(short *)(puVar7 + 5);
        puVar7 = puVar7 + 3;
      }
      sVar1 = *(short *)(puVar12 + -1);
      puVar13 = puVar12;
      while (puVar12 = puVar13 + -3, sVar1 < (short)uVar3) {
        sVar1 = *(short *)(puVar13 + -4);
        puVar13 = puVar12;
      }
      if (puVar12 <= puVar7) break;
      uVar4 = *puVar7;
      uVar5 = puVar7[1];
      uVar6 = puVar7[2];
      puVar11 = puVar7 + 3;
      *puVar7 = *puVar12;
      puVar7[1] = puVar13[-2];
      puVar7[2] = puVar13[-1];
      *puVar12 = uVar4;
      puVar13[-2] = uVar5;
      puVar13[-1] = uVar6;
      puVar14 = param_2;
    }
    if (((int)puVar7 - (int)param_1) / 0xc < ((int)puVar14 - (int)puVar7) / 0xc) {
      FUN_00465ca0(param_1,puVar7);
      param_1 = puVar7;
    }
    else {
      FUN_00465ca0(puVar7,puVar14);
      puVar14 = puVar7;
      param_2 = puVar7;
    }
    iVar9 = (int)puVar14 - (int)param_1;
    iVar10 = iVar9 * 0x2aaaaaab;
    puVar12 = puVar14;
  }
  return iVar10;
}


