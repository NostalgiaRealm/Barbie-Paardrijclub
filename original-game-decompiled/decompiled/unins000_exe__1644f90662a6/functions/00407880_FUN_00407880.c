
/* ==== FUN_00407880 @ 00407880 ==== 
 * signature: bool __register FUN_00407880(HKEY param_1, LPCSTR param_2)
 * body: 00407880-004078fc
 */

bool FUN_00407880(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  DWORD dwIndex;
  bool bVar2;
  char local_14 [4];
  DWORD local_10;
  
  LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,(LPDWORD)0x0);
  bVar2 = LVar1 == 0;
  if ((bVar2) && (((param_2 == (LPCSTR)0x0 || (*param_2 == '\0')) && (DAT_0040d07c != 2)))) {
    dwIndex = 0;
    while( true ) {
      local_10 = 2;
      LVar1 = ImportThunk_00404a4c
                        (param_1,dwIndex,local_14,&local_10,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,
                         (LPDWORD)0x0);
      if ((LVar1 != 0) && (LVar1 != 0xea)) {
        return false;
      }
      if ((LVar1 == 0) && (local_14[0] == '\0')) break;
      dwIndex = dwIndex + 1;
    }
    bVar2 = true;
  }
  return bVar2;
}


