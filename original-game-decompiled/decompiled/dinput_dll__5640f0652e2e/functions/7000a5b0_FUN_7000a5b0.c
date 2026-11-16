
/* ==== FUN_7000a5b0 @ 7000a5b0 ==== 
 * signature: int __stdcall FUN_7000a5b0(int param_1)
 * body: 7000a5b0-7000a5cf
 */

int FUN_7000a5b0(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    iVar1 = FUN_70002010(*(int *)(param_1 + 4));
    return iVar1;
  }
  return -0x7ff8ffeb;
}


