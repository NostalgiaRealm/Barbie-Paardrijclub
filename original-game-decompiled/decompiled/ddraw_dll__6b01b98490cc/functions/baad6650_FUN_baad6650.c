
/* ==== FUN_baad6650 @ baad6650 ==== 
 * signature: undefined __cdecl FUN_baad6650(short * param_1, int param_2, short * param_3, int param_4, int param_5, int param_6, short param_7)
 * body: baad6650-baad66ae
 */

void __cdecl
FUN_baad6650(short *param_1,int param_2,short *param_3,int param_4,int param_5,int param_6,
            short param_7)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  
  if (0 < param_6) {
    do {
      psVar1 = param_1;
      iVar2 = param_5;
      psVar3 = param_3;
      if (0 < param_5) {
        do {
          if (param_7 != *psVar1) {
            *psVar3 = *psVar1;
          }
          iVar2 = iVar2 + -1;
          psVar1 = psVar1 + 1;
          psVar3 = psVar3 + 1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + -param_2;
      param_3 = param_3 + -param_4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


