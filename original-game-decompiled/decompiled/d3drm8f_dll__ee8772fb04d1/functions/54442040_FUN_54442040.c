
/* ==== FUN_54442040 @ 54442040 ==== 
 * signature: undefined __fastcall FUN_54442040(int param_1)
 * body: 54442040-544420e7
 */

void __fastcall FUN_54442040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_54442310(param_1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  }
  **(undefined4 **)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  iVar2 = 0;
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    if (0 < *(int *)(param_1 + 0x88)) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + iVar3);
        if (iVar1 != 0) {
          FUN_544427a0(iVar1);
        }
        iVar3 = iVar3 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x88));
    }
    FUN_54453ba0(*(LPVOID *)(param_1 + 0x8c));
  }
  if (*(LPVOID *)(param_1 + 0x70) != (LPVOID)0x0) {
    FUN_54453ba0(*(LPVOID *)(param_1 + 0x70));
  }
  return;
}


