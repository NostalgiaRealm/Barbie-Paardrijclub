
/* ==== FUN_70049110 @ 70049110 ==== 
 * signature: undefined __cdecl FUN_70049110(HANDLE param_1, HANDLE param_2)
 * body: 70049110-70049150
 */

void __cdecl FUN_70049110(HANDLE param_1,HANDLE param_2)

{
  BOOL BVar1;
  
  if (param_1 != (HANDLE)0x0) {
    SetEvent(param_2);
    WaitForSingleObject(param_1,0xffffffff);
    BVar1 = CloseHandle(param_1);
    if (BVar1 == 0) {
      GetLastError();
    }
    BVar1 = CloseHandle(param_2);
    if (BVar1 == 0) {
      GetLastError();
    }
  }
  return;
}


