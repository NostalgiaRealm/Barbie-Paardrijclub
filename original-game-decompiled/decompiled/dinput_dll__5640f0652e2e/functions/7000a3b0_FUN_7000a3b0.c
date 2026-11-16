
/* ==== FUN_7000a3b0 @ 7000a3b0 ==== 
 * signature: undefined __stdcall FUN_7000a3b0(int * param_1, int param_2, uint param_3)
 * body: 7000a3b0-7000a422
 */

void FUN_7000a3b0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_3 & 1) != 0) {
    WaitForSingleObject(DAT_70010418,0xffffffff);
    piVar2 = FUN_7000a240(param_1);
    if ((piVar2 != (int *)0x0) && (piVar2[4] == param_2)) {
      DVar3 = GetCurrentProcessId();
      piVar5 = DAT_7001040c;
      if (DVar3 == piVar2[5]) {
        iVar1 = *DAT_7001040c;
        *DAT_7001040c = iVar1 + -1;
        piVar5 = piVar5 + (iVar1 + -1) * 7 + 0x33;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar2 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar2 = piVar2 + 1;
        }
      }
    }
    ReleaseMutex(DAT_70010418);
  }
  return;
}


