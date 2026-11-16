
/* ==== FUN_beafa9c0 @ beafa9c0 ==== 
 * signature: DWORD __cdecl FUN_beafa9c0(HANDLE param_1)
 * body: beafa9c0-beafaa1d
 */

DWORD __cdecl FUN_beafa9c0(HANDLE param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  HANDLE local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = DAT_beb0ebc4;
  local_4 = 0xffffffff;
  do {
    DVar1 = WaitForMultipleObjectsEx(2,&local_c,0,0xffffffff,0);
    if (DVar1 != 0xffffffff) break;
    DVar2 = GetLastError();
  } while (DVar2 == 6);
  if (DVar1 == 1) {
    DAT_beb0ebb8 = DAT_beb0ebb8 + 1;
  }
  return DVar1;
}


