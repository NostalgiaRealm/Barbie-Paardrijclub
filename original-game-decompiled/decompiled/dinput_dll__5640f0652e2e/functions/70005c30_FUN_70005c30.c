
/* ==== FUN_70005c30 @ 70005c30 ==== 
 * signature: int __stdcall FUN_70005c30(undefined4 * param_1, undefined4 param_2, char * param_3, LONG * param_4)
 * body: 70005c30-70005c75
 */

int FUN_70005c30(undefined4 *param_1,undefined4 param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = FUN_700078d0(0x1028,0x7000577c,param_1,param_3,param_4);
  if (-1 < iVar1) {
    iVar1 = FUN_70005ad0((int)*param_4 - *(int *)(*(int *)*param_4 + -4));
    if (iVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return iVar1;
}


