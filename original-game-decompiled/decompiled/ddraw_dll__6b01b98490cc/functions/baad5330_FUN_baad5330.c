
/* ==== FUN_baad5330 @ baad5330 ==== 
 * signature: undefined __cdecl FUN_baad5330(byte * param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6, int param_7, int param_8, int param_9, int param_10, int param_11, char param_12)
 * body: baad5330-baad54ed
 */

void __cdecl
FUN_baad5330(byte *param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6,int param_7
            ,int param_8,int param_9,int param_10,int param_11,char param_12)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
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
    uVar3 = (int)uVar1 >> 0x1f;
    local_18 = (int)(uVar1 + (uVar3 & 7)) >> 3;
    local_14 = ((uVar1 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3;
    param_4 = param_4 % param_9;
  }
  if (0 < param_10) {
    local_4 = param_10;
    do {
      local_1c = 0;
      bVar4 = *param_6;
      pbVar6 = param_6;
      if (0 < param_9) {
        local_10 = param_9;
        iVar2 = param_2;
        iVar5 = param_7;
        pbVar7 = param_1;
        do {
          if ((((param_12 == '\0') - 1U ^ *pbVar7) & (&DAT_baad89b8)[iVar2]) != 0) {
            if ((*pbVar7 & (&DAT_baad89b8)[iVar2]) == 0) {
              bVar4 = bVar4 & ~(&DAT_baad89b8)[iVar5];
            }
            else {
              bVar4 = bVar4 | (&DAT_baad89b8)[iVar5];
            }
          }
          pbVar7 = pbVar7 + local_18;
          iVar2 = iVar2 + local_14;
          if (7 < iVar2) {
            pbVar7 = pbVar7 + 1;
            iVar2 = iVar2 + -8;
          }
          iVar5 = iVar5 + param_11;
          if (iVar5 < 0) {
            *pbVar6 = bVar4;
            pbVar6 = pbVar6 + -1;
            iVar5 = 7;
            bVar4 = *pbVar6;
          }
          else if (7 < iVar5) {
            *pbVar6 = bVar4;
            pbVar6 = pbVar6 + 1;
            iVar5 = 0;
            bVar4 = *pbVar6;
          }
          local_1c = local_1c + param_4;
          if (param_9 <= local_1c) {
            iVar2 = iVar2 + 1;
            if (7 < iVar2) {
              pbVar7 = pbVar7 + 1;
              iVar2 = 0;
            }
            local_1c = local_1c - param_9;
          }
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_1 = param_1 + local_c;
      *pbVar6 = bVar4;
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


