
/* ==== FUN_baad6b30 @ baad6b30 ==== 
 * signature: undefined __cdecl FUN_baad6b30(undefined1 * param_1, int param_2, int param_3, undefined1 * param_4, int param_5, int param_6, int param_7)
 * body: baad6b30-baad6bea
 */

void __cdecl
FUN_baad6b30(undefined1 *param_1,int param_2,int param_3,undefined1 *param_4,int param_5,int param_6
            ,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  if (param_3 < param_7) {
    local_c = 0;
  }
  else {
    local_c = (param_3 / param_7) * param_2;
    param_3 = param_3 % param_7;
  }
  if (0 < param_7) {
    local_8 = param_7;
    do {
      puVar1 = param_1;
      for (puVar2 = param_4; param_4 + param_6 * 3 != puVar2; puVar2 = puVar2 + 3) {
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar1 = puVar1 + 3;
      }
      param_1 = param_1 + local_c;
      param_4 = param_4 + param_5;
      iVar3 = iVar3 + param_3;
      if (param_7 <= iVar3) {
        iVar3 = iVar3 - param_7;
        param_1 = param_1 + param_2;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


