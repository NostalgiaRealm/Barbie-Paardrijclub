
/* ==== FUN_00408424 @ 00408424 ==== 
 * signature: undefined __register FUN_00408424(void)
 * body: 00408424-00408455
 */

void FUN_00408424(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  FUN_004080d4(local_10.wHour,local_10.wMinute,local_10.wSecond,local_10.wMilliseconds);
  return;
}


