
/* ==== FUN_00428fd4 @ 00428fd4 ==== 
 * signature: undefined4 __register FUN_00428fd4(int param_1)
 * body: 00428fd4-00428feb
 */

undefined4 FUN_00428fd4(int param_1)

{
  undefined4 in_EDX;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x50) != 0) break;
    param_1 = *(int *)(param_1 + 0x20);
  }
  return CONCAT31((int3)((uint)in_EDX >> 8),1);
}


