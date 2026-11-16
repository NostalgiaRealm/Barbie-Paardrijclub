
/* ==== FUN_007e7ace @ 007e7ace ==== 
 * signature: undefined __cdecl FUN_007e7ace(uint * param_1)
 * body: 007e7ace-007e7afa
 */

void __cdecl FUN_007e7ace(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


