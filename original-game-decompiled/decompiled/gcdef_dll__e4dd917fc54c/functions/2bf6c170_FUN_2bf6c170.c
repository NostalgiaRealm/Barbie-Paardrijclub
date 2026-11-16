
/* ==== FUN_2bf6c170 @ 2bf6c170 ==== 
 * signature: char * __cdecl FUN_2bf6c170(char * param_1, char param_2)
 * body: 2bf6c170-2bf6c187
 */

char * __cdecl FUN_2bf6c170(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}


