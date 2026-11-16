
/* ==== FUN_2bfa4c30 @ 2bfa4c30 ==== 
 * signature: char * __cdecl FUN_2bfa4c30(char * param_1, char param_2)
 * body: 2bfa4c30-2bfa4c47
 */

char * __cdecl FUN_2bfa4c30(char *param_1,char param_2)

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


