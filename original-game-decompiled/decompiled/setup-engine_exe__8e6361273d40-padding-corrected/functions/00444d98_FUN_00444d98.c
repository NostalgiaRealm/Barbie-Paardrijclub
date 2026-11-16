
/* ==== FUN_00444d98 @ 00444d98 ==== 
 * signature: undefined4 __register FUN_00444d98(int param_1, uint param_2)
 * body: 00444d98-00444da6
 */

undefined4 FUN_00444d98(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}


