
/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined4 __cdecl FUN_10001110(LPCSTR param_1)
 * body: 10001110-10001162
 */

undefined4 __cdecl FUN_10001110(LPCSTR param_1)

{
  char *pcVar1;
  DWORD DVar2;
  LPCSTR pCVar3;
  
  pCVar3 = param_1;
  do {
    pcVar1 = FUN_100048f0(pCVar3,'\\');
    if (pcVar1 == (char *)0x0) {
      return 1;
    }
    *pcVar1 = '\0';
    pCVar3 = pcVar1 + 1;
    CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
    DVar2 = GetFileAttributesA(param_1);
    *pcVar1 = '\\';
  } while (((DVar2 & 0x10) != 0) && (DVar2 != 0xffff));
  return 0;
}


