
/* ==== FUN_baaa1100 @ baaa1100 ==== 
 * signature: int __cdecl FUN_baaa1100(int param_1)
 * body: baaa1100-baaa1134
 */

int __cdecl FUN_baaa1100(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 0x20) & 0x400000) != 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(int *)(iVar1 + 0xc);
}


