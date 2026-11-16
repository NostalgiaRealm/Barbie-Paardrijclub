
/* ==== FUN_70032630 @ 70032630 ==== 
 * signature: int __cdecl FUN_70032630(int * param_1, uint param_2, int param_3)
 * body: 70032630-7003265c
 */

int __cdecl FUN_70032630(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 >> 2 != 0) {
    do {
      if (*param_1 == param_3) {
        return iVar1;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(param_2 >> 2));
  }
  return -1;
}


