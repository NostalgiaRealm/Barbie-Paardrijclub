
/* ==== FUN_baad5b90 @ baad5b90 ==== 
 * signature: undefined __cdecl FUN_baad5b90(char * param_1, int param_2, int param_3, int param_4, char * param_5, int param_6, int param_7, int param_8, int param_9, char param_10)
 * body: baad5b90-baad5c94
 */

void __cdecl
FUN_baad5b90(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,int param_7
            ,int param_8,int param_9,char param_10)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = 0;
  if (param_4 < param_8) {
    local_c = 0;
    local_8 = param_4;
  }
  else {
    local_c = (param_4 / param_8) * param_2;
    local_8 = param_4 % param_8;
  }
  if (param_3 < param_7) {
    local_10 = 0;
  }
  else {
    local_10 = param_3 / param_7;
    param_3 = param_3 % param_7;
  }
  if (0 < param_8) {
    local_4 = param_8;
    do {
      iVar2 = 0;
      pcVar1 = param_1;
      iVar3 = param_7;
      pcVar4 = param_5;
      if (0 < param_7) {
        do {
          if (param_10 != *pcVar1) {
            *pcVar4 = *pcVar1;
          }
          iVar2 = iVar2 + param_3;
          pcVar1 = pcVar1 + local_10;
          if (param_7 <= iVar2) {
            pcVar1 = pcVar1 + 1;
            iVar2 = iVar2 - param_7;
          }
          iVar3 = iVar3 + -1;
          pcVar4 = pcVar4 + param_9;
        } while (iVar3 != 0);
      }
      param_1 = param_1 + local_c;
      param_5 = param_5 + param_6;
      local_14 = local_14 + local_8;
      if (param_8 <= local_14) {
        param_1 = param_1 + param_2;
        local_14 = local_14 - param_8;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


