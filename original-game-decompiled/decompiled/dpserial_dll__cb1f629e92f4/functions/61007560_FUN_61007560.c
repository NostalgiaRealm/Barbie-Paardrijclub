
/* ==== FUN_61007560 @ 61007560 ==== 
 * signature: undefined4 __cdecl FUN_61007560(LPOVERLAPPED param_1, LPDWORD param_2)
 * body: 61007560-610075da
 */

undefined4 __cdecl FUN_61007560(LPOVERLAPPED param_1,LPDWORD param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  int iVar3;
  
  while( true ) {
    DVar1 = WaitForSingleObject(DAT_61008f1c,0);
    if (DVar1 != 0x102) {
      return 0;
    }
    BVar2 = WaitCommEvent(DAT_61008f10,param_2,param_1);
    if (BVar2 == 0) break;
    iVar3 = FUN_610075e0((LPOVERLAPPED)0x0,(byte *)param_2,0);
    if (iVar3 == 0) {
      return 0;
    }
  }
  DVar1 = GetLastError();
  if (DVar1 == 0x3e5) {
    return 1;
  }
  return 0;
}


