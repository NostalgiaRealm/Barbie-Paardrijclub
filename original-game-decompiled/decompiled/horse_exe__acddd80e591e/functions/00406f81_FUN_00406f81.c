
/* ==== FUN_00406f81 @ 00406f81 ==== 
 * signature: undefined __cdecl FUN_00406f81(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00406f81-00406fb1
 */

void __cdecl FUN_00406f81(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00406f4c(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


