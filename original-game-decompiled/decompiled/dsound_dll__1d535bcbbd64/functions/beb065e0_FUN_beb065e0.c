
/* ==== FUN_beb065e0 @ beb065e0 ==== 
 * signature: LONG __stdcall FUN_beb065e0(LPVOID param_1)
 * body: beb065e0-beb0660a
 */

LONG FUN_beb065e0(LPVOID param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7fffbffb;
  }
  InterlockedIncrement((LONG *)((int)param_1 + 4));
  return *(LONG *)((int)param_1 + 4);
}


