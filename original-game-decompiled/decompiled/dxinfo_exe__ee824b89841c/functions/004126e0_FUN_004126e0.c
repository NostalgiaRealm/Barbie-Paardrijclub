
/* ==== FUN_004126e0 @ 004126e0 ==== 
 * signature: undefined __cdecl FUN_004126e0(int param_1)
 * body: 004126e0-00412745
 */

void __cdecl FUN_004126e0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_0043e17c)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}


