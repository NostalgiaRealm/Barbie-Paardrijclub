
/* ==== FUN_5002e12a @ 5002e12a ==== 
 * signature: undefined __cdecl FUN_5002e12a(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 5002e12a-5002e1c9
 */

void __cdecl FUN_5002e12a(undefined4 param_1,int *param_2,undefined4 *param_3)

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
  bool in_ZF;
  int iVar10;
  
  if (!in_ZF) {
    iVar8 = 0;
    iVar10 = 0;
    puVar5 = (uint *)param_2[7];
    if (0 < param_2[1]) {
      do {
        iVar6 = 0;
        puVar4 = puVar5;
        if (0 < *param_2) {
          do {
            iVar9 = iVar8 + 2;
            iVar6 = iVar6 + 1;
            pbVar2 = (byte *)(iVar8 + (int)param_3);
            iVar1 = iVar8 + 1;
            iVar8 = iVar8 + 3;
            puVar5 = puVar4 + 1;
            *puVar4 = (*(byte *)(iVar9 + (int)param_3) | 0xffffff00) << 0x10 |
                      (uint)*(byte *)(iVar1 + (int)param_3) << 8 | (uint)*pbVar2;
            puVar4 = puVar5;
          } while (iVar6 < *param_2);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_2[1]);
    }
    return;
  }
  iVar10 = param_2[1];
  iVar8 = param_2[6];
  puVar7 = (undefined4 *)param_2[7];
  for (uVar3 = (uint)(iVar10 * iVar8) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *param_3;
    param_3 = param_3 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = iVar10 * iVar8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  return;
}


