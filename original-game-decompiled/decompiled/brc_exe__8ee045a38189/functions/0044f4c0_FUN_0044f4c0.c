
/* ==== FUN_0044f4c0 @ 0044f4c0 ==== 
 * signature: undefined __fastcall FUN_0044f4c0(int * param_1)
 * body: 0044f4c0-0044f534
 */

void __fastcall FUN_0044f4c0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  uVar1 = param_1[10];
  if ((uVar1 & 8) != 0) goto LAB_0044f51a;
  param_1[10] = uVar1 | 8;
  piVar2 = *(int **)(DAT_0080a36c + 0xec);
  if (piVar2 != (int *)0x0) {
    if ((uVar1 & 1) == 0) {
LAB_0044f4f6:
      uVar5 = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x24))();
      if (iVar3 == 0) goto LAB_0044f4f6;
      uVar5 = 1;
    }
    puVar4 = (undefined1 *)param_1[3];
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_008098d4;
    }
    (**(code **)(*piVar2 + 0x80))(puVar4,uVar5);
  }
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
LAB_0044f51a:
  if (param_1[7] != 0) {
    _AIL_quick_halt_4(param_1[7]);
  }
  param_1[10] = param_1[10] & 0xfffffffeU | 2;
  return;
}


