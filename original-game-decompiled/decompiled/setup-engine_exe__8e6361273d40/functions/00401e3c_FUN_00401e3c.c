
/* ==== FUN_00401e3c @ 00401e3c ==== 
 * signature: undefined __register FUN_00401e3c(void)
 * body: 00401e3c-00401e85
 */

void FUN_00401e3c(void)

{
  if (0 < (int)DAT_0047e46c) {
    if ((int)DAT_0047e46c < 0xc) {
      DAT_0047e418 = 7;
    }
    else {
      *DAT_0047e470 = DAT_0047e46c | 2;
      FUN_00401c30((int)(DAT_0047e470 + 1));
      DAT_0047e470 = (uint *)0x0;
      DAT_0047e46c = 0;
    }
  }
  return;
}


