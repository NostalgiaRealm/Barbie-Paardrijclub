
/* ==== FUN_baad6770 @ baad6770 ==== 
 * signature: undefined __cdecl FUN_baad6770(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4, int param_5, int param_6, int param_7)
 * body: baad6770-baad6810
 */

void __cdecl
FUN_baad6770(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,int param_6
            ,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (param_3 < param_7) {
    local_8 = 0;
  }
  else {
    local_8 = (param_3 / param_7) * param_2;
    param_3 = param_3 % param_7;
  }
  if (0 < param_7) {
    local_4 = param_7;
    do {
      puVar4 = param_1;
      for (puVar3 = param_4; param_4 + param_6 != puVar3; puVar3 = puVar3 + 1) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = uVar1;
      }
      iVar2 = iVar2 + param_3;
      param_1 = param_1 + local_8;
      param_4 = param_4 + param_5;
      if (param_7 <= iVar2) {
        iVar2 = iVar2 - param_7;
        param_1 = param_1 + param_2;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


