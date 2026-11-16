
/* ==== FUN_20013a70 @ 20013a70 ==== 
 * signature: int * __fastcall FUN_20013a70(int * param_1, int param_2, int param_3)
 * body: 20013a70-20013aa8
 */

int * __fastcall FUN_20013a70(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*param_1 == -1) {
      return (int *)0x0;
    }
    if ((param_2 == *param_1) && (param_1[1] == param_3)) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 8;
    if (0x1ff < iVar1) {
      return (int *)0x0;
    }
  }
  return param_1;
}


