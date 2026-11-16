
/* ==== FUN_52227c20 @ 52227c20 ==== 
 * signature: undefined4 __cdecl FUN_52227c20(int param_1)
 * body: 52227c20-52227c38
 */

undefined4 __cdecl FUN_52227c20(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8);
}


