
/* ==== FUN_52227cd0 @ 52227cd0 ==== 
 * signature: undefined4 __cdecl FUN_52227cd0(int param_1)
 * body: 52227cd0-52227ce8
 */

undefined4 __cdecl FUN_52227cd0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8);
}


