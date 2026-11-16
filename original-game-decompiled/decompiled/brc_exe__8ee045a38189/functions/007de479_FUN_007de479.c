
/* ==== FUN_007de479 @ 007de479 ==== 
 * signature: undefined __cdecl FUN_007de479(int * param_1)
 * body: 007de479-007de554
 */

void __cdecl FUN_007de479(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_00861548._2_2_) {
    if (local_24.wHour == (WORD)DAT_00861548) {
      if (local_24.wDay == DAT_00861544._2_2_) {
        if (local_24.wMonth == DAT_00861540._2_2_) {
          if (local_24.wYear == (WORD)DAT_00861540) goto LAB_007de523;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_00861538 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_00861538 = 1;
  }
  else {
    DAT_00861538 = 0;
  }
  DAT_00861540._0_2_ = local_24.wYear;
  DAT_00861540._2_2_ = local_24.wMonth;
  DAT_00861544._0_2_ = local_24.wDayOfWeek;
  DAT_00861544._2_2_ = local_24.wDay;
  DAT_00861548._0_2_ = local_24.wHour;
  DAT_00861548._2_2_ = local_24.wMinute;
  DAT_0086154c._0_2_ = local_24.wSecond;
  DAT_0086154c._2_2_ = local_24.wMilliseconds;
LAB_007de523:
  iVar2 = FUN_007e17a4((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_00861538);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


