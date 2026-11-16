
/* ==== FUN_004966d6 @ 004966d6 ==== 
 * signature: bool __stdcall FUN_004966d6(void)
 * body: 004966d6-004966e9
 */

bool FUN_004966d6(void)

{
  HANDLE in_EAX;
  DWORD DVar1;
  
  DVar1 = GetPriorityClass(in_EAX);
  return DVar1 == 0x80;
}


