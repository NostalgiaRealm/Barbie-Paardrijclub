
/* ==== FUN_600014f0 @ 600014f0 ==== 
 * signature: undefined4 * __fastcall FUN_600014f0(undefined4 * param_1)
 * body: 600014f0-60001541
 */

undefined4 * __fastcall FUN_600014f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_60001010;
  param_1[1] = 1;
  puVar2 = param_1 + 2;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[2] = 0x1c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[3] = 1;
  param_1[10] = 0;
  param_1[5] = 0x40;
  param_1[6] = 0x10;
  param_1[0xb] = 0x4b797261;
  return param_1;
}


