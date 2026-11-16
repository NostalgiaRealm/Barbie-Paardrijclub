
/* ==== FUN_58885b20 @ 58885b20 ==== 
 * signature: char * __cdecl FUN_58885b20(char * param_1, int param_2)
 * body: 58885b20-58885b4e
 */

char * __cdecl FUN_58885b20(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
LAB_58885b4b:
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
      if (param_1 == pcVar3) goto LAB_58885b4b;
    }
  }
  return pcVar3;
}


