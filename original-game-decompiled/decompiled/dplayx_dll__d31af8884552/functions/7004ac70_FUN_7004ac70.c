
/* ==== FUN_7004ac70 @ 7004ac70 ==== 
 * signature: undefined4 __cdecl FUN_7004ac70(int param_1, int param_2, int param_3)
 * body: 7004ac70-7004acb7
 */

undefined4 __cdecl FUN_7004ac70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((*(uint *)(param_2 + 4) & 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    while ((iVar1 != 0 && ((*(uint *)(param_2 + 4) & 4) != 0))) {
      FUN_7004a1f0(*(int *)(param_1 + 4),*(uint *)(iVar1 + 8),*(uint *)(param_2 + 8),param_3);
      iVar1 = *(int *)(iVar1 + 0x50);
    }
  }
  return 0;
}


