
/* ==== FUN_00428332 @ 00428332 ==== 
 * signature: int __fastcall FUN_00428332(int param_1)
 * body: 00428332-00428347
 */

int __fastcall FUN_00428332(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x8c) + 0x20000;
  }
  return iVar1;
}


