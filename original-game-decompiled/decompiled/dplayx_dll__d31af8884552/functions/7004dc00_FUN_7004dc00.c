
/* ==== FUN_7004dc00 @ 7004dc00 ==== 
 * signature: undefined4 __cdecl FUN_7004dc00(uint param_1)
 * body: 7004dc00-7004dc21
 */

undefined4 __cdecl FUN_7004dc00(uint param_1)

{
  if ((param_1 & 0xfffffffc) != 0) {
    return 0x80070057;
  }
  if (((param_1 & 1) != 0) && ((param_1 & 2) != 0)) {
    return 0x80070057;
  }
  return 0;
}


