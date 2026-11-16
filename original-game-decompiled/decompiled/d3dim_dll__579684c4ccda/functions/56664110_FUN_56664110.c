
/* ==== FUN_56664110 @ 56664110 ==== 
 * signature: undefined4 __cdecl FUN_56664110(int param_1, int param_2)
 * body: 56664110-56664149
 */

undefined4 __cdecl FUN_56664110(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  **(undefined4 **)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return 0;
}


