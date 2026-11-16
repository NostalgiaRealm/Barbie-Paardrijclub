
/* ==== FUN_0046d6e0 @ 0046d6e0 ==== 
 * signature: undefined __fastcall FUN_0046d6e0(int * param_1)
 * body: 0046d6e0-0046d70a
 */

void __fastcall FUN_0046d6e0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  for (iVar2 = *param_1; iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    FUN_0046d770(iVar2);
  }
  FUN_007dd9e0((LPVOID)*param_1);
  return;
}


