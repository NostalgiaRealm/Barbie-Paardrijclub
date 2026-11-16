
/* ==== FUN_00431239 @ 00431239 ==== 
 * signature: undefined __register FUN_00431239(int param_1, uint param_2, undefined4 param_3)
 * body: 00431239-0043123b
 */

void FUN_00431239(int param_1,uint param_2,undefined4 param_3)

{
  if ((*(uint *)(param_1 + 0xc) != 0) && (param_2 < *(uint *)(param_1 + 0xc))) {
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4) = param_3;
  }
  return;
}


