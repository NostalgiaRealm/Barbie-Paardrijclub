
/* ==== FUN_100017a0 @ 100017a0 ==== 
 * signature: undefined __cdecl FUN_100017a0(char * param_1)
 * body: 100017a0-100017d7
 */

void __cdecl FUN_100017a0(char *param_1)

{
  char cVar1;
  LPCSTR lpsz;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (lpsz = param_1, cVar1 != '\0') {
    param_1 = CharNextA(lpsz);
    cVar1 = *param_1;
    pcVar2 = lpsz;
  }
  if (((int)pcVar2 - (int)lpsz != -1) || (*pcVar2 != '\\')) {
    *lpsz = '\\';
    lpsz[1] = '\0';
  }
  return;
}


