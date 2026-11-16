
/* ==== FUN_0040c321 @ 0040c321 ==== 
 * signature: undefined __cdecl FUN_0040c321(uint * param_1)
 * body: 0040c321-0040c34d
 */

void __cdecl FUN_0040c321(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


