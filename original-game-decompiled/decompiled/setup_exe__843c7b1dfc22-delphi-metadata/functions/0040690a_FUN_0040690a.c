
/* ==== FUN_0040690a @ 0040690a ==== 
 * signature: char * __register FUN_0040690a(LPCSTR param_1, char param_2)
 * body: 0040690a-0040690b
 */

char * FUN_0040690a(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0040f578 == '\0') {
    pcVar1 = FUN_00404fd0(param_1,param_2);
    return pcVar1;
  }
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = CharNextA(param_1);
  }
  return (char *)0x0;
}


