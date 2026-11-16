
/* ==== FUN_20012ee0 @ 20012ee0 ==== 
 * signature: undefined __stdcall FUN_20012ee0(int param_1, int * param_2, int * param_3)
 * body: 20012ee0-20012f4e
 */

void FUN_20012ee0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    FUN_20011130((int *)(*(int *)(param_1 + 4) + 0xc));
    iVar4 = *(int *)(param_1 + 0x60);
    iVar2 = *(int *)(param_1 + 100);
    iVar3 = *(int *)(param_1 + 0x70);
    if (0 < DAT_2003ea48) {
      iVar1 = DAT_2003ea48;
      do {
        iVar3 = iVar3 + *(int *)(param_1 + 0x6c);
        if (*(int *)(param_1 + 0x74) <= iVar3) {
          iVar3 = iVar3 - *(int *)(param_1 + 0x74);
          iVar4 = iVar4 + 1;
          if (*(int *)(param_1 + 0x68) <= iVar4) {
            iVar4 = 0;
            iVar2 = iVar2 + 1;
          }
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar4;
    }
    FUN_20011150((int *)(*(int *)(param_1 + 4) + 0xc));
  }
  return;
}


