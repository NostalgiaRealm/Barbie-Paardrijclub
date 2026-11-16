
/* ==== FUN_20029b10 @ 20029b10 ==== 
 * signature: uint __cdecl FUN_20029b10(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 20029b10-20029d74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_20029b10(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  CHAR local_6 [2];
  BOOL local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_2003c470 == 0) {
      uVar2 = FUN_2002c7d0(param_2);
      return uVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_2003c480,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    _DAT_2003c7e0 = 0x2a;
    uVar2 = 0xffffffff;
  }
  else if (DAT_2003c470 == 0) {
    if (param_3 != 0) {
      while( true ) {
        if (0xff < (ushort)*param_2) {
          _DAT_2003c7e0 = 0x2a;
          return 0xffffffff;
        }
        param_1[uVar2] = (CHAR)*param_2;
        if (*param_2 == L'\0') break;
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
        if (param_3 <= uVar2) {
          return uVar2;
        }
      }
    }
  }
  else {
    if (DAT_2003c694 != 1) {
      iVar3 = WideCharToMultiByte(DAT_2003c480,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar4 = GetLastError(), DVar4 == 0x7a)) {
          uVar2 = 0;
          if (param_3 != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_2003c480,0,param_2,1,local_6,DAT_2003c694,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                _DAT_2003c7e0 = 0x2a;
                return 0xffffffff;
              }
              if (param_3 < uVar2 + iVar3) {
                return uVar2;
              }
              iVar5 = 0;
              if (0 < iVar3) {
                do {
                  cVar1 = local_6[iVar5];
                  param_1[uVar2] = cVar1;
                  if (cVar1 == '\0') {
                    return uVar2;
                  }
                  iVar5 = iVar5 + 1;
                  uVar2 = uVar2 + 1;
                } while (iVar5 < iVar3);
              }
              param_2 = param_2 + 1;
            } while (uVar2 < param_3);
          }
          return uVar2;
        }
      }
      else if (local_4 == 0) {
        return iVar3 - 1;
      }
      _DAT_2003c7e0 = 0x2a;
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_20029d80(param_2,param_3);
    }
    uVar2 = WideCharToMultiByte(DAT_2003c480,0x220,param_2,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4)
    ;
    if ((uVar2 == 0) || (local_4 != 0)) {
      _DAT_2003c7e0 = 0x2a;
      return 0xffffffff;
    }
    if (param_1[uVar2 - 1] == '\0') {
      return uVar2 - 1;
    }
  }
  return uVar2;
}


