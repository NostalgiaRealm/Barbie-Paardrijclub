
/* ==== FUN_2bf70126 @ 2bf70126 ==== 
 * signature: int __fastcall FUN_2bf70126(int param_1)
 * body: 2bf70126-2bf70138
 */

int __fastcall FUN_2bf70126(int param_1)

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


