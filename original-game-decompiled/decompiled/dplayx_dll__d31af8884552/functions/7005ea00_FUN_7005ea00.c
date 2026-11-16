
/* ==== FUN_7005ea00 @ 7005ea00 ==== 
 * signature: int __cdecl FUN_7005ea00(int param_1, int param_2)
 * body: 7005ea00-7005ea1c
 */

int __cdecl FUN_7005ea00(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 8) == param_2) break;
    param_1 = *(int *)(param_1 + 0x6c);
  }
  return param_1;
}


