
/* ==== FUN_50013fd0 @ 50013fd0 ==== 
 * signature: undefined __cdecl FUN_50013fd0(int param_1)
 * body: 50013fd0-50014001
 */

void __cdecl FUN_50013fd0(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 10) == 0)) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (0 < iVar1) {
      *(int *)(param_1 + 0xc) = iVar1 + -1;
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x10) == 0)) {
      FUN_50014010(param_1);
    }
  }
  return;
}


