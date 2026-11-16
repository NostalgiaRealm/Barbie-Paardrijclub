
/* ==== FUN_00431a34 @ 00431a34 ==== 
 * signature: undefined __register FUN_00431a34(uint param_1, int param_2, undefined4 param_3)
 * body: 00431a34-00431a52
 */

void FUN_00431a34(uint param_1,int param_2,undefined4 param_3)

{
  *(bool *)param_3 = (1 << ((byte)param_1 & 7) & (uint)*(byte *)(param_2 + (param_1 >> 3))) != 0;
  return;
}


