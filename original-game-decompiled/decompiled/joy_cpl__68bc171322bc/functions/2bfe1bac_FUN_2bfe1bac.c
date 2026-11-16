
/* ==== FUN_2bfe1bac @ 2bfe1bac ==== 
 * signature: undefined __stdcall FUN_2bfe1bac(int param_1)
 * body: 2bfe1bac-2bfe1bdb
 */

void FUN_2bfe1bac(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bfe0d01();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bfdf08c();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


