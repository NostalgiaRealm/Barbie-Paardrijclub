
/* ==== FUN_007e7673 @ 007e7673 ==== 
 * signature: uint __cdecl FUN_007e7673(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 007e7673-007e773a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_007e7673(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_00861820 == 0) {
        if (param_1 != (LPWSTR)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_00808a70[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_00861830,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_00808c7c) {
          if ((int)param_3 < (int)DAT_00808c7c) {
            _DAT_00861580 = 0x2a;
            return 0xffffffff;
          }
          iVar2 = MultiByteToWideChar(DAT_00861830,9,(LPCSTR)param_2,DAT_00808c7c,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0));
          if (iVar2 != 0) {
            return DAT_00808c7c;
          }
        }
        if ((DAT_00808c7c <= param_3) && (param_2[1] != 0)) {
          return DAT_00808c7c;
        }
      }
      _DAT_00861580 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
  }
  return 0;
}


