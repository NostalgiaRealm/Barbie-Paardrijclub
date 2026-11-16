
/* ==== FUN_700440a0 @ 700440a0 ==== 
 * signature: undefined __cdecl FUN_700440a0(char * param_1)
 * body: 700440a0-700440c2
 */

void __cdecl FUN_700440a0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    cVar2 = *param_1;
    if (('@' < cVar2) && (cVar2 < '[')) {
      *param_1 = cVar2 + ' ';
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return;
}


