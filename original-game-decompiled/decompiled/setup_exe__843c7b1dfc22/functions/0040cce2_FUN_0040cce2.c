
/* ==== FUN_0040cce2 @ 0040cce2 ==== 
 * signature: undefined __register FUN_0040cce2(void)
 * body: 0040cce2-0040cce6
 */

void FUN_0040cce2(void)

{
  LPCSTR lpPathName;
  
  if (DAT_0040e7fc != '\0') {
    FUN_00403d98(&DAT_0040fd94);
    FUN_00402654();
  }
  if (DAT_00410068 != (undefined *)0x0) {
    FUN_0040bef0(DAT_00410068,0xc);
  }
  if (DAT_00410064 != (undefined *)0x0) {
    lpPathName = FUN_0040341c(DAT_00410064);
    ImportThunk_00404734(lpPathName);
  }
  if (DAT_0040e7f4 != (HWND)0x0) {
    ImportThunk_00404784(DAT_0040e7f4);
  }
  if (DAT_0040fd84 != (VARIANTARG *)0x0) {
    FUN_00403584(DAT_0040fd84,(char *)(DelphiData_0040b97f + 0xd),DAT_0040fd88);
    FUN_004025ac((int)DAT_0040fd84);
    DAT_0040fd84 = (VARIANTARG *)0x0;
  }
  return;
}


