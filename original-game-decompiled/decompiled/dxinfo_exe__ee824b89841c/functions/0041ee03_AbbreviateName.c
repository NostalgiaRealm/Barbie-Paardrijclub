
/* ==== AbbreviateName @ 0041ee03 ==== 
 * signature: void __cdecl AbbreviateName(char * param_1, int param_2, int param_3)
 * body: 0041ee03-0041ef08
 * note: Library Function - Single Match  void __cdecl AbbreviateName(char *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl AbbreviateName(char *,int,int)
   
   Library: Visual Studio 1998 Release */

void __cdecl AbbreviateName(char *param_1,int param_2,int param_3)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  LPCSTR lpString2;
  uchar *_Ptr;
  
  iVar2 = lstrlenA(param_1);
  iVar3 = FUN_0042e415((uchar *)param_1,(LPSTR)0x0,0);
  iVar3 = iVar3 + -1;
  lpString2 = param_1 + (iVar2 - iVar3);
  if (param_2 < iVar2) {
    if (param_2 < iVar3) {
      if (param_3 == 0) {
        lpString2 = &DAT_0043bb10;
      }
      lstrcpyA(param_1,lpString2);
    }
    else {
      _Ptr = (uchar *)(param_1 + 2);
      if ((*param_1 == '\\') && (param_1[1] == '\\')) {
        uVar1 = *_Ptr;
        while (uVar1 != '\\') {
          _Ptr = __mbsinc(_Ptr);
          uVar1 = *_Ptr;
        }
      }
      if (3 < iVar2 - iVar3) {
        _Ptr = __mbsinc(_Ptr);
        uVar1 = *_Ptr;
        while (uVar1 != '\\') {
          _Ptr = __mbsinc(_Ptr);
          uVar1 = *_Ptr;
        }
      }
      iVar2 = (int)_Ptr - (int)param_1;
      if (param_2 < iVar3 + iVar2 + 5) {
        lstrcpyA(param_1,lpString2);
      }
      else {
        while (iVar3 = lstrlenA((LPCSTR)_Ptr), param_2 < iVar3 + iVar2 + 4) {
          do {
            _Ptr = __mbsinc(_Ptr);
          } while (*_Ptr != '\\');
        }
        param_1[iVar2] = '\0';
        lstrcatA(param_1,"\\...");
        lstrcatA(param_1,(LPCSTR)_Ptr);
      }
    }
  }
  return;
}


