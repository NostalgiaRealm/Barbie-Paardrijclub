
/* ==== FUN_00407309 @ 00407309 ==== 
 * signature: uint __register FUN_00407309(uint param_1, byte * param_2, int param_3)
 * body: 00407309-0040730b
 */

uint FUN_00407309(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0040f57c == '\0') {
    FUN_004072d8();
    DAT_0040f57c = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0040f580)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}


