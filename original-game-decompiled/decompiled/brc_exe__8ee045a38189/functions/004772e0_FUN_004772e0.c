
/* ==== FUN_004772e0 @ 004772e0 ==== 
 * signature: undefined __fastcall FUN_004772e0(int * param_1)
 * body: 004772e0-00477313
 */

void __fastcall FUN_004772e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x2510];
  if (*(int *)(iVar1 + 8) != 0) {
    if (0 < *(short *)(iVar1 + 0xc)) {
      iVar2 = 0;
      iVar3 = (int)*(short *)(iVar1 + 0xc);
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
        *(undefined1 *)(*(int *)(iVar1 + 8) + -1 + iVar2) = 0;
      } while (iVar3 != 0);
    }
    (**(code **)(*param_1 + 0x50))();
  }
  return;
}


