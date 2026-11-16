
/* ==== FUN_004414b8 @ 004414b8 ==== 
 * signature: undefined4 __register FUN_004414b8(int param_1, int * param_2)
 * body: 004414b8-004414bd
 */

undefined4 FUN_004414b8(int param_1,int *param_2)

{
  return *(undefined4 *)(*param_2 + param_1 * 4);
}


