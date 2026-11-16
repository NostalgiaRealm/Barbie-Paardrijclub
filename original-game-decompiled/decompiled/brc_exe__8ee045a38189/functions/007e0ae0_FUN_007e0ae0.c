
/* ==== FUN_007e0ae0 @ 007e0ae0 ==== 
 * signature: undefined4 __cdecl FUN_007e0ae0(int * param_1)
 * body: 007e0ae0-007e0aed
 */

undefined4 __cdecl FUN_007e0ae0(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


