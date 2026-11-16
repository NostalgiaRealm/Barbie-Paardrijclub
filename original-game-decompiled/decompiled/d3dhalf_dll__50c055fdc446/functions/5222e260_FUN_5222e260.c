
/* ==== FUN_5222e260 @ 5222e260 ==== 
 * signature: undefined4 __cdecl FUN_5222e260(int param_1, int * param_2)
 * body: 5222e260-5222e28b
 */

undefined4 __cdecl FUN_5222e260(int param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  LVar2 = InterlockedExchange((LONG *)(iVar1 + 0xc),1);
  if (LVar2 == 0) {
    *param_2 = iVar1;
    return 0;
  }
  return 0x88760168;
}


