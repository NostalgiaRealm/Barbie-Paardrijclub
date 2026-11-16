
/* ==== FUN_00410cd0 @ 00410cd0 ==== 
 * signature: undefined4 __register FUN_00410cd0(int param_1)
 * body: 00410cd0-00410cdd
 */

undefined4 FUN_00410cd0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


