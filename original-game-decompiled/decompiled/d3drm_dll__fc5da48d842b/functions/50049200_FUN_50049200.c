
/* ==== FUN_50049200 @ 50049200 ==== 
 * signature: char * __cdecl FUN_50049200(char * param_1, char param_2)
 * body: 50049200-50049217
 */

char * __cdecl FUN_50049200(char *param_1,char param_2)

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


