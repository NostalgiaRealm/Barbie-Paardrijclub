
/* ==== FUN_00401d80 @ 00401d80 ==== 
 * signature: undefined __register FUN_00401d80(void)
 * body: 00401d80-00401dc9
 */

void FUN_00401d80(void)

{
  if (0 < (int)DAT_0040f46c) {
    if ((int)DAT_0040f46c < 0xc) {
      DAT_0040f418 = 7;
    }
    else {
      *DAT_0040f470 = DAT_0040f46c | 2;
      FUN_00401b74((int)(DAT_0040f470 + 1));
      DAT_0040f470 = (uint *)0x0;
      DAT_0040f46c = 0;
    }
  }
  return;
}


