
/* ==== FUN_58894e40 @ 58894e40 ==== 
 * signature: undefined __cdecl FUN_58894e40(char * param_1)
 * body: 58894e40-58894e72
 */

void __cdecl FUN_58894e40(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_58894e56;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_58894e56:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}


