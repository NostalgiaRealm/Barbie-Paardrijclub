
/* ==== FUN_00474d70 @ 00474d70 ==== 
 * signature: undefined __fastcall FUN_00474d70(int param_1)
 * body: 00474d70-00474e0a
 */

void __fastcall FUN_00474d70(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  iVar3 = *(int *)(param_1 + 0x80) + -4 +
          (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) * 4;
  puVar1 = *(undefined4 **)(param_1 + 0x84);
  puVar2 = (undefined4 *)(iVar3 + 4);
  if (puVar2 != puVar1) {
    iVar3 = iVar3 - (int)puVar2;
    do {
      *(undefined4 *)((int)puVar2 + iVar3) = *puVar2;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar1);
  }
  iVar3 = *(int *)(param_1 + 0x84) + -4;
  *(int *)(param_1 + 0x84) = iVar3;
  if ((iVar3 - *(int *)(param_1 + 0x80) & 0xfffffffcU) == 0) {
    FUN_00475190(param_1);
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xfffe;
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x80) + -4 +
              (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) * 4) == 2) {
    FUN_00475190(param_1);
    FUN_004751c0(param_1);
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xfffe;
  }
  return;
}


