
/* ==== FUN_baad6940 @ baad6940 ==== 
 * signature: undefined __cdecl FUN_baad6940(uint * param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8)
 * body: baad6940-baad69f4
 */

void __cdecl
FUN_baad6940(uint *param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7
            ,uint param_8)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int local_c;
  int local_8;
  
  iVar2 = 0;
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
      iVar1 = param_6;
      puVar3 = param_4;
      puVar4 = param_1;
      if (0 < param_6) {
        do {
          if ((DAT_baada374 & (param_8 ^ *puVar4)) != 0) {
            *puVar3 = *puVar4;
          }
          iVar1 = iVar1 + -1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar1 != 0);
      }
      iVar2 = iVar2 + param_3;
      param_1 = param_1 + local_c;
      param_4 = param_4 + param_5;
      if (param_7 <= iVar2) {
        iVar2 = iVar2 - param_7;
        param_1 = param_1 + param_2;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


