
/* ==== FUN_52222bb0 @ 52222bb0 ==== 
 * signature: undefined4 __stdcall FUN_52222bb0(undefined4 param_1, int param_2)
 * body: 52222bb0-52222c43
 */

undefined4 FUN_52222bb0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0x887602dd;
    return 1;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(param_2 + 0x48) = 0;
  return 1;
}


