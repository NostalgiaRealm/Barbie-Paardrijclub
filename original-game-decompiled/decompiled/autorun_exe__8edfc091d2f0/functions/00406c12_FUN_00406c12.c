
/* ==== FUN_00406c12 @ 00406c12 ==== 
 * signature: undefined __cdecl FUN_00406c12(int * param_1)
 * body: 00406c12-00406ced
 */

void __cdecl FUN_00406c12(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0040f1e0._2_2_) {
    if (local_24.wHour == (WORD)DAT_0040f1e0) {
      if (local_24.wDay == DAT_0040f1dc._2_2_) {
        if (local_24.wMonth == DAT_0040f1d8._2_2_) {
          if (local_24.wYear == (WORD)DAT_0040f1d8) goto LAB_00406cbc;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0040f1d0 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0040f1d0 = 1;
  }
  else {
    DAT_0040f1d0 = 0;
  }
  DAT_0040f1d8._0_2_ = local_24.wYear;
  DAT_0040f1d8._2_2_ = local_24.wMonth;
  DAT_0040f1dc._0_2_ = local_24.wDayOfWeek;
  DAT_0040f1dc._2_2_ = local_24.wDay;
  DAT_0040f1e0._0_2_ = local_24.wHour;
  DAT_0040f1e0._2_2_ = local_24.wMinute;
  DAT_0040f1e4._0_2_ = local_24.wSecond;
  DAT_0040f1e4._2_2_ = local_24.wMilliseconds;
LAB_00406cbc:
  iVar2 = FUN_00407e7a((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0040f1d0);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


