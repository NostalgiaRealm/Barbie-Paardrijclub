
/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: bool __cdecl FUN_10002a80(int * param_1)
 * body: 10002a80-10002b0e
 */

bool __cdecl FUN_10002a80(int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,0x20);
  if (BVar1 != 0) {
    return false;
  }
  if (*param_1 != 0x20) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[2],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[4],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[5],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[6],0x104);
  if (BVar1 != 0) {
    return false;
  }
  BVar1 = IsBadStringPtrA((LPCSTR)param_1[7],0x104);
  return BVar1 == 0;
}


