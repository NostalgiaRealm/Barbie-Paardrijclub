
/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: undefined __cdecl FUN_100017e0(char * param_1)
 * body: 100017e0-10001812
 */

void __cdecl FUN_100017e0(char *param_1)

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
  if (((int)pcVar2 - (int)lpsz == -1) && (*pcVar2 == '\\')) {
    *pcVar2 = '\0';
  }
  return;
}


