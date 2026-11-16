
/* ==== FUN_baad5ae0 @ baad5ae0 ==== 
 * signature: undefined __cdecl FUN_baad5ae0(char * param_1, int param_2, int param_3, char * param_4, int param_5, int param_6, int param_7, char param_8)
 * body: baad5ae0-baad5b8c
 */

void __cdecl
FUN_baad5ae0(char *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,int param_7
            ,char param_8)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  if (param_3 < param_7) {
    local_8 = 0;
  }
  else {
    local_8 = (param_3 / param_7) * param_2;
    param_3 = param_3 % param_7;
  }
  if (0 < param_7) {
    local_4 = param_7;
    do {
      pcVar1 = param_1;
      pcVar2 = param_4;
      iVar4 = param_6;
      if (0 < param_6) {
        do {
          if (*pcVar1 != param_8) {
            *pcVar2 = *pcVar1;
          }
          iVar4 = iVar4 + -1;
          pcVar1 = pcVar1 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar4 != 0);
      }
      param_1 = param_1 + local_8;
      iVar3 = iVar3 + param_3;
      param_4 = param_4 + param_5;
      if (param_7 <= iVar3) {
        param_1 = param_1 + param_2;
        iVar3 = iVar3 - param_7;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


