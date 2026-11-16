
/* ==== FUN_58889570 @ 58889570 ==== 
 * signature: int __stdcall FUN_58889570(uint param_1)
 * body: 58889570-58889665
 */

int FUN_58889570(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  iVar5 = 4;
  iVar2 = FUN_58885160(param_1);
  if (iVar2 == 0) {
    iVar5 = FUN_58884fe0();
    return iVar5;
  }
  if (*(int *)(iVar2 + 4) != 0) {
    return 4;
  }
  if (*(int *)(iVar2 + 8) != 1) {
    FUN_58881240(iVar2);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x10);
  if (puVar1 == (undefined4 *)0x0) goto LAB_58889636;
  if (*(int *)(iVar2 + 8) == 1) {
    if (*(int *)(iVar2 + 0x14) == 2) {
      FUN_58885870((HANDLE)puVar1[1],&DAT_588980fc);
    }
    iVar3 = FUN_5888aff0(iVar2);
    if (iVar3 != 0) {
      iVar5 = iVar3;
    }
    BVar4 = CloseHandle(*(HANDLE *)(*(int *)(iVar2 + 0x10) + 4));
    if (BVar4 != 0) {
LAB_58889613:
      iVar5 = 0;
    }
  }
  else if (((int *)*puVar1 != (int *)0x0) && (iVar3 = FUN_5888c5d0((int *)*puVar1), iVar3 == 0))
  goto LAB_58889613;
  FUN_58885ab0(*(int *)(*(int *)(iVar2 + 0x10) + 8));
  FUN_58885ab0(*(int *)(*(int *)(iVar2 + 0x10) + 0xc));
  FUN_58885ab0(*(int *)(iVar2 + 0x10));
LAB_58889636:
  FUN_58885180(param_1);
  FUN_58883740(*(int *)(iVar2 + 0x24));
  FUN_58889270(*(int **)(iVar2 + 0x28));
  FUN_58885ab0(iVar2);
  return iVar5;
}


