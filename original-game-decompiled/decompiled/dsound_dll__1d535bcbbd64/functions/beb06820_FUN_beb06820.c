
/* ==== FUN_beb06820 @ beb06820 ==== 
 * signature: int __stdcall FUN_beb06820(int param_1)
 * body: beb06820-beb06855
 */

int FUN_beb06820(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  iVar2 = FUN_beb07480();
  bVar4 = false;
  piVar1 = *(int **)(param_1 + 0x28);
  while ((piVar1 != (int *)0x0 && (!bVar4))) {
    bVar4 = *piVar1 == iVar2;
    if (bVar4) {
      iVar3 = piVar1[1];
    }
    piVar1 = (int *)piVar1[2];
  }
  return iVar3;
}


