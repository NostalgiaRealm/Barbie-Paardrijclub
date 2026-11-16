
/* ==== FUN_5888f1f0 @ 5888f1f0 ==== 
 * signature: undefined __cdecl FUN_5888f1f0(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 5888f1f0-5888f228
 */

void __cdecl FUN_5888f1f0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_5888f1a0(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


