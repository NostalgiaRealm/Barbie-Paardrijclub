
/* ==== FUN_50046600 @ 50046600 ==== 
 * signature: int __cdecl FUN_50046600(char * param_1, int param_2)
 * body: 50046600-5004662b
 */

int __cdecl FUN_50046600(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_50046625;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_50046625:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}


