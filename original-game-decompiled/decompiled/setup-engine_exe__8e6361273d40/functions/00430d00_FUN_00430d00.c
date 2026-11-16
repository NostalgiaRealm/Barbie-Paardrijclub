
/* ==== FUN_00430d00 @ 00430d00 ==== 
 * signature: undefined __register FUN_00430d00(uint * param_1, uint param_2)
 * body: 00430d00-00430d06
 */

void FUN_00430d00(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_1 - param_2;
  param_1[1] = param_1[1] - (uint)(uVar1 < param_2);
  return;
}


