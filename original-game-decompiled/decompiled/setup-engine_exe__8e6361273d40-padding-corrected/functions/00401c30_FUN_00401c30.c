
/* ==== FUN_00401c30 @ 00401c30 ==== 
 * signature: undefined __register FUN_00401c30(int param_1)
 * body: 00401c30-00401c51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c30(int param_1)

{
  _DAT_0047e3fc = _DAT_0047e3fc + 1;
  _DAT_0047e400 = _DAT_0047e400 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402218(param_1);
  return;
}


