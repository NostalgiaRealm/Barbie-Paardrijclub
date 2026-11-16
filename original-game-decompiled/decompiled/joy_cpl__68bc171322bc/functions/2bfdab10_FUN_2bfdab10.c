
/* ==== FUN_2bfdab10 @ 2bfdab10 ==== 
 * signature: int __cdecl FUN_2bfdab10(short * param_1, int param_2)
 * body: 2bfdab10-2bfdab42
 */

int __cdecl FUN_2bfdab10(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_2bfdab39;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 == 0) {
LAB_2bfdab39:
    param_2 = (int)psVar1 - (int)param_1 >> 1;
  }
  return param_2;
}


