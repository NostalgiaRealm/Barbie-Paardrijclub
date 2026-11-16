
/* ==== FUN_baaba970 @ baaba970 ==== 
 * signature: int __cdecl FUN_baaba970(undefined4 * param_1, int param_2)
 * body: baaba970-baaba9aa
 */

int __cdecl FUN_baaba970(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_baab61a0(param_1,1,param_2);
  if (iVar1 == 0) {
    *(uint *)(param_1[1] + 0x1c) = *(uint *)(param_1[1] + 0x1c) & 0xffbfffff;
    *(uint *)(param_1[1] + 0x1c) = *(uint *)(param_1[1] + 0x1c) | 0x40000;
    iVar1 = 0;
  }
  return iVar1;
}


