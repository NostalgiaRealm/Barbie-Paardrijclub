
/* ==== FUN_007e4964 @ 007e4964 ==== 
 * signature: undefined4 __cdecl FUN_007e4964(int * param_1)
 * body: 007e4964-007e497e
 */

undefined4 __cdecl FUN_007e4964(int *param_1)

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


