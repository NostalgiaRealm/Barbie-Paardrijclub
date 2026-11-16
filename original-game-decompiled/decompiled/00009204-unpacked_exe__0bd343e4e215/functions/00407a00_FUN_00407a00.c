
/* ==== FUN_00407a00 @ 00407a00 ==== 
 * signature: LSTATUS __register FUN_00407a00(HKEY param_1, LPCSTR param_2)
 * body: 00407a00-00407a77
 */

LSTATUS FUN_00407a00(HKEY param_1,LPCSTR param_2)

{
  LSTATUS LVar1;
  HKEY local_18;
  DWORD local_14;
  DWORD local_10;
  
  LVar1 = ImportThunk_00404a54(param_1,param_2,0,1,&local_18);
  if (LVar1 == 0) {
    LVar1 = ImportThunk_00404a5c
                      (local_18,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_14,(LPDWORD)0x0,
                       (LPDWORD)0x0,&local_10,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0)
    ;
    ImportThunk_00404a24(local_18);
    if (LVar1 == 0) {
      if ((local_14 == 0) && (local_10 == 0)) {
        LVar1 = ImportThunk_00404a34(param_1,param_2);
      }
      else {
        LVar1 = 0x91;
      }
    }
  }
  return LVar1;
}


