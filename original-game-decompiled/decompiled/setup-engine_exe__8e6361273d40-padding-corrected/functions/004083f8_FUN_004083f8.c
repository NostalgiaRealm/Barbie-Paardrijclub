
/* ==== FUN_004083f8 @ 004083f8 ==== 
 * signature: undefined __register FUN_004083f8(void)
 * body: 004083f8-00408423
 */

void FUN_004083f8(void)

{
  LPSYSTEMTIME lpSystemTime;
  _SYSTEMTIME local_10;
  
  lpSystemTime = &local_10;
  GetLocalTime(lpSystemTime);
  FUN_00408288(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_10.wYear),local_10.wMonth,
               local_10.wDay);
  return;
}


