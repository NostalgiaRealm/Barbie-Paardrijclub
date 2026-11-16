
/* ==== FUN_58892af0 @ 58892af0 ==== 
 * signature: uint __cdecl FUN_58892af0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 58892af0-58892bed
 */

uint __cdecl FUN_58892af0(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  DWORD *pDVar3;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_5889c3e0 == 0) {
        if (param_1 == (LPWSTR)0x0) {
          return 1;
        }
        *param_1 = (ushort)bVar1;
        return 1;
      }
      if ((PTR_DAT_588982e0[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_5889c3f0,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (((1 < (int)DAT_588984ec) && ((int)DAT_588984ec <= (int)param_3)) &&
           (iVar2 = MultiByteToWideChar(DAT_5889c3f0,9,(LPCSTR)param_2,DAT_588984ec,param_1,
                                        (uint)(param_1 != (LPWSTR)0x0)), iVar2 != 0)) {
          return DAT_588984ec;
        }
        if (DAT_588984ec <= param_3) {
          if (param_2[1] != 0) {
            return DAT_588984ec;
          }
          pDVar3 = FUN_5888e440();
          *pDVar3 = 0x2a;
          return 0xffffffff;
        }
      }
      pDVar3 = FUN_5888e440();
      *pDVar3 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
      return 0;
    }
  }
  return 0;
}


