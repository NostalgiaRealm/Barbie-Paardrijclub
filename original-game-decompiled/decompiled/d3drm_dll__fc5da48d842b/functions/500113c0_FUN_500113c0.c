
/* ==== FUN_500113c0 @ 500113c0 ==== 
 * signature: undefined __cdecl FUN_500113c0(undefined4 * param_1)
 * body: 500113c0-50011432
 */

void __cdecl FUN_500113c0(undefined4 *param_1)

{
  if (((((param_1[1] == 0x3f800000) && ((param_1[2] & 0x7fffffff) == 0)) &&
       ((param_1[3] & 0x7fffffff) == 0)) &&
      (((((param_1[5] & 0x7fffffff) == 0 && (param_1[6] == 0x3f800000)) &&
        (((param_1[7] & 0x7fffffff) == 0 &&
         (((param_1[9] & 0x7fffffff) == 0 && ((param_1[10] & 0x7fffffff) == 0)))))) &&
       (param_1[0xb] == 0x3f800000)))) &&
     ((((param_1[0xd] & 0x7fffffff) == 0 && ((param_1[0xe] & 0x7fffffff) == 0)) &&
      ((param_1[0xf] & 0x7fffffff) == 0)))) {
    *param_1 = 0;
    return;
  }
  *param_1 = 3;
  return;
}


