
/* ==== FUN_004174e0 @ 004174e0 ==== 
 * signature: int __fastcall FUN_004174e0(int param_1)
 * body: 004174e0-004174f2
 */

int __fastcall FUN_004174e0(int param_1)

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


