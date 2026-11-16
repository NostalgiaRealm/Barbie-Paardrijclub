
/* ==== FUN_0040279c @ 0040279c ==== 
 * signature: undefined4 __register FUN_0040279c(uint param_1)
 * body: 0040279c-004027b1
 */

undefined4 FUN_0040279c(uint param_1)

{
  DAT_0040f02c = DAT_0040f02c * 0x8088405 + 1;
  return (int)((ulonglong)param_1 * (ulonglong)DAT_0040f02c >> 0x20);
}


