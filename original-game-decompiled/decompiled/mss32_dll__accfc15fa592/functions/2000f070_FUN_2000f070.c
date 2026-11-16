
/* ==== FUN_2000f070 @ 2000f070 ==== 
 * signature: undefined4 __stdcall FUN_2000f070(int param_1)
 * body: 2000f070-2000f082
 */

undefined4 FUN_2000f070(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}


