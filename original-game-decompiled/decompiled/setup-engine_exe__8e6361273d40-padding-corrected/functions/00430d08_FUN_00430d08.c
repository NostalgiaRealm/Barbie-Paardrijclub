
/* ==== FUN_00430d08 @ 00430d08 ==== 
 * signature: undefined __register FUN_00430d08(uint * param_1, uint * param_2)
 * body: 00430d08-00430d12
 */

void FUN_00430d08(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  *param_1 = *param_1 - uVar2;
  param_1[1] = (param_1[1] - param_2[1]) - (uint)(uVar1 < uVar2);
  return;
}


