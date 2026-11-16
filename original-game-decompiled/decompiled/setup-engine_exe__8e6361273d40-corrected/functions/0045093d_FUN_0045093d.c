
/* ==== FUN_0045093d @ 0045093d ==== 
 * signature: uint __register FUN_0045093d(uint param_1, byte * param_2, int param_3)
 * body: 0045093d-0045093f
 */

uint FUN_0045093d(uint param_1,byte *param_2,int param_3)

{
  if (DAT_0047e768 == '\0') {
    FUN_0045090c();
    DAT_0047e768 = '\x01';
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = (&DAT_0047e76c)[(ushort)((ushort)param_1 & 0xff ^ (ushort)*param_2)] ^ param_1 >> 8;
    param_2 = param_2 + 1;
  }
  return param_1;
}


