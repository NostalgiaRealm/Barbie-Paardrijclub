
/* ==== FUN_004adf10 @ 004adf10 ==== 
 * signature: undefined __fastcall FUN_004adf10(int param_1)
 * body: 004adf10-004adff3
 */

void __fastcall FUN_004adf10(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  longlong lVar5;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    DVar4 = 0x2017;
    if (*(short *)(**(int **)(param_1 + 0x10) + 0xc) != 0) {
      DVar4 = 0x201f;
    }
    BVar2 = PlaySoundA(*(LPCSTR *)(*(int *)(*(int *)(**(int **)(param_1 + 0x10) + 8) + 0x24) + 8),
                       (HMODULE)0x0,DVar4);
    if (BVar2 != 0) {
      piVar1 = *(int **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*piVar1 + 8);
      *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(*piVar1 + 0xc);
      *(int *)(*(int *)(*piVar1 + 8) + 0x28) = *(int *)(*(int *)(*piVar1 + 8) + 0x28) + -1;
      piVar1 = (int *)**(undefined4 **)(param_1 + 0x10);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = (int)DAT_008614dc;
      DAT_008614dc = piVar1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      lVar5 = __ftol();
      *(int *)(param_1 + 0x1c) = (int)lVar5;
      if (*(short *)(param_1 + 0x2c) == 0) {
        if (*(short *)(param_1 + 0x2e) == 0) {
          DVar4 = GetTickCount();
          iVar3 = DVar4 + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
        }
        else {
          iVar3 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar3;
        *(undefined2 *)(param_1 + 0x2c) = 1;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      DVar4 = GetTickCount();
      *(DWORD *)(param_1 + 0x20) = DVar4;
      *(undefined2 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}


