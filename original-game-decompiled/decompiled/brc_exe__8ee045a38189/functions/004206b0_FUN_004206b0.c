
/* ==== FUN_004206b0 @ 004206b0 ==== 
 * signature: int __stdcall FUN_004206b0(int param_1, int param_2)
 * body: 004206b0-004206f0
 */

int FUN_004206b0(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  psVar2 = (short *)(&DAT_00802ea0 + param_1 * 0xc);
  do {
    if (*psVar2 == param_2) {
      return (int)*(short *)(&DAT_00802f54 + (iVar1 + param_1 * 6) * 2);
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar1 < 6);
  return -1;
}


