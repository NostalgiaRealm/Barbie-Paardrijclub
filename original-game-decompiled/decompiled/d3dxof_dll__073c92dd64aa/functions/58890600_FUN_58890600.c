
/* ==== FUN_58890600 @ 58890600 ==== 
 * signature: undefined __cdecl FUN_58890600(undefined4 * param_1)
 * body: 58890600-58890632
 */

void __cdecl FUN_58890600(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_58890490((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


