
/* ==== FUN_588862e0 @ 588862e0 ==== 
 * signature: undefined __cdecl FUN_588862e0(int param_1, int param_2)
 * body: 588862e0-58886327
 */

void __cdecl FUN_588862e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_58885a40((int *)(param_1 + 0x48),*(int *)(param_1 + 0x40) * 4 + 4);
    if (iVar1 == 0) {
      *(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4) = param_2;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      *(int *)(param_2 + 0x3c) = param_1;
      FUN_58886370(param_2);
    }
  }
  return;
}


