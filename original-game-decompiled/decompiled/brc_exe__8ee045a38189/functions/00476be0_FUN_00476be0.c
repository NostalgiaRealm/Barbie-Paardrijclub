
/* ==== FUN_00476be0 @ 00476be0 ==== 
 * signature: int __fastcall FUN_00476be0(int param_1)
 * body: 00476be0-00476bfc
 */

int __fastcall FUN_00476be0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x946c;
  if (*(int *)(*(int *)(param_1 + 0x9440) + 8) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x9440) + 0xc) * 4 + 0x946c;
  }
  return iVar1;
}


