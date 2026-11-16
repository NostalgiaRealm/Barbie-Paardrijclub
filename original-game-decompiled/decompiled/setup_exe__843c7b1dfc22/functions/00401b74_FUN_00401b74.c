
/* ==== FUN_00401b74 @ 00401b74 ==== 
 * signature: undefined __register FUN_00401b74(int param_1)
 * body: 00401b74-00401b95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b74(int param_1)

{
  _DAT_0040f3fc = _DAT_0040f3fc + 1;
  _DAT_0040f400 = _DAT_0040f400 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_0040215c(param_1);
  return;
}


