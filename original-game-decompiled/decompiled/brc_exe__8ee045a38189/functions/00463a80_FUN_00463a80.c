
/* ==== FUN_00463a80 @ 00463a80 ==== 
 * signature: undefined __cdecl FUN_00463a80(uint * param_1, uint * param_2)
 * body: 00463a80-00463b72
 */

void __cdecl FUN_00463a80(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  
  uVar3 = (int)param_2 - (int)param_1;
  puVar6 = param_2;
  while (0x80 < (int)(uVar3 & 0xfffffff8)) {
    uVar1 = *param_1;
    iVar4 = ((int)puVar6 - (int)param_1 >> 3) - ((int)puVar6 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = param_1[iVar4 * 2];
    uVar2 = uVar3;
    puVar8 = param_1 + iVar4 * 2;
    puVar5 = param_1;
    if (uVar1 < uVar3) {
      uVar2 = uVar1;
      puVar8 = param_1;
      puVar5 = param_1 + iVar4 * 2;
      uVar1 = uVar3;
    }
    if ((puVar6[-2] <= uVar1) && (puVar5 = puVar8, uVar2 < puVar6[-2])) {
      puVar5 = puVar6 + -2;
    }
    uVar3 = *puVar5;
    puVar5 = puVar6;
    puVar8 = param_1;
    while( true ) {
      uVar1 = *puVar8;
      while (uVar1 < uVar3) {
        puVar7 = puVar8 + 2;
        puVar8 = puVar8 + 2;
        uVar1 = *puVar7;
      }
      uVar1 = puVar6[-2];
      puVar7 = puVar6;
      while (puVar6 = puVar7 + -2, uVar3 < uVar1) {
        uVar1 = puVar7[-4];
        puVar7 = puVar6;
      }
      if (puVar6 <= puVar8) break;
      uVar1 = *puVar8;
      uVar2 = puVar8[1];
      *puVar8 = *puVar6;
      puVar8[1] = puVar7[-1];
      *puVar6 = uVar1;
      puVar7[-1] = uVar2;
      puVar8 = puVar8 + 2;
      puVar5 = param_2;
    }
    if ((int)((int)puVar8 - (int)param_1 & 0xfffffff8U) <
        (int)((int)puVar5 - (int)puVar8 & 0xfffffff8U)) {
      FUN_00463a80(param_1,puVar8);
      param_1 = puVar8;
    }
    else {
      FUN_00463a80(puVar8,puVar5);
      puVar5 = puVar8;
      param_2 = puVar8;
    }
    puVar6 = puVar5;
    uVar3 = (int)puVar5 - (int)param_1;
  }
  return;
}


