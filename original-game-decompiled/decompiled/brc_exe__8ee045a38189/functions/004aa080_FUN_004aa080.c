
/* ==== FUN_004aa080 @ 004aa080 ==== 
 * signature: undefined __fastcall FUN_004aa080(int param_1)
 * body: 004aa080-004aa0ca
 */

void __fastcall FUN_004aa080(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != *(int *)(param_1 + 0x40)) {
    do {
      if (*(short *)(iVar2 + 0x1c) != 0) {
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        iVar3 = (*(short *)(iVar2 + 0x18) != 3) + 2;
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 8 + iVar3 * 4);
        *(undefined4 *)(iVar2 + 8 + iVar3 * 4) = uVar1;
      }
      iVar2 = iVar2 + 0x60;
    } while (iVar2 != *(int *)(param_1 + 0x40));
  }
  return;
}


