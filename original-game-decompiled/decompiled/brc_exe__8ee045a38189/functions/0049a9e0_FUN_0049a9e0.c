
/* ==== FUN_0049a9e0 @ 0049a9e0 ==== 
 * signature: undefined __cdecl FUN_0049a9e0(char * param_1, char * param_2, int param_3, int param_4, int param_5, int param_6, char param_7)
 * body: 0049a9e0-0049aa26
 */

void __cdecl
FUN_0049a9e0(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
            char param_7)

{
  int iVar1;
  
  for (; iVar1 = param_4, param_3 != 0; param_3 = param_3 + -1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (param_7 != *param_1) {
        *param_2 = *param_1;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    param_2 = param_2 + param_6;
    param_1 = param_1 + param_5;
  }
  return;
}


