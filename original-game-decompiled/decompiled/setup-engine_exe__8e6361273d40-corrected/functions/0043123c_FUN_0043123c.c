
/* ==== FUN_0043123c @ 0043123c ==== 
 * signature: undefined __register FUN_0043123c(int param_1, uint param_2, undefined4 param_3)
 * body: 0043123c-0043124f
 */

void FUN_0043123c(int param_1,uint param_2,undefined4 param_3)

{
  if ((*(uint *)(param_1 + 0xc) != 0) && (param_2 < *(uint *)(param_1 + 0xc))) {
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = param_3;
  }
  return;
}


