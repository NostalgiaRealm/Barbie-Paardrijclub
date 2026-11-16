
/* ==== FUN_0043f220 @ 0043f220 ==== 
 * signature: undefined __fastcall FUN_0043f220(int param_1)
 * body: 0043f220-0043f2be
 */

void __fastcall FUN_0043f220(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x798) != 0))
  {
    FUN_00446d50(*(int *)(param_1 + 0x798));
    *(undefined4 *)(param_1 + 0x798) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1b8);
  if (*(short *)(iVar1 + 0x372) == 0) {
    *(undefined2 *)(param_1 + 0x79c) = 0;
  }
  if (*(short *)(iVar1 + 0x36e) == 0) {
    *(undefined2 *)(param_1 + 0x7a0) = 0;
  }
  if (*(short *)(iVar1 + 0x370) == 0) {
    *(undefined2 *)(param_1 + 0x79e) = 0;
  }
  iVar1 = FUN_00446bf0(s_picUpClose_00806390);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
  }
  if (*(int *)(param_1 + 0x6bc) != 0) {
    *(undefined4 *)(param_1 + 0x6bc) = 0;
  }
  return;
}


