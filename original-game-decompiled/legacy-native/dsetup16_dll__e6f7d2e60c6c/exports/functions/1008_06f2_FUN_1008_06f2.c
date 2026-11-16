
/* ==== FUN_1008_06f2 @ 1008:06f2 ==== 
 * signature: undefined __cdecl16far FUN_1008_06f2(void)
 * body: 1008:06f2-1008:073f
 */

bool __cdecl16far FUN_1008_06f2(char *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  for (iVar2 = 0; (iVar1 != 0 && (*(char *)(iVar2 % 3) == *param_1)); iVar2 = iVar2 + 1) {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  }
  return iVar1 != 0;
}


