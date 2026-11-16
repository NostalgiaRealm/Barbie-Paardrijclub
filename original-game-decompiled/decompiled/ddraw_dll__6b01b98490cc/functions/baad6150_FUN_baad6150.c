
/* ==== FUN_baad6150 @ baad6150 ==== 
 * signature: undefined __cdecl FUN_baad6150(char * param_1, int param_2, char * param_3, int param_4, int param_5, int param_6, char param_7)
 * body: baad6150-baad619b
 */

void __cdecl
FUN_baad6150(char *param_1,int param_2,char *param_3,int param_4,int param_5,int param_6,
            char param_7)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (0 < param_6) {
    do {
      iVar1 = param_5;
      pcVar2 = param_1;
      pcVar3 = param_3;
      if (0 < param_5) {
        do {
          if (*pcVar2 != param_7) {
            *pcVar3 = *pcVar2;
          }
          pcVar2 = pcVar2 + -1;
          pcVar3 = pcVar3 + -1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


