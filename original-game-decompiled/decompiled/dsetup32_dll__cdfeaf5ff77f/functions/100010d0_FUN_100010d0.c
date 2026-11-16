
/* ==== FUN_100010d0 @ 100010d0 ==== 
 * signature: char * __cdecl FUN_100010d0(char * param_1)
 * body: 100010d0-1000110c
 */

char * __cdecl FUN_100010d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  for (pcVar2 = param_1 + (~uVar3 - 1); pcVar2 != param_1; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '.') {
      return pcVar2 + 1;
    }
  }
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1 + (~uVar3 - 1);
}


