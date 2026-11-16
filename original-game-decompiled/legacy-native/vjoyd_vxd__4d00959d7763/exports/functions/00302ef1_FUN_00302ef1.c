
/* ==== FUN_00302ef1 @ 00302ef1 ==== 
 * signature: undefined FUN_00302ef1(void)
 * body: 00302ef1-00302f16
 */

char * FUN_00302ef1(char *param_1)

{
  char cVar1;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  cVar1 = *param_1;
  if ((cVar1 == '\0') || ((cVar1 == '\r' || (cVar1 == '\n')))) {
    param_1 = (char *)0x0;
  }
  return param_1;
}


