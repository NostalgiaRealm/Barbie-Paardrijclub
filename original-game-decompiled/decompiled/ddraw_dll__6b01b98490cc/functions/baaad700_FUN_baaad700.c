
/* ==== FUN_baaad700 @ baaad700 ==== 
 * signature: undefined __cdecl FUN_baaad700(short param_1)
 * body: baaad700-baaad7dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_baaad700(short param_1)

{
  DWORD DVar1;
  LONG LVar2;
  
  if (DAT_baad94d0 == 0) {
    if (DAT_baad94e4 == 0) {
      if (param_1 == -0x1fd6) {
        _DAT_baad94e8 = timeGetTime();
        DAT_baad94e4 = DAT_baad94e4 + 1;
        return;
      }
    }
    else {
      if (DAT_baad94e4 != 5) {
        if ((DAT_baad94e4 & 1) != 0) {
          if (param_1 == -0x1fca) {
            DAT_baad94e4 = DAT_baad94e4 + 1;
            return;
          }
          DAT_baad94e4 = 0;
          return;
        }
        if (param_1 == -0x1fd6) {
          DAT_baad94e4 = DAT_baad94e4 + 1;
          return;
        }
        DAT_baad94e4 = 0;
        return;
      }
      DAT_baad94e4 = 0;
      if (param_1 == -0x1fca) {
        DVar1 = timeGetTime();
        if (DVar1 - _DAT_baad94e8 < 0x9c4) {
          LVar2 = InterlockedExchange(&DAT_baad94d0,1);
          if (LVar2 == 0) {
            DAT_baad94e0 = timeGetTime();
            return;
          }
        }
      }
    }
  }
  else if (DAT_baad94d4 == 0) {
    DAT_baad94d0 = 0;
    DAT_baad94e0 = 0;
  }
  return;
}


