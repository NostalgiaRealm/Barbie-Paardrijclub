
/* ==== FUN_004454b1 @ 004454b1 ==== 
 * signature: undefined4 __register FUN_004454b1(int param_1)
 * body: 004454b1-004454b3
 */

undefined4 FUN_004454b1(int param_1)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x84) + 4);
  }
  return 0;
}


