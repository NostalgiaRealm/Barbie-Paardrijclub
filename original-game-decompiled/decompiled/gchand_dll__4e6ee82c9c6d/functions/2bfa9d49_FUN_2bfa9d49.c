
/* ==== FUN_2bfa9d49 @ 2bfa9d49 ==== 
 * signature: int __fastcall FUN_2bfa9d49(int param_1)
 * body: 2bfa9d49-2bfa9d5b
 */

int __fastcall FUN_2bfa9d49(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3c) + 0x20000;
  }
  return iVar1;
}


