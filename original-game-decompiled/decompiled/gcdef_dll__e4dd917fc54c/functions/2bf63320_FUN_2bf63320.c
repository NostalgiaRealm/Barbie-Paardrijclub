
/* ==== FUN_2bf63320 @ 2bf63320 ==== 
 * signature: undefined __cdecl FUN_2bf63320(int param_1, int param_2)
 * body: 2bf63320-2bf63452
 */

void __cdecl FUN_2bf63320(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x78;
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 4 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 8 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0xc + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x10 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x14 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x18 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x1c + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x20 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x24 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x28 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x2c + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x30 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x34 + iVar2));
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x38 + iVar2));
  iVar1 = 0xc;
  FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x3c + iVar2));
  do {
    iVar2 = iVar2 + 4;
    FUN_2bf61040(*(HLOCAL *)(*(int *)(param_1 + 4) + 0x3c + iVar2));
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


