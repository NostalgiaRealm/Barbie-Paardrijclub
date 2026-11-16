
/* ==== FUN_50013420 @ 50013420 ==== 
 * signature: int __cdecl FUN_50013420(int param_1, int param_2)
 * body: 50013420-50013449
 */

int __cdecl FUN_50013420(int param_1,int param_2)

{
  if (param_2 == 0) {
    return param_1;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return 0;
    }
    return param_1 + 8;
  }
  return param_1 + 4;
}


