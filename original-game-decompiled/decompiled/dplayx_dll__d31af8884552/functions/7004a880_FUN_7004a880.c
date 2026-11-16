
/* ==== FUN_7004a880 @ 7004a880 ==== 
 * signature: undefined4 __cdecl FUN_7004a880(int param_1, int param_2, int param_3)
 * body: 7004a880-7004a8c7
 */

undefined4 __cdecl FUN_7004a880(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((*(uint *)(param_2 + 4) & 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    while ((iVar1 != 0 && ((*(uint *)(param_2 + 4) & 4) != 0))) {
      FUN_7004a5c0(*(int *)(param_1 + 4),*(uint *)(iVar1 + 8),*(uint *)(param_2 + 8),param_3);
      iVar1 = *(int *)(iVar1 + 0x50);
    }
  }
  return 0;
}


