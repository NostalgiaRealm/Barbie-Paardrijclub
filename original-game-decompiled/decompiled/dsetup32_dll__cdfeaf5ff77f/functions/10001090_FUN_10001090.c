
/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: char * __cdecl FUN_10001090(char * param_1)
 * body: 10001090-100010c1
 */

char * __cdecl FUN_10001090(char *param_1)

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
  pcVar2 = param_1 + (~uVar3 - 1);
  while( true ) {
    if (pcVar2 == param_1) {
      return param_1;
    }
    if ((*pcVar2 == '\\') || (*pcVar2 == ':')) break;
    pcVar2 = pcVar2 + -1;
  }
  return pcVar2 + 1;
}


