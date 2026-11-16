
/* ==== FUN_baad5190 @ baad5190 ==== 
 * signature: undefined __cdecl FUN_baad5190(byte * param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: baad5190-baad5324
 */

void __cdecl
FUN_baad5190(byte *param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6,int param_7
            ,int param_8,int param_9,int param_10,int param_11)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = 0;
  if (param_5 < param_10) {
    local_c = 0;
    local_8 = param_5;
  }
  else {
    local_c = (param_5 / param_10) * param_3;
    local_8 = param_5 % param_10;
  }
  if (param_4 < param_9) {
    local_18 = 0;
    local_14 = 0;
  }
  else {
    uVar1 = param_4 / param_9;
    uVar4 = (int)uVar1 >> 0x1f;
    local_18 = (int)(uVar1 + (uVar4 & 7)) >> 3;
    local_14 = ((uVar1 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4;
    param_4 = param_4 % param_9;
  }
  if (0 < param_10) {
    local_4 = param_10;
    do {
      local_1c = 0;
      bVar3 = *param_6;
      pbVar2 = param_6;
      if (0 < param_9) {
        local_10 = param_9;
        pbVar5 = param_1;
        iVar6 = param_2;
        iVar7 = param_7;
        do {
          if ((*pbVar5 & (&DAT_baad89b8)[iVar6]) == 0) {
            bVar3 = bVar3 & ~(&DAT_baad89b8)[iVar7];
          }
          else {
            bVar3 = bVar3 | (&DAT_baad89b8)[iVar7];
          }
          pbVar5 = pbVar5 + local_18;
          iVar6 = iVar6 + local_14;
          if (7 < iVar6) {
            pbVar5 = pbVar5 + 1;
            iVar6 = iVar6 + -8;
          }
          iVar7 = iVar7 + param_11;
          if (iVar7 < 0) {
            *pbVar2 = bVar3;
            pbVar2 = pbVar2 + -1;
            iVar7 = 7;
            bVar3 = *pbVar2;
          }
          else if (7 < iVar7) {
            *pbVar2 = bVar3;
            pbVar2 = pbVar2 + 1;
            iVar7 = 0;
            bVar3 = *pbVar2;
          }
          local_1c = local_1c + param_4;
          if (param_9 <= local_1c) {
            iVar6 = iVar6 + 1;
            if (7 < iVar6) {
              pbVar5 = pbVar5 + 1;
              iVar6 = 0;
            }
            local_1c = local_1c - param_9;
          }
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      *pbVar2 = bVar3;
      param_1 = param_1 + local_c;
      param_6 = param_6 + param_8;
      local_20 = local_20 + local_8;
      if (param_10 <= local_20) {
        param_1 = param_1 + param_3;
        local_20 = local_20 - param_10;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


