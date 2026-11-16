
/* ==== FUN_52221bf0 @ 52221bf0 ==== 
 * signature: undefined __cdecl FUN_52221bf0(int param_1)
 * body: 52221bf0-52221cb5
 */

void __cdecl FUN_52221bf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b4);
  while (iVar1 != 0) {
    FUN_52222250(param_1,*(int *)(param_1 + 0x1b4));
    iVar1 = *(int *)(param_1 + 0x1b4);
  }
  iVar1 = *(int *)(param_1 + 0x1b8);
  while (iVar1 != 0) {
    FUN_52222290(param_1,*(int **)(param_1 + 0x1b8));
    iVar1 = *(int *)(param_1 + 0x1b8);
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    RLDDIDestroyPixmap(*(int *)(param_1 + 0xdc));
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    if (iVar1 != 0) {
      (*RLDDIFree)(iVar1);
    }
    (*RLDDIFree)(*(undefined4 *)(param_1 + 0x94));
  }
  if (*(int *)(param_1 + 0x19c) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0x19c));
  }
  FreeAligned(*(int *)(param_1 + 0x11c));
  FreeAligned(*(int *)(param_1 + 0x128));
  (*(code *)**(undefined4 **)(param_1 + 0x20))(param_1);
  (*RLDDIFree)(param_1);
  return;
}


