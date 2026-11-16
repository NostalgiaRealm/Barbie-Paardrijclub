
/* ==== FUN_1040_052c @ 1040:052c ==== 
 * signature: undefined __cdecl16near FUN_1040_052c(void)
 * body: 1040:052c-1040:054d
 */

void __cdecl16near FUN_1040_052c(void)

{
  DAT_1060_052e = DAT_1060_052c;
  out(0x3d4,CONCAT11((char)(DAT_1060_052c >> 8),0xc));
  DAT_1060_052c = DAT_1060_052c + DAT_1060_0532;
  if ((uint)-DAT_1060_0532 < DAT_1060_052c) {
    DAT_1060_052c = 0;
  }
  return;
}


