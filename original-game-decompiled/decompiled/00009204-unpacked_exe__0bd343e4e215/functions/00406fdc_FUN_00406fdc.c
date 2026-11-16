
/* ==== FUN_00406fdc @ 00406fdc ==== 
 * signature: char * __register FUN_00406fdc(LPCSTR param_1, char param_2)
 * body: 00406fdc-00407006
 */

char * FUN_00406fdc(LPCSTR param_1,char param_2)

{
  char *pcVar1;
  
  if (DAT_0040e578 == '\0') {
    pcVar1 = FUN_004056ac(param_1,param_2);
    return pcVar1;
  }
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = ImportThunk_00404c84(param_1);
  }
  return (char *)0x0;
}


