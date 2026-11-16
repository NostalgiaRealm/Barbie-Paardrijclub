
/* ==== FUN_beaf8690 @ beaf8690 ==== 
 * signature: undefined __cdecl FUN_beaf8690(int param_1)
 * body: beaf8690-beaf8768
 */

void __cdecl FUN_beaf8690(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int iVar5;
  
  FUN_beb06ad0(param_1);
  uVar4 = FUN_beb07480();
  DSoundHelp(0,FUN_beafa2e0,uVar4);
  iVar2 = DAT_beb0d000;
  iVar5 = 0;
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  while (iVar1 != 0) {
    if (iVar1 == param_1) {
      if (iVar5 == 0) {
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 8);
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 8);
        iVar1 = 0;
      }
    }
    else {
      iVar5 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(LPVOID *)(param_1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_beb084a0(*(LPVOID *)(param_1 + 0x30));
  iVar5 = *(int *)(DAT_beb0d000 + 0x40);
  if (iVar5 != 0) {
    do {
      if (((3 < *(uint *)(iVar5 + 0x20)) && (*(int *)(iVar5 + 4) == *(int *)(param_1 + 4))) &&
         (bVar3 = FUN_beb08630(*(int *)(iVar5 + 0x1c)), CONCAT31(extraout_var,bVar3) != 0)) break;
      iVar5 = *(int *)(iVar5 + 8);
    } while (iVar5 != 0);
    if (iVar5 != 0) goto LAB_beaf8759;
  }
  FUN_beaf1210(*(int **)(*(int *)(param_1 + 4) + 0x1de));
LAB_beaf8759:
  FUN_beaf85d0(*(LPVOID *)(param_1 + 4));
  return;
}


