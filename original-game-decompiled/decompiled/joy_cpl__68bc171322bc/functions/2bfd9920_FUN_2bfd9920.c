
/* ==== FUN_2bfd9920 @ 2bfd9920 ==== 
 * signature: char * __cdecl FUN_2bfd9920(char * param_1, char param_2)
 * body: 2bfd9920-2bfd9937
 */

char * __cdecl FUN_2bfd9920(char *param_1,char param_2)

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


