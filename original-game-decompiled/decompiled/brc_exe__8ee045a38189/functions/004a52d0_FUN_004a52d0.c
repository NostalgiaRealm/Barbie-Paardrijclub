
/* ==== FUN_004a52d0 @ 004a52d0 ==== 
 * signature: undefined __cdecl FUN_004a52d0(int * param_1)
 * body: 004a52d0-004a52e5
 */

void __cdecl FUN_004a52d0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)*param_1;
  while (cVar1 == ' ') {
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    cVar1 = *(char *)(iVar2 + 1);
  }
  return;
}


