
/* ==== FUN_5002c8f0 @ 5002c8f0 ==== 
 * signature: int __cdecl FUN_5002c8f0(int param_1, int param_2)
 * body: 5002c8f0-5002c9ff
 */

int __cdecl FUN_5002c8f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_68;
  undefined4 *local_60 [7];
  int local_44;
  uint local_40;
  int local_3c;
  undefined4 *local_30 [7];
  int local_14;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_5002a6b0(param_1,local_60);
  if (iVar2 == 0) {
    iVar2 = FUN_5002a6b0(param_2,local_30);
    if (iVar2 != 0) {
      FUN_5002a870(param_1);
      return iVar2;
    }
    local_68 = 0;
    if (0 < iVar1) {
      do {
        uVar3 = local_40;
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar3 = (int)local_40 / 2;
        }
        puVar5 = local_60[0];
        iVar2 = local_3c;
        puVar6 = local_30[0];
        if (0 < local_3c) {
          do {
            puVar7 = puVar5;
            puVar8 = puVar6;
            for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar8 = (undefined4 *)((int)puVar8 + 1);
            }
            puVar5 = (undefined4 *)((int)puVar5 + local_44);
            puVar6 = (undefined4 *)((int)puVar6 + local_14);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar1 - local_68 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        local_68 = local_68 + 1;
      } while (local_68 < iVar1);
    }
    FUN_5002a870(param_1);
    FUN_5002a870(param_2);
    iVar2 = 0;
  }
  return iVar2;
}


