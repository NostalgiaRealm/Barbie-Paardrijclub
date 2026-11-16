
/* ==== FUN_004026d0 @ 004026d0 ==== 
 * signature: undefined __register FUN_004026d0(void)
 * body: 004026d0-0040270a
 */

void FUN_004026d0(void)

{
  _SYSTEMTIME local_1c;
  
  ImportThunk_0040119c(&local_1c);
  DAT_0040f02c = (CONCAT22((short)((uint)local_1c.wHour * 0x3c >> 0x10),
                           (short)((uint)local_1c.wHour * 0x3c) + local_1c.wMinute) * 0x3c +
                 (uint)local_1c.wSecond) * 1000 + (uint)local_1c.wMilliseconds;
  return;
}


