
/* ==== FUN_00430d14 @ 00430d14 ==== 
 * signature: undefined __register FUN_00430d14(uint * param_1, uint param_2)
 * body: 00430d14-00430d1a
 */

void FUN_00430d14(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar1,param_2);
  return;
}


