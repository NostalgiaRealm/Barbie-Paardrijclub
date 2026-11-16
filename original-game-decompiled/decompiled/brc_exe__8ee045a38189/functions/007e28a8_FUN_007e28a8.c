
/* ==== FUN_007e28a8 @ 007e28a8 ==== 
 * signature: uint __cdecl FUN_007e28a8(undefined4 param_1, uint param_2)
 * body: 007e28a8-007e28bd
 */

uint __cdecl FUN_007e28a8(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


