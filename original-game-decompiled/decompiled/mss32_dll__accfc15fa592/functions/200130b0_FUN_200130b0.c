
/* ==== FUN_200130b0 @ 200130b0 ==== 
 * signature: undefined4 __stdcall FUN_200130b0(int param_1, int param_2)
 * body: 200130b0-200130ca
 */

undefined4 FUN_200130b0(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x7dc + param_2 * 4);
}


