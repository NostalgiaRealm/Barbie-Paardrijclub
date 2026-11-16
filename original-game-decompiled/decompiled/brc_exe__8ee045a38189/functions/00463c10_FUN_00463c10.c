
/* ==== FUN_00463c10 @ 00463c10 ==== 
 * signature: undefined __cdecl FUN_00463c10(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 00463c10-00463df8
 */

void __cdecl
FUN_00463c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  
  uVar5 = param_6;
  puVar11 = param_3;
  puVar1 = param_2;
  puVar4 = param_1;
  if (param_3 == (undefined4 *)0x0) {
    uVar8 = (int)param_2 - (int)param_1;
    if (0x3b < (int)(uVar8 & 0xfffffffc)) {
      puVar11 = param_1 + (((int)uVar8 >> 2) - ((int)uVar8 >> 0x1f) >> 1);
      FUN_00463e00(param_1,puVar11,param_6);
      FUN_00463e00(puVar11,puVar1,uVar5);
      FUN_004644c0(puVar4,puVar11,(int)puVar1,(int)puVar11 - (int)puVar4 >> 2,
                   (int)puVar1 - (int)puVar11 >> 2,uVar5);
      return;
    }
    if ((param_1 != param_2) && (puVar11 = param_1 + 1, puVar11 != param_2)) {
      do {
        FUN_00464d90(puVar4,puVar11);
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar1);
      return;
    }
  }
  else {
    param_1 = (undefined4 *)((int)param_2 - (int)param_1 >> 2);
    ppuVar9 = &param_1;
    if (param_4 <= (int)param_1) {
      ppuVar9 = (undefined4 **)&param_4;
    }
    puVar1 = *ppuVar9;
    puVar6 = puVar4;
    puVar7 = param_3;
    while (puVar3 = puVar7, puVar2 = puVar6, puVar2 != puVar4 + (int)puVar1) {
      puVar6 = puVar2 + 1;
      puVar7 = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar2;
      }
    }
    iVar10 = ((int)param_1 + 1) / 2;
    puVar1 = puVar4 + iVar10;
    if (param_4 < iVar10) {
      FUN_00464040(puVar4,puVar1,param_3,param_4,0,param_6);
      FUN_00464040(puVar1,param_2,puVar11,param_4,0,uVar5);
    }
    else {
      param_1 = (undefined4 *)((int)puVar1 - (int)puVar4 >> 2);
      puVar11 = param_3 + (int)param_1;
      iVar10 = 7;
      FUN_00464df0(puVar4,puVar1,7);
      if (7 < (int)param_1) {
        do {
          FUN_00464f30(puVar4,puVar1,param_3,iVar10);
          FUN_00464f30(param_3,puVar11,puVar4,iVar10 * 2);
          iVar10 = iVar10 * 4;
        } while (iVar10 < (int)param_1);
      }
      FUN_00464690(puVar1,param_2,param_3);
      puVar11 = param_3;
    }
    FUN_004649f0(puVar4,puVar1,param_2,(int)puVar1 - (int)puVar4 >> 2,
                 (int)param_2 - (int)puVar1 >> 2,puVar11,param_4,0,uVar5);
    if (puVar11 != &DAT_00825418) {
      FUN_007dd9e0(puVar11);
    }
  }
  return;
}


