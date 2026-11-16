
/* ==== FUN_7004a8d0 @ 7004a8d0 ==== 
 * signature: uint __cdecl FUN_7004a8d0(int param_1, int param_2)
 * body: 7004a8d0-7004a91b
 */

uint __cdecl FUN_7004a8d0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = false;
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x14);
  while ((iVar3 != 0 && (!bVar1))) {
    if (iVar3 == param_2) {
      bVar1 = true;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x48);
      }
      else {
        *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
      }
    }
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar3 + 0x48);
  }
  return -(uint)!bVar1 & 0x8000ffff;
}


