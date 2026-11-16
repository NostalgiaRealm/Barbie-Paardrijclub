
/* ==== FUN_70052660 @ 70052660 ==== 
 * signature: undefined4 __cdecl FUN_70052660(int param_1, int param_2)
 * body: 70052660-7005269b
 */

undefined4 __cdecl FUN_70052660(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 100) == 0) {
    return 0x80004005;
  }
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
    if (*(int *)(iVar1 + 0x34) == param_2) {
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 100) + 8);
    }
  }
  return 0;
}


