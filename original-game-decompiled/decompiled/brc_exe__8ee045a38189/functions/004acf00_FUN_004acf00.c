
/* ==== FUN_004acf00 @ 004acf00 ==== 
 * signature: int __fastcall FUN_004acf00(int param_1)
 * body: 004acf00-004acf1b
 */

int __fastcall FUN_004acf00(int param_1)

{
  int iVar1;
  
  iVar1 = 0x34;
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = 0x44;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}


