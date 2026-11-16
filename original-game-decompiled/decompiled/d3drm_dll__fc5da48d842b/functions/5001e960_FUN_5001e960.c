
/* ==== FUN_5001e960 @ 5001e960 ==== 
 * signature: undefined4 __cdecl FUN_5001e960(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, uint param_5)
 * body: 5001e960-5001e998
 */

undefined4 __cdecl
FUN_5001e960(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  
  if ((param_5 & 0x20) == 0) {
    return 1;
  }
  if (param_4 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if (*param_4 == iVar1) {
    *param_1 = iVar1 + 1;
    return 1;
  }
  *param_1 = iVar1 + 1;
  return 0;
}


