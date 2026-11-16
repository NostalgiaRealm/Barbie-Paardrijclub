
/* ==== FUN_5222eda0 @ 5222eda0 ==== 
 * signature: undefined4 __cdecl FUN_5222eda0(int param_1, int * param_2)
 * body: 5222eda0-5222edcb
 */

undefined4 __cdecl FUN_5222eda0(int param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = *(int *)(param_1 + 0x84);
  LVar2 = InterlockedExchange((LONG *)(iVar1 + 0xc),1);
  if (LVar2 == 0) {
    *param_2 = iVar1;
    return 0;
  }
  return 0x88760168;
}


