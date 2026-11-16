
/* ==== FUN_50013e60 @ 50013e60 ==== 
 * signature: char * __cdecl FUN_50013e60(char * param_1, int param_2)
 * body: 50013e60-50013e83
 */

char * __cdecl FUN_50013e60(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      if (*param_1 == param_2) {
        return param_1;
      }
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return (char *)0x0;
}


