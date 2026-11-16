
/* ==== FUN_baad66b0 @ baad66b0 ==== 
 * signature: undefined __cdecl FUN_baad66b0(short * param_1, int param_2, short * param_3, int param_4, int param_5, int param_6, short param_7)
 * body: baad66b0-baad6704
 */

void __cdecl
FUN_baad66b0(short *param_1,int param_2,short *param_3,int param_4,int param_5,int param_6,
            short param_7)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  
  if (0 < param_6) {
    do {
      iVar1 = param_5;
      psVar2 = param_3;
      psVar3 = param_1;
      if (0 < param_5) {
        do {
          if (*psVar3 != param_7) {
            *psVar2 = *psVar3;
          }
          psVar3 = psVar3 + -1;
          psVar2 = psVar2 + -1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + param_2;
      param_6 = param_6 + -1;
      param_3 = param_3 + param_4;
    } while (param_6 != 0);
  }
  return;
}


