
/* ==== FUN_00431250 @ 00431250 ==== 
 * signature: undefined4 __register FUN_00431250(int param_1, uint param_2)
 * body: 00431250-0043125e
 */

undefined4 FUN_00431250(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
  return 0;
}


