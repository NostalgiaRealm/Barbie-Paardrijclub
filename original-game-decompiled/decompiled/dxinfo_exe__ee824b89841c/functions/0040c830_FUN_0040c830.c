
/* ==== FUN_0040c830 @ 0040c830 ==== 
 * signature: int __cdecl FUN_0040c830(byte * param_1)
 * body: 0040c830-0040c847
 */

int __cdecl FUN_0040c830(byte *param_1)

{
  return 2 - (uint)((*(byte *)((int)&DAT_0043c368 + *param_1 + 1) & 4) == 0);
}


