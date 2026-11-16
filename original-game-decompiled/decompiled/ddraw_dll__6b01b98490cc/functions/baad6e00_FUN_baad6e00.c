
/* ==== FUN_baad6e00 @ baad6e00 ==== 
 * signature: undefined __cdecl FUN_baad6e00(byte * param_1, int param_2, int param_3, int param_4, byte * param_5, int param_6, int param_7, int param_8, int param_9, uint param_10)
 * body: baad6e00-baad6f54
 */

void __cdecl
FUN_baad6e00(byte *param_1,int param_2,int param_3,int param_4,byte *param_5,int param_6,int param_7
            ,int param_8,int param_9,uint param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_20 = 0;
  if (param_4 < param_8) {
    local_14 = 0;
    local_10 = param_4;
  }
  else {
    local_14 = (param_4 / param_8) * param_2;
    local_10 = param_4 % param_8;
  }
  if (param_3 < param_7) {
    local_1c = 0;
  }
  else {
    local_1c = param_3 / param_7;
    param_3 = param_3 % param_7;
  }
  if (0 < param_8) {
    local_c = param_8;
    do {
      iVar3 = 0;
      if (0 < param_7) {
        local_18 = param_7;
        pbVar1 = param_1;
        pbVar2 = param_5;
        do {
          if ((DAT_baada374 &
              (((uint)pbVar1[2] << 0x10 | (uint)pbVar1[1] << 8 | (uint)*pbVar1) ^ param_10)) != 0) {
            *pbVar2 = *pbVar1;
            pbVar2[1] = pbVar1[1];
            pbVar2[2] = pbVar1[2];
          }
          pbVar1 = pbVar1 + local_1c * 3;
          pbVar2 = pbVar2 + param_9 * 3;
          iVar3 = iVar3 + param_3;
          if (param_7 <= iVar3) {
            pbVar1 = pbVar1 + 3;
            iVar3 = iVar3 - param_7;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      param_1 = param_1 + local_14;
      param_5 = param_5 + param_6;
      local_20 = local_20 + local_10;
      if (param_8 <= local_20) {
        param_1 = param_1 + param_2;
        local_20 = local_20 - param_8;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


