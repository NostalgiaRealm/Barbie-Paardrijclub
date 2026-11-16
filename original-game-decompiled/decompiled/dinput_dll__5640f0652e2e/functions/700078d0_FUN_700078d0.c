
/* ==== FUN_700078d0 @ 700078d0 ==== 
 * signature: int __stdcall FUN_700078d0(int param_1, int param_2, undefined4 * param_3, char * param_4, int * param_5)
 * body: 700078d0-70007986
 */

int FUN_700078d0(int param_1,int param_2,undefined4 *param_3,char *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = FUN_70008500(param_5);
  if (-1 < iVar2) {
    iVar2 = 0;
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = FUN_70008490(param_3);
    }
    if (-1 < iVar2) {
      iVar2 = FUN_70008390(param_4,0x10);
      if (-1 < iVar2) {
        bVar5 = param_3 == (undefined4 *)0x0;
        if (!bVar5) {
          iVar2 = 0x10;
          pcVar3 = param_4;
          pcVar4 = "";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar5);
          if (!bVar5) {
            *param_5 = 0;
            return -0x7ffbfef0;
          }
        }
        iVar2 = FUN_70007820(param_1,(int)param_3,param_2,param_5);
        if (-1 < iVar2) {
          if (param_3 != (undefined4 *)0x0) {
            *param_5 = *param_5 + -4;
            return iVar2;
          }
          piVar1 = (int *)*param_5;
          iVar2 = FUN_70007770(piVar1,param_4,param_5);
          FUN_700077f0(piVar1);
        }
      }
    }
  }
  return iVar2;
}


