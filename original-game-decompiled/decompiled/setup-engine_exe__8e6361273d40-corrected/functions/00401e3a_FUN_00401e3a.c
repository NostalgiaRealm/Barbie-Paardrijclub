
/* ==== FUN_00401e3a @ 00401e3a ==== 
 * signature: undefined4 __register FUN_00401e3a(undefined4 param_1)
 * body: 00401e3a-00401e3b
 */

undefined4 FUN_00401e3a(undefined4 param_1)

{
  if (0 < (int)DAT_0047e46c) {
    if ((int)DAT_0047e46c < 0xc) {
      DAT_0047e418 = 7;
    }
    else {
      *DAT_0047e470 = DAT_0047e46c | 2;
      FUN_00401c30((int)(DAT_0047e470 + 1));
      DAT_0047e470 = (uint *)0x0;
      param_1 = 0;
      DAT_0047e46c = 0;
    }
  }
  return param_1;
}


