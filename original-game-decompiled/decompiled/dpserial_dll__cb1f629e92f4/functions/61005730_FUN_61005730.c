
/* ==== FUN_61005730 @ 61005730 ==== 
 * signature: undefined __cdecl FUN_61005730(HWND param_1, int param_2)
 * body: 61005730-61005822
 */

void __cdecl FUN_61005730(HWND param_1,int param_2)

{
  LONG LVar1;
  int iVar2;
  WPARAM wParam;
  uint uVar3;
  SIZE_T SVar4;
  undefined4 *puVar5;
  LPLINECOUNTRYLIST lpLineCountryList;
  CHAR local_100 [256];
  
  SVar4 = 0x18;
  lpLineCountryList = (LPLINECOUNTRYLIST)0x0;
  while( true ) {
    lpLineCountryList = (LPLINECOUNTRYLIST)FUN_61004c70(&lpLineCountryList->dwTotalSize,SVar4);
    if (lpLineCountryList == (LPLINECOUNTRYLIST)0x0) {
      return;
    }
    LVar1 = lineGetCountry(0,0x10004,lpLineCountryList);
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (lpLineCountryList->dwTotalSize < lpLineCountryList->dwNeededSize) {
      LVar1 = -1;
      SVar4 = lpLineCountryList->dwNeededSize;
    }
    if (LVar1 == 0) {
      uVar3 = 0;
      if (lpLineCountryList->dwNumCountries != 0) {
        puVar5 = (undefined4 *)
                 ((int)&lpLineCountryList->dwNeededSize + lpLineCountryList->dwCountryListOffset);
        do {
          wsprintfA(local_100,s__s___lu__61008e18,(int)&lpLineCountryList->dwTotalSize + puVar5[3],
                    *puVar5);
          wParam = SendDlgItemMessageA(param_1,1000,0x143,0,(LPARAM)local_100);
          if (puVar5[-1] == param_2) {
            SendDlgItemMessageA(param_1,1000,0x14e,wParam,0);
          }
          puVar5 = puVar5 + 0xb;
          uVar3 = uVar3 + 1;
        } while (uVar3 < lpLineCountryList->dwNumCountries);
      }
      LocalFree(lpLineCountryList);
      return;
    }
  }
  LocalFree(lpLineCountryList);
  return;
}


