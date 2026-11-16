
/* ==== FUN_7000a070 @ 7000a070 ==== 
 * signature: undefined __stdcall FUN_7000a070(uint * param_1)
 * body: 7000a070-7000a091
 */

void FUN_7000a070(uint *param_1)

{
  uint uVar1;
  
  if ((param_1[2] != 0) && (uVar1 = *(uint *)(param_1[2] + 4), uVar1 < *param_1)) {
    param_1[1] = uVar1;
    return;
  }
  param_1[1] = *param_1;
  return;
}


