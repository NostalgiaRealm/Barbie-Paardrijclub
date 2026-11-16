
/* ==== FUN_1028_1e22 @ 1028:1e22 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e22(void)
 * body: 1028:1e22-1028:1e76
 */

void __stdcall16far FUN_1028_1e22(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(long *)(iVar1 + 0x24) != 0) {
    local_6 = (code *)*(undefined4 *)(iVar1 + 0x24);
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xef;
    (*(code *)local_6)();
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x10;
  }
  return;
}


