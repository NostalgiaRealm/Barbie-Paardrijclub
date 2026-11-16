
/* ==== FUN_5002cb30 @ 5002cb30 ==== 
 * signature: int __cdecl FUN_5002cb30(int param_1, int param_2)
 * body: 5002cb30-5002cc57
 */

int __cdecl FUN_5002cb30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_70;
  int local_64;
  byte *local_60 [7];
  int local_44;
  uint local_40;
  int local_3c;
  byte *local_30 [7];
  int local_14;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = FUN_5002a6b0(param_1,local_60);
  if (iVar3 == 0) {
    iVar3 = FUN_5002a6b0(param_2,local_30);
    if (iVar3 != 0) {
      FUN_5002a870(param_1);
      return iVar3;
    }
    local_70 = 0;
    if (0 < iVar1) {
      do {
        if (0 < local_3c) {
          local_64 = local_3c;
          uVar2 = local_40 >> 1;
          pbVar5 = local_30[0];
          pbVar7 = local_60[0];
          pbVar6 = local_60[0];
          pbVar4 = local_30[0];
          do {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *pbVar5 = *pbVar7 & pbVar7[1] << 4;
              pbVar5 = pbVar5 + 1;
              pbVar7 = pbVar7 + 2;
            }
            pbVar7 = pbVar6 + local_44;
            pbVar5 = pbVar4 + local_14;
            local_64 = local_64 + -1;
            uVar2 = local_40 >> 1;
            pbVar6 = pbVar7;
            pbVar4 = pbVar5;
          } while (local_64 != 0);
        }
        if (iVar1 - local_70 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        local_70 = local_70 + 1;
      } while (local_70 < iVar1);
    }
    FUN_5002a870(param_1);
    FUN_5002a870(param_2);
    iVar3 = 0;
  }
  return iVar3;
}


