
/* ==== FUN_baad6480 @ baad6480 ==== 
 * signature: undefined __cdecl FUN_baad6480(short * param_1, int param_2, int param_3, int param_4, short * param_5, int param_6, int param_7, int param_8, int param_9, short param_10)
 * body: baad6480-baad65a6
 */

void __cdecl
FUN_baad6480(short *param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
            int param_7,int param_8,int param_9,short param_10)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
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
      psVar3 = param_1;
      psVar4 = param_5;
      if (0 < param_7) {
        do {
          if (param_10 != *psVar3) {
            *psVar4 = *psVar3;
          }
          iVar2 = iVar2 + param_3;
          psVar3 = psVar3 + local_18;
          if (param_7 <= iVar2) {
            psVar3 = psVar3 + 1;
            iVar2 = iVar2 - param_7;
          }
          iVar1 = iVar1 + -1;
          psVar4 = psVar4 + param_9;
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


