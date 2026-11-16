
/* ==== FUN_5001eda0 @ 5001eda0 ==== 
 * signature: undefined __cdecl FUN_5001eda0(int * param_1)
 * body: 5001eda0-5001edbe
 */

void __cdecl FUN_5001eda0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    FUN_50020da0(iVar2);
    iVar2 = iVar1;
  }
  return;
}


