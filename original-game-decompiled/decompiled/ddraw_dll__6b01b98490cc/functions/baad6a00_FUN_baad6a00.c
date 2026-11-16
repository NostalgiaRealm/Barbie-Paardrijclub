
/* ==== FUN_baad6a00 @ baad6a00 ==== 
 * signature: undefined __cdecl FUN_baad6a00(uint * param_1, int param_2, int param_3, int param_4, uint * param_5, int param_6, int param_7, int param_8, int param_9, uint param_10)
 * body: baad6a00-baad6b2c
 */

void __cdecl
FUN_baad6a00(uint *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6,int param_7
            ,int param_8,int param_9,uint param_10)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_1c = 0;
  if (param_4 < param_8) {
    local_14 = 0;
    local_10 = param_4;
  }
  else {
    local_14 = (param_4 / param_8) * param_2;
    local_10 = param_4 % param_8;
  }
  if (param_3 < param_7) {
    local_18 = 0;
  }
  else {
    local_18 = param_3 / param_7;
    param_3 = param_3 % param_7;
  }
  if (0 < param_8) {
    local_c = param_8;
    do {
      iVar2 = 0;
      iVar1 = param_7;
      puVar3 = param_1;
      puVar4 = param_5;
      if (0 < param_7) {
        do {
          if ((DAT_baada374 & (param_10 ^ *puVar3)) != 0) {
            *puVar4 = *puVar3;
          }
          iVar2 = iVar2 + param_3;
          puVar3 = puVar3 + local_18;
          if (param_7 <= iVar2) {
            puVar3 = puVar3 + 1;
            iVar2 = iVar2 - param_7;
          }
          iVar1 = iVar1 + -1;
          puVar4 = puVar4 + param_9;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + local_14;
      param_5 = param_5 + param_6;
      local_1c = local_1c + local_10;
      if (param_8 <= local_1c) {
        param_1 = param_1 + param_2;
        local_1c = local_1c - param_8;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


