
/* ==== FUN_70060790 @ 70060790 ==== 
 * signature: undefined __cdecl FUN_70060790(int param_1, int * param_2, int * param_3)
 * body: 70060790-70060828
 */

void __cdecl FUN_70060790(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0x28;
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar3 = 0x78;
    if (*(short **)(iVar1 + 0x30) != (short *)0x0) {
      iVar4 = FUN_700448b0(*(short **)(iVar1 + 0x30));
    }
    if (*(short **)(iVar1 + 0x34) != (short *)0x0) {
      iVar1 = FUN_700448b0(*(short **)(iVar1 + 0x34));
      iVar4 = iVar4 + iVar1;
    }
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 0x10;
    if (*(short **)(iVar1 + 8) != (short *)0x0) {
      iVar2 = FUN_700448b0(*(short **)(iVar1 + 8));
      iVar4 = iVar4 + iVar2;
    }
    if (*(short **)(iVar1 + 0xc) != (short *)0x0) {
      iVar1 = FUN_700448b0(*(short **)(iVar1 + 0xc));
      iVar4 = iVar4 + iVar1;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar3 = iVar3 + *(int *)(param_1 + 0x24);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 + iVar3 + 8;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3 + 8 + iVar4 * 2;
  }
  return;
}


