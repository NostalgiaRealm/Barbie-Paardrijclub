
/* ==== FUN_700014a0 @ 700014a0 ==== 
 * signature: undefined __stdcall FUN_700014a0(undefined4 param_1, char * param_2, int * param_3)
 * body: 700014a0-700014c9
 */

void FUN_700014a0(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(8,0x7000141c,(undefined4 *)0x0,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(*param_3 + 4) = param_1;
  }
  return;
}


