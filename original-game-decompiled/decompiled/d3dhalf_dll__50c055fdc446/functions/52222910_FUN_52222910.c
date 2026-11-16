
/* ==== FUN_52222910 @ 52222910 ==== 
 * signature: undefined4 __stdcall FUN_52222910(int param_1, int param_2)
 * body: 52222910-522229f9
 */

undefined4 FUN_52222910(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0x887602dc;
    return 1;
  }
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x48) = 0;
  if ((undefined4 *)puVar1[0x4e] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222aa0((int)puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  if ((undefined4 *)puVar1[0x4f] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222b20((int)puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  if ((undefined4 *)puVar1[0x4d] == *(undefined4 **)(param_2 + 4)) {
    uVar3 = FUN_52222a00(puVar1,*(undefined4 **)(param_2 + 4));
    *(undefined4 *)(param_2 + 0x48) = uVar3;
  }
  return 1;
}


