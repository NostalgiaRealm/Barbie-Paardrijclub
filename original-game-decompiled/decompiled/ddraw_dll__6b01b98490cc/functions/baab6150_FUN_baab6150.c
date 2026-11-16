
/* ==== FUN_baab6150 @ baab6150 ==== 
 * signature: int __cdecl FUN_baab6150(int param_1)
 * body: baab6150-baab6194
 */

int __cdecl FUN_baab6150(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = (*(undefined4 **)(iVar1 + 0xc))[1];
    if ((*(uint *)(iVar3 + 0x1c) & 2) != 0) {
      iVar2 = FUN_baab5f40(*(undefined4 **)(iVar1 + 0xc));
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar3 = FUN_baab6150(iVar3);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


