
/* ==== FUN_00401d78 @ 00401d78 ==== 
 * signature: undefined __register FUN_00401d78(void)
 * body: 00401d78-00401dc1
 */

void FUN_00401d78(void)

{
  if (0 < (int)DAT_0040e46c) {
    if ((int)DAT_0040e46c < 0xc) {
      DAT_0040e418 = 7;
    }
    else {
      *DAT_0040e470 = DAT_0040e46c | 2;
      FUN_00401b6c((int)(DAT_0040e470 + 1));
      DAT_0040e470 = (uint *)0x0;
      DAT_0040e46c = 0;
    }
  }
  return;
}


