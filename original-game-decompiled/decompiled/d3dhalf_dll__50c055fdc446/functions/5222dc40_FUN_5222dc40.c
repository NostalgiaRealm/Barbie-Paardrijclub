
/* ==== FUN_5222dc40 @ 5222dc40 ==== 
 * signature: int __cdecl FUN_5222dc40(int param_1)
 * body: 5222dc40-5222dc6d
 */

int __cdecl FUN_5222dc40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = DDInternalUnlock(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
  }
  return iVar1;
}


