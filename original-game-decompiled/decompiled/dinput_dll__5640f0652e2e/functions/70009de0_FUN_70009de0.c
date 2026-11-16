
/* ==== FUN_70009de0 @ 70009de0 ==== 
 * signature: int * __stdcall FUN_70009de0(int * param_1, int param_2, int param_3)
 * body: 70009de0-70009e14
 */

int * FUN_70009de0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = param_1 + iVar2 * 3 + 5;
  while( true ) {
    iVar2 = iVar2 + -1;
    if ((piVar1[-3] == param_2) && (piVar1[-2] == param_3)) break;
    piVar1 = piVar1 + -3;
    if (iVar2 == -1) {
      return (int *)0x0;
    }
  }
  return piVar1 + -3;
}


