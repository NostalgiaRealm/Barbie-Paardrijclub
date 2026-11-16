
/* ==== FUN_2bfdbc65 @ 2bfdbc65 ==== 
 * signature: int __fastcall FUN_2bfdbc65(int param_1)
 * body: 2bfdbc65-2bfdbc77
 */

int __fastcall FUN_2bfdbc65(int param_1)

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


