
/* ==== FUN_beafa450 @ beafa450 ==== 
 * signature: uint __stdcall FUN_beafa450(int param_1)
 * body: beafa450-beafa495
 */

uint FUN_beafa450(int param_1)

{
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    return -(uint)(*(int *)(param_1 + 0x20) == 1) & 0x88780046;
  }
  return 0x80070057;
}


