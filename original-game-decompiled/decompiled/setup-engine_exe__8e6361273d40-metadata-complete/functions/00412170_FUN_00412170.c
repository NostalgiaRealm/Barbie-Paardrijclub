
/* ==== FUN_00412170 @ 00412170 ==== 
 * signature: undefined4 __register FUN_00412170(int param_1)
 * body: 00412170-0041217d
 */

undefined4 FUN_00412170(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8);
}


