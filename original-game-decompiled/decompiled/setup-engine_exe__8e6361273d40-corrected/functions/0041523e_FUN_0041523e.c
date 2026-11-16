
/* ==== FUN_0041523e @ 0041523e ==== 
 * signature: undefined __register FUN_0041523e(int * param_1, char param_2)
 * body: 0041523e-0041523f
 */

void FUN_0041523e(int *param_1,char param_2)

{
  if (param_1[8] != 0) {
    if (param_2 == '\0') {
      FUN_004151c0(param_1,0);
    }
    else {
      FUN_004151c0(param_1,*(int *)(*(int *)(param_1[8] + 0xb0) + 8) + -1);
    }
  }
  return;
}


