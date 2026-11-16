
/* ==== FUN_2bf75dab @ 2bf75dab ==== 
 * signature: undefined __stdcall FUN_2bf75dab(int param_1)
 * body: 2bf75dab-2bf75dda
 */

void FUN_2bf75dab(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_2bf74b55();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_2bf732e8();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


