
/* ==== FUN_00401d7e @ 00401d7e ==== 
 * signature: undefined4 __register FUN_00401d7e(undefined4 param_1)
 * body: 00401d7e-00401d7f
 */

undefined4 FUN_00401d7e(undefined4 param_1)

{
  if (0 < (int)DAT_0040f46c) {
    if ((int)DAT_0040f46c < 0xc) {
      DAT_0040f418 = 7;
    }
    else {
      *DAT_0040f470 = DAT_0040f46c | 2;
      FUN_00401b74((int)(DAT_0040f470 + 1));
      DAT_0040f470 = (uint *)0x0;
      param_1 = 0;
      DAT_0040f46c = 0;
    }
  }
  return param_1;
}


