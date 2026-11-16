
/* ==== FUN_baad60f0 @ baad60f0 ==== 
 * signature: undefined __cdecl FUN_baad60f0(char * param_1, int param_2, char * param_3, int param_4, int param_5, int param_6, char param_7)
 * body: baad60f0-baad6142
 */

void __cdecl
FUN_baad60f0(char *param_1,int param_2,char *param_3,int param_4,int param_5,int param_6,
            char param_7)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  if (0 < param_6) {
    do {
      pcVar1 = param_1;
      iVar2 = param_5;
      pcVar3 = param_3;
      if (0 < param_5) {
        do {
          if (*pcVar1 != param_7) {
            *pcVar3 = *pcVar1;
          }
          iVar2 = iVar2 + -1;
          pcVar1 = pcVar1 + 1;
          pcVar3 = pcVar3 + 1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + -param_2;
      param_3 = param_3 + -param_4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}


