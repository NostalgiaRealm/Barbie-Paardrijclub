
/* ==== FUN_00407007 @ 00407007 ==== 
 * signature: undefined4 __cdecl FUN_00407007(int * param_1)
 * body: 00407007-00407014
 */

undefined4 __cdecl FUN_00407007(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


