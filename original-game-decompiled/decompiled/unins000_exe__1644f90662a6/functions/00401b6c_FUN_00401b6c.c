
/* ==== FUN_00401b6c @ 00401b6c ==== 
 * signature: undefined __register FUN_00401b6c(int param_1)
 * body: 00401b6c-00401b8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b6c(int param_1)

{
  _DAT_0040e3fc = _DAT_0040e3fc + 1;
  _DAT_0040e400 = _DAT_0040e400 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402154(param_1);
  return;
}


