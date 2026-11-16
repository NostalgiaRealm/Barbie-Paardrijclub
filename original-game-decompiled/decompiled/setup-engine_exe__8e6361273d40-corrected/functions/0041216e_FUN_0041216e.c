
/* ==== FUN_0041216e @ 0041216e ==== 
 * signature: undefined4 __register FUN_0041216e(int param_1)
 * body: 0041216e-0041216f
 */

undefined4 FUN_0041216e(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8);
}


