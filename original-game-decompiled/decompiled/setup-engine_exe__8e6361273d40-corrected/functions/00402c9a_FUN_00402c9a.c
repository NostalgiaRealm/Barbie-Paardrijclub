
/* ==== FUN_00402c9a @ 00402c9a ==== 
 * signature: undefined4 __register FUN_00402c9a(int param_1, int param_2)
 * body: 00402c9a-00402c9b
 */

undefined4 FUN_00402c9a(int param_1,int param_2)

{
  do {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    param_1 = *(int *)(param_1 + -0x14);
  } while (param_1 != 0);
  return 0;
}


