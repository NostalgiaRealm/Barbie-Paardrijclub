
/* ==== FUN_00401d76 @ 00401d76 ==== 
 * signature: undefined4 __register FUN_00401d76(undefined4 param_1)
 * body: 00401d76-00401d77
 */

undefined4 FUN_00401d76(undefined4 param_1)

{
  if (0 < (int)DAT_0040e46c) {
    if ((int)DAT_0040e46c < 0xc) {
      DAT_0040e418 = 7;
    }
    else {
      *DAT_0040e470 = DAT_0040e46c | 2;
      FUN_00401b6c((int)(DAT_0040e470 + 1));
      DAT_0040e470 = (uint *)0x0;
      param_1 = 0;
      DAT_0040e46c = 0;
    }
  }
  return param_1;
}


