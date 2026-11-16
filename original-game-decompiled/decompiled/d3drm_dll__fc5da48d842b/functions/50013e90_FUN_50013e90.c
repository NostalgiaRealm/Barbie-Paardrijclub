
/* ==== FUN_50013e90 @ 50013e90 ==== 
 * signature: char * __cdecl FUN_50013e90(char * param_1, int param_2)
 * body: 50013e90-50013ebe
 */

char * __cdecl FUN_50013e90(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
LAB_50013ebb:
    pcVar3 = (char *)0x0;
  }
  else {
    cVar2 = *param_1;
    pcVar3 = param_1;
    while (cVar2 != '\0') {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    for (; *pcVar3 != param_2; pcVar3 = pcVar3 + -1) {
      if (param_1 == pcVar3) goto LAB_50013ebb;
    }
  }
  return pcVar3;
}


