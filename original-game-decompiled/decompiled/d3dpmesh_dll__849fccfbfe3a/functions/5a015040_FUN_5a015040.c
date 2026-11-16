
/* ==== FUN_5a015040 @ 5a015040 ==== 
 * signature: int __cdecl FUN_5a015040(char * param_1, int param_2)
 * body: 5a015040-5a01506b
 */

int __cdecl FUN_5a015040(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_5a015065;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_5a015065:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


