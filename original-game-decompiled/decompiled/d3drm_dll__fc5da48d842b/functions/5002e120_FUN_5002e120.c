
/* ==== FUN_5002e120 @ 5002e120 ==== 
 * signature: undefined __stdcall FUN_5002e120(int * param_1, undefined4 * param_2, int param_3)
 * body: 5002e120-5002e129
 */

void FUN_5002e120(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_4;
  
  if (param_3 != 0) {
    iVar8 = 0;
    iStack_4 = 0;
    puVar5 = (uint *)param_1[7];
    if (0 < param_1[1]) {
      do {
        iVar6 = 0;
        puVar4 = puVar5;
        if (0 < *param_1) {
          do {
            iVar9 = iVar8 + 2;
            iVar6 = iVar6 + 1;
            pbVar2 = (byte *)(iVar8 + (int)param_2);
            iVar1 = iVar8 + 1;
            iVar8 = iVar8 + 3;
            puVar5 = puVar4 + 1;
            *puVar4 = (*(byte *)(iVar9 + (int)param_2) | 0xffffff00) << 0x10 |
                      (uint)*(byte *)(iVar1 + (int)param_2) << 8 | (uint)*pbVar2;
            puVar4 = puVar5;
          } while (iVar6 < *param_1);
        }
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < param_1[1]);
    }
    return;
  }
  iVar8 = param_1[1];
  iVar6 = param_1[6];
  puVar7 = (undefined4 *)param_1[7];
  for (uVar3 = (uint)(iVar8 * iVar6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = iVar8 * iVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  return;
}


