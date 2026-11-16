
/* ==== FUN_004454b4 @ 004454b4 ==== 
 * signature: undefined4 __register FUN_004454b4(int param_1)
 * body: 004454b4-004454c4
 */

undefined4 FUN_004454b4(int param_1)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x84) + 4);
  }
  return 0;
}


