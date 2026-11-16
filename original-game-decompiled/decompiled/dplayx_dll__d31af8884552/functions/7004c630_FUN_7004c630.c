
/* ==== FUN_7004c630 @ 7004c630 ==== 
 * signature: undefined4 __cdecl FUN_7004c630(int param_1)
 * body: 7004c630-7004c665
 */

undefined4 __cdecl FUN_7004c630(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x2c);
  iVar2 = FUN_70057b90((iVar1 * 3 + 0x30) * 4);
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  *(int *)(param_1 + 0x2c) = iVar1 + 0x10;
  return 0;
}


