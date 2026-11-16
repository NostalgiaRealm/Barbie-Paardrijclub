
/* ==== FUN_50028030 @ 50028030 ==== 
 * signature: undefined4 __cdecl FUN_50028030(int param_1)
 * body: 50028030-50028057
 */

undefined4 __cdecl FUN_50028030(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 0x40) == 0) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x74) & 0x10) != 0) && ((*(uint *)(param_1 + 0x78) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}


