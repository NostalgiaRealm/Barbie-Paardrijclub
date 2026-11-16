
/* ==== FUN_0040299c @ 0040299c ==== 
 * signature: undefined4 __register FUN_0040299c(uint param_1)
 * body: 0040299c-004029b1
 */

undefined4 FUN_0040299c(uint param_1)

{
  DAT_0047e02c = DAT_0047e02c * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0047e02c >> 0x20);
}


