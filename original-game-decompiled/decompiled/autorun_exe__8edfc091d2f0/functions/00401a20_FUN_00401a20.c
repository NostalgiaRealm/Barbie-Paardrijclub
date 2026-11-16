
/* ==== FUN_00401a20 @ 00401a20 ==== 
 * signature: undefined4 __cdecl FUN_00401a20(undefined4 param_1)
 * body: 00401a20-00401a43
 */

undefined4 __cdecl FUN_00401a20(undefined4 param_1)

{
  if (((((char)param_1 == 'E') && ((char)((uint)param_1 >> 8) == 'S')) &&
      ((char)((uint)param_1 >> 0x10) == 'I')) && ((char)((uint)param_1 >> 0x18) == 'V')) {
    return 1;
  }
  return 0;
}


