
/* ==== FUN_beb075d0 @ beb075d0 ==== 
 * signature: undefined4 __cdecl FUN_beb075d0(uint * param_1)
 * body: beb075d0-beb075f9
 */

undefined4 __cdecl FUN_beb075d0(uint *param_1)

{
  if ((param_1 != (uint *)0x0) &&
     ((((*param_1 & 0x7fffffff) != 0 || ((param_1[1] & 0x7fffffff) != 0)) ||
      ((param_1[2] & 0x7fffffff) != 0)))) {
    return 0;
  }
  return 1;
}


