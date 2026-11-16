
/* ==== FUN_70002130 @ 70002130 ==== 
 * signature: undefined4 __stdcall FUN_70002130(int param_1)
 * body: 70002130-7000222d
 */

undefined4 FUN_70002130(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(uint *)(param_1 + 0x14) & 1) != 0) {
    return 0x800700aa;
  }
  if (*(int *)(param_1 + 0xb0) == 0) {
    FUN_70007990((LONG *)(param_1 + 0xa4));
    FUN_70007990((LONG *)(param_1 + 0x10));
    *(LONG *)(param_1 + 0x10) = (LONG)FUN_70006ff4;
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x2c));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x5c));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x60));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x70));
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x80));
    if (*(HANDLE *)(param_1 + 0x20) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x20));
    }
    puVar2 = (undefined4 *)(param_1 + 0x18);
    for (iVar1 = 0x22; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0x3ff;
    *(code **)(param_1 + 0x28) = FUN_70003990;
    *(undefined4 *)(param_1 + 0x78) = 0x8007000c;
    *(undefined4 *)(param_1 + 0xb8) = 10000;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0xc0) = 0xff00;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff7;
    return 0;
  }
  return 0x80040204;
}


