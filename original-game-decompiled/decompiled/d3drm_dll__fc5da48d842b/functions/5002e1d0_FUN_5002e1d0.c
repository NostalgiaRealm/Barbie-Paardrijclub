
/* ==== FUN_5002e1d0 @ 5002e1d0 ==== 
 * signature: undefined __stdcall FUN_5002e1d0(int * param_1, int param_2, int param_3)
 * body: 5002e1d0-5002e1d9
 */

void FUN_5002e1d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uStack_4;
  
  if (param_3 == 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        uVar4 = param_1[6];
        puVar5 = (undefined4 *)(((param_1[1] - iVar1) + -1) * uVar4 + param_2);
        puVar7 = (undefined4 *)(uVar4 * iVar1 + param_1[7]);
        for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
      return;
    }
  }
  else {
    iVar8 = 0;
    iVar1 = param_1[1];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = 0;
      puVar6 = (uint *)(param_1[7] + iVar1 * *param_1 * 4);
      iVar9 = iVar8;
      if (0 < *param_1) {
        do {
          iVar8 = iVar9 + 3;
          iVar2 = iVar2 + 1;
          uStack_4 = (uint)*(byte *)(iVar9 + param_2);
          *puVar6 = (*(byte *)(iVar9 + 1 + param_2) | 0xffff0000) << 8 |
                    (uint)*(byte *)(iVar9 + 2 + param_2) << 0x10 | uStack_4;
          puVar6 = puVar6 + 1;
          iVar9 = iVar8;
        } while (iVar2 < *param_1);
      }
    }
  }
  return;
}


