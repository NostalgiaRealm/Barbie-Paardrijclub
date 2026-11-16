
/* ==== FUN_7000b1a0 @ 7000b1a0 ==== 
 * signature: int __stdcall FUN_7000b1a0(int param_1, int param_2)
 * body: 7000b1a0-7000b1d9
 */

int FUN_7000b1a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x80) = iVar1;
  if ((iVar1 != -1) &&
     (iVar1 = FUN_7000ac30(param_1,*(undefined4 *)(param_2 + 4),1,param_1 + 0x80,param_1 + 0x80),
     iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}


