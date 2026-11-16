
/* ==== FUN_004027c0 @ 004027c0 ==== 
 * signature: undefined __register FUN_004027c0(void)
 * body: 004027c0-004027fa
 */

void FUN_004027c0(void)

{
  _SYSTEMTIME local_1c;
  
  GetSystemTime(&local_1c);
  DAT_0047e02c = (CONCAT22((short)((uint)local_1c.wHour * 0x3c >> 0x10),
                           (short)((uint)local_1c.wHour * 0x3c) + local_1c.wMinute) * 0x3c +
                 (uint)local_1c.wSecond) * 1000 + (uint)local_1c.wMilliseconds;
  return;
}


