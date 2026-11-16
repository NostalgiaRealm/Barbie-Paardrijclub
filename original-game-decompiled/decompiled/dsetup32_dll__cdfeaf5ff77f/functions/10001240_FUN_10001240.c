
/* ==== FUN_10001240 @ 10001240 ==== 
 * signature: undefined __cdecl FUN_10001240(HMODULE param_1)
 * body: 10001240-100012b6
 */

void __cdecl FUN_10001240(HMODULE param_1)

{
  int iVar1;
  char *pcVar2;
  CHAR local_104 [260];
  
  GetModuleFileNameA(param_1,local_104,0x104);
  GetShortPathNameA(local_104,&DAT_1000a370,0x104);
  iVar1 = lstrlenA(&DAT_1000a370);
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    pcVar2 = &DAT_1000a36f + iVar1;
    iVar1 = iVar1 + -1;
  }
  if (pcVar2 != (char *)0x0) {
    while (iVar1 != 0) {
      if ((*pcVar2 == '\\') || (*pcVar2 == ':')) {
        pcVar2[1] = '\0';
        return;
      }
      pcVar2 = pcVar2 + -1;
      iVar1 = iVar1 + -1;
      if (pcVar2 == (char *)0x0) {
        return;
      }
    }
  }
  return;
}


