
/* ==== FUN_004c52ca @ 004c52ca ==== 
 * signature: int __fastcall FUN_004c52ca(int param_1)
 * body: 004c52ca-004c52cf
 */

int __fastcall FUN_004c52ca(int param_1)

{
  int iVar1;
  
  iVar1 = 0x48;
  if (*(int *)(*(int *)(param_1 + 0x24) + 8) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xc) + 0x48;
  }
  return iVar1;
}


