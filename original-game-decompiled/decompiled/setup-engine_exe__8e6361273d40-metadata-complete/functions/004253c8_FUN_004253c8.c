
/* ==== FUN_004253c8 @ 004253c8 ==== 
 * signature: char * __register FUN_004253c8(char param_1, LPCSTR param_2)
 * body: 004253c8-004253f4
 */

char * FUN_004253c8(char param_1,LPCSTR param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 != '\0') && (param_2 != (LPCSTR)0x0)) {
    pcVar1 = FUN_0042539c(param_2,param_1);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1 + (1 - (int)param_2);
    }
  }
  return pcVar2;
}


