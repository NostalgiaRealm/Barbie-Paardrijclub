
/* ==== FUN_baabb980 @ baabb980 ==== 
 * signature: int __cdecl FUN_baabb980(int param_1, int param_2, int param_3)
 * body: baabb980-baabb9ac
 */

int __cdecl FUN_baabb980(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x174);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((param_1 != iVar1) && (*(int *)(iVar1 + 4) == param_2)) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  return iVar1;
}


