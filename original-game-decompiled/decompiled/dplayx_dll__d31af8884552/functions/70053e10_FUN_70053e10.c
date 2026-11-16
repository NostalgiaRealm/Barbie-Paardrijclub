
/* ==== FUN_70053e10 @ 70053e10 ==== 
 * signature: int __cdecl FUN_70053e10(int param_1)
 * body: 70053e10-70053e42
 */

int __cdecl FUN_70053e10(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = *(int *)(param_1 + 0x14);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (bVar2) break;
    if (((*(uint *)(iVar1 + 4) & 8) == 0) || ((*(uint *)(iVar1 + 4) & 1) != 0)) {
      iVar1 = *(int *)(iVar1 + 0x48);
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  return iVar1;
}


