
/* ==== FUN_baaad7e0 @ baaad7e0 ==== 
 * signature: int __cdecl FUN_baaad7e0(int param_1)
 * body: baaad7e0-baaad7fd
 */

int __cdecl FUN_baaad7e0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_baad9024;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


