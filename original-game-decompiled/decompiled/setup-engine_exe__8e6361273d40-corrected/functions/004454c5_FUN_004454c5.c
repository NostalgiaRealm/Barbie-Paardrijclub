
/* ==== FUN_004454c5 @ 004454c5 ==== 
 * signature: undefined4 __register FUN_004454c5(int param_1)
 * body: 004454c5-004454c7
 */

undefined4 FUN_004454c5(int param_1)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x84) + 8);
  }
  return 0;
}


