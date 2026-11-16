
/* ==== FUN_007e0a5a @ 007e0a5a ==== 
 * signature: undefined __cdecl FUN_007e0a5a(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 007e0a5a-007e0a8a
 */

void __cdecl FUN_007e0a5a(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_007e0a25(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


