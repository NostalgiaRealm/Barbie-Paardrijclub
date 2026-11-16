
/* ==== TForm.message_83 @ 00422ae8 ==== 
 * signature: undefined __register TForm.message_83(int param_1, DWORD param_2)
 * body: 00422ae8-00422b6f
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_83
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_83 */

void TForm_message_83(int param_1,DWORD param_2)

{
  int iVar1;
  HANDLE pvVar2;
  ULONG_PTR UVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  if (*(int *)(iVar1 + 4) == 1) {
    for (pvVar2 = FUN_00413bc8(*(HWND *)(iVar1 + 0xc),iVar1,param_2);
        (pvVar2 != (HANDLE)0x0 && (*(int *)((int)pvVar2 + 0xd0) == 0));
        pvVar2 = *(HANDLE *)((int)pvVar2 + 0x20)) {
    }
    if (pvVar2 == (HANDLE)0x0) {
      return;
    }
    UVar3 = *(ULONG_PTR *)((int)pvVar2 + 0xd0);
  }
  else {
    UVar3 = FUN_00422aa8(*(int *)(param_1 + 0x124));
    if (UVar3 == 0) {
      UVar3 = FUN_00422aa8(*(int *)(param_1 + 0x50));
    }
  }
  if ((*(byte *)(param_1 + 0x110) & 8) == 0) {
    FUN_00424cac(DAT_0047e624,UVar3);
  }
  else {
    FUN_00424cb8(DAT_0047e624,8,UVar3);
  }
  return;
}


