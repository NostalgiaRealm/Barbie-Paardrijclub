
/* ==== FUN_00302dfc @ 00302dfc ==== 
 * signature: undefined FUN_00302dfc(void)
 * body: 00302dfc-00302e5d
 */

char * FUN_00302dfc(char *param_1)

{
  char cVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*param_1 != '\0') {
    do {
      if ((*param_1 == '\r') || (*param_1 == '\n')) break;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      for (; (((cVar1 = *param_1, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\r')) ||
             (cVar1 == '\n')); param_1 = param_1 + 1) {
      }
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return (char *)0x0;
      }
      if (cVar1 == '[') {
        return (char *)0x0;
      }
      if (cVar1 != ';') {
        return param_1;
      }
      do {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        if ((cVar1 == '\0') || (cVar1 == '\r')) break;
      } while (cVar1 != '\n');
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
}


