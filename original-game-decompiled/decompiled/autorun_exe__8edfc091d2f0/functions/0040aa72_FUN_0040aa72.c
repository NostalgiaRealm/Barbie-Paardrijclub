
/* ==== FUN_0040aa72 @ 0040aa72 ==== 
 * signature: undefined4 __cdecl FUN_0040aa72(int * param_1)
 * body: 0040aa72-0040aa8c
 */

undefined4 __cdecl FUN_0040aa72(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


