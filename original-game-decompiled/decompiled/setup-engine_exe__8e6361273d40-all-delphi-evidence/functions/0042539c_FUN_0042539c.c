
/* ==== FUN_0042539c @ 0042539c ==== 
 * signature: char * __register FUN_0042539c(LPCSTR param_1, char param_2)
 * body: 0042539c-004253c6
 */

char * FUN_0042539c(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0047e678 == '\0') {
    pcVar1 = FUN_00407b4c(param_1,param_2);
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


