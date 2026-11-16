
/* ==== FUN_00407e0d @ 00407e0d ==== 
 * signature: uint __register FUN_00407e0d(uint param_1, byte * param_2, int param_3)
 * body: 00407e0d-00407e0f
 */

uint FUN_00407e0d(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0040e57c == '\0') {
    FUN_00407ddc();
    DAT_0040e57c = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0040e580)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}


