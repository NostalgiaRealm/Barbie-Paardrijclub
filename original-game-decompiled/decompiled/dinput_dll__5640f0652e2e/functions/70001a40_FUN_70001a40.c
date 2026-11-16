
/* ==== FUN_70001a40 @ 70001a40 ==== 
 * signature: int __stdcall FUN_70001a40(undefined4 * param_1, char * param_2, LONG * param_3)
 * body: 70001a40-70001af6
 */

int FUN_70001a40(undefined4 *param_1,char *param_2,LONG *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = FUN_7000a430();
  if (-1 < iVar1) {
    iVar1 = FUN_70008390(param_2,0x10);
    if (-1 < iVar1) {
      bVar5 = param_1 == (undefined4 *)0x0;
      if (!bVar5) {
        iVar1 = 0x10;
        pcVar2 = param_2;
        pcVar3 = "";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *pcVar2 == *pcVar3;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar5);
        if (!bVar5) {
          *param_3 = 0;
          return -0x7ffbfef0;
        }
      }
      iVar1 = FUN_70007890(0x2c,param_1,0x700014f4,param_3);
      if (-1 < iVar1) {
        piVar4 = (int *)((int)*param_3 - *(int *)(*(int *)*param_3 + -4));
        InitializeCriticalSection((LPCRITICAL_SECTION)(piVar4 + 5));
        piVar4[4] = piVar4[4] | 1;
        if (param_1 == (undefined4 *)0x0) {
          iVar1 = (**(code **)*piVar4)(piVar4,param_2,param_3);
          (**(code **)(*piVar4 + 8))(piVar4);
        }
        if (iVar1 < 0) {
          FUN_70007990(param_3);
        }
      }
    }
  }
  return iVar1;
}


