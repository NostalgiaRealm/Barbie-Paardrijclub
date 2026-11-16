
/* ==== FUN_5002ca00 @ 5002ca00 ==== 
 * signature: int __cdecl FUN_5002ca00(int param_1, int param_2)
 * body: 5002ca00-5002cb2b
 */

int __cdecl FUN_5002ca00(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_70;
  int local_64;
  byte *local_60 [7];
  int local_44;
  uint local_40;
  int local_3c;
  byte *local_30 [7];
  int local_14;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = FUN_5002a6b0(param_1,local_60);
  if (iVar4 == 0) {
    iVar4 = FUN_5002a6b0(param_2,local_30);
    if (iVar4 != 0) {
      FUN_5002a870(param_1);
      return iVar4;
    }
    local_70 = 0;
    if (0 < iVar2) {
      do {
        if (0 < local_3c) {
          local_64 = local_3c;
          uVar3 = local_40 >> 1;
          pbVar6 = local_60[0];
          pbVar8 = local_30[0];
          pbVar7 = local_30[0];
          pbVar5 = local_60[0];
          do {
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              bVar1 = *pbVar6;
              *pbVar8 = bVar1 & 0xf;
              pbVar8[1] = bVar1 >> 4;
              pbVar6 = pbVar6 + 1;
              pbVar8 = pbVar8 + 2;
            }
            pbVar6 = pbVar5 + local_44;
            pbVar8 = pbVar7 + local_14;
            local_64 = local_64 + -1;
            uVar3 = local_40 >> 1;
            pbVar7 = pbVar8;
            pbVar5 = pbVar6;
          } while (local_64 != 0);
        }
        if (iVar2 - local_70 != 1) {
          FUN_5002a8f0(local_60);
          FUN_5002a8f0(local_30);
        }
        local_70 = local_70 + 1;
      } while (local_70 < iVar2);
    }
    FUN_5002a870(param_1);
    FUN_5002a870(param_2);
    iVar4 = 0;
  }
  return iVar4;
}


