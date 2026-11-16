
/* ==== FUN_70006f50 @ 70006f50 ==== 
 * signature: uint __stdcall FUN_70006f50(undefined4 * param_1, uint * param_2, char * param_3, LONG * param_4)
 * body: 70006f50-70006f9c
 */

uint FUN_70006f50(undefined4 *param_1,uint *param_2,char *param_3,LONG *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_700078d0(0xb28,0x7001006c,param_1,param_3,param_4);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70006f00((int)*param_4 - *(int *)(*(int *)*param_4 + -4),param_2);
    if ((int)uVar1 < 0) {
      FUN_70007990(param_4);
    }
  }
  return uVar1;
}


