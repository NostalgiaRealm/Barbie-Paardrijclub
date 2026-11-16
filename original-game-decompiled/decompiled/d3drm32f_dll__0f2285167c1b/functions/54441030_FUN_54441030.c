
/* ==== FUN_54441030 @ 54441030 ==== 
 * signature: undefined __cdecl FUN_54441030(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 param_6, uint param_7)
 * body: 54441030-54441077
 */

void __cdecl
FUN_54441030(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_4;
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  *param_3 = iVar1 + (int)lVar2;
  return;
}


