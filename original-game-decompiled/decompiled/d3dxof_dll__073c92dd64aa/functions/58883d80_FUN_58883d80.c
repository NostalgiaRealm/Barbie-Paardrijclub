
/* ==== FUN_58883d80 @ 58883d80 ==== 
 * signature: int * __stdcall FUN_58883d80(void)
 * body: 58883d80-58883ea4
 */

int * FUN_58883d80(void)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puStack_4;
  
  piVar3 = (int *)FUN_58883cc0();
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
    ppuVar4 = FUN_58888930();
    puVar2 = *ppuVar4;
    while (puVar2 != (undefined *)0x0) {
      puVar5 = FUN_58885bf0();
      if (puVar5 != (undefined4 *)0x0) {
        uVar11 = 0;
        uVar10 = 0;
        puVar6 = FUN_58885ba0((undefined4 *)&DAT_58896000);
        iVar7 = (*(code *)puVar5[6])(puVar5,ppuVar4[2],0,puVar6,uVar10,uVar11);
        if (iVar7 == 0) {
          return (int *)0x0;
        }
        *(undefined **)(iVar7 + 0x14) = ppuVar4[3];
        piVar8 = FUN_58883c00(iVar7,(int *)0x0);
        if (piVar8 != (int *)0x0) {
          FUN_588859f0((int *)&puStack_4,0xc);
          *puStack_4 = piVar8;
          puStack_4[1] = 1;
          puStack_4[2] = 0;
          puVar5 = FUN_58885bf0();
          if (puVar5 != (undefined4 *)0x0) {
            uVar10 = 0;
            puVar6 = puStack_4;
            puVar9 = FUN_58885ba0((undefined4 *)*ppuVar4);
            iVar7 = (*(code *)puVar5[6])(puVar5,0x16,ppuVar4[1],puVar9,uVar10,puVar6);
            if (iVar7 == 0) {
              return (int *)0x0;
            }
            FUN_58883be0(iVar7,piVar3);
          }
          FUN_58883c90((int *)*puStack_4);
          FUN_58885ab0((int)puStack_4);
        }
      }
      ppuVar1 = ppuVar4 + 4;
      ppuVar4 = ppuVar4 + 4;
      puVar2 = *ppuVar1;
    }
  }
  return piVar3;
}


