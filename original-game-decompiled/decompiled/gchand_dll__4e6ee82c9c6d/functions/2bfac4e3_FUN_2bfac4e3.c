
/* ==== FUN_2bfac4e3 @ 2bfac4e3 ==== 
 * signature: undefined __stdcall FUN_2bfac4e3(int param_1)
 * body: 2bfac4e3-2bfac512
 */

void FUN_2bfac4e3(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bfab2a9();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bfa9579();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


