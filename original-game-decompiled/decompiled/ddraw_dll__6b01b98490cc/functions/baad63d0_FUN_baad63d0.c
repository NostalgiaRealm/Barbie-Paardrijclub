
/* ==== FUN_baad63d0 @ baad63d0 ==== 
 * signature: undefined __cdecl FUN_baad63d0(short * param_1, int param_2, int param_3, short * param_4, int param_5, int param_6, int param_7, short param_8)
 * body: baad63d0-baad6473
 */

void __cdecl
FUN_baad63d0(short *param_1,int param_2,int param_3,short *param_4,int param_5,int param_6,
            int param_7,short param_8)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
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
      iVar1 = param_6;
      psVar3 = param_4;
      psVar4 = param_1;
      if (0 < param_6) {
        do {
          if (param_8 != *psVar4) {
            *psVar3 = *psVar4;
          }
          psVar4 = psVar4 + 1;
          psVar3 = psVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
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


