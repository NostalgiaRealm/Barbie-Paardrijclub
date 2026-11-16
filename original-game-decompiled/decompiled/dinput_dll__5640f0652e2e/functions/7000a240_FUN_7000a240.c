
/* ==== FUN_7000a240 @ 7000a240 ==== 
 * signature: int * __stdcall FUN_7000a240(int * param_1)
 * body: 7000a240-7000a28c
 */

int * FUN_7000a240(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = DAT_7001040c + 0x33;
  do {
    if (DAT_7001040c + *DAT_7001040c * 7 + 0x33 <= piVar1) {
      return (int *)0x0;
    }
    if (*piVar1 == *param_1) {
      iVar2 = 0x10;
      bVar5 = true;
      piVar3 = param_1;
      piVar4 = piVar1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = (char)*piVar3 == (char)*piVar4;
        piVar3 = (int *)((int)piVar3 + 1);
        piVar4 = (int *)((int)piVar4 + 1);
      } while (bVar5);
      if (bVar5) {
        return piVar1;
      }
    }
    piVar1 = piVar1 + 7;
  } while( true );
}


