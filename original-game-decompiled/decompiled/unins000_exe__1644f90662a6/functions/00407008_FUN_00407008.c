
/* ==== FUN_00407008 @ 00407008 ==== 
 * signature: char * __register FUN_00407008(char param_1, LPCSTR param_2)
 * body: 00407008-00407034
 */

char * FUN_00407008(char param_1,LPCSTR param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 != '\0') && (param_2 != (LPCSTR)0x0)) {
    pcVar1 = FUN_00406fdc(param_2,param_1);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1 + (1 - (int)param_2);
    }
  }
  return pcVar2;
}


