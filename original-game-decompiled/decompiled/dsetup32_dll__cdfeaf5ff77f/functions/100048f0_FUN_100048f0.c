
/* ==== FUN_100048f0 @ 100048f0 ==== 
 * signature: char * __cdecl FUN_100048f0(char * param_1, char param_2)
 * body: 100048f0-10004907
 */

char * __cdecl FUN_100048f0(char *param_1,char param_2)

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


