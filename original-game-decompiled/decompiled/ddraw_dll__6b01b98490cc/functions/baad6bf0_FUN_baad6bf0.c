
/* ==== FUN_baad6bf0 @ baad6bf0 ==== 
 * signature: undefined __cdecl FUN_baad6bf0(undefined1 * param_1, int param_2, int param_3, int param_4, undefined1 * param_5, int param_6, int param_7, int param_8, int param_9)
 * body: baad6bf0-baad6d13
 */

void __cdecl
FUN_baad6bf0(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 *param_5,int param_6
            ,int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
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
      iVar1 = 0;
      if (0 < param_7) {
        puVar2 = param_1;
        puVar3 = param_5;
        iVar4 = param_7;
        do {
          iVar1 = iVar1 + param_3;
          *puVar3 = *puVar2;
          puVar3[1] = puVar2[1];
          puVar3[2] = puVar2[2];
          puVar2 = puVar2 + local_18 * 3;
          puVar3 = puVar3 + param_9 * 3;
          if (param_7 <= iVar1) {
            puVar2 = puVar2 + 3;
            iVar1 = iVar1 - param_7;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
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


