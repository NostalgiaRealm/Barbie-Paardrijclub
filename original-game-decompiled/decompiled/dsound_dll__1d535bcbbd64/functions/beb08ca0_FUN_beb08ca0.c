
/* ==== FUN_beb08ca0 @ beb08ca0 ==== 
 * signature: undefined __fastcall FUN_beb08ca0(int * param_1)
 * body: beb08ca0-beb08d0d
 */

void __fastcall FUN_beb08ca0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  
  iVar2 = FUN_beb088f0(*param_1);
  piVar3 = (int *)0x0;
  if (iVar2 == 0) {
    pHVar4 = (HWND)FUN_beb088e0(*param_1);
    piVar3 = FUN_beb08c20(pHVar4);
  }
  if (piVar3 == (int *)0x0) {
LAB_beb08cd4:
    if (param_1[2] != 0) {
LAB_beb08ce2:
      bVar1 = false;
      goto LAB_beb08ce4;
    }
  }
  else if (param_1[2] != 1) {
    if (piVar3 == (int *)0x0) goto LAB_beb08cd4;
    goto LAB_beb08ce2;
  }
  bVar1 = true;
LAB_beb08ce4:
  if ((bVar1) || ((int *)param_1[3] != piVar3)) {
    param_1[3] = (int)piVar3;
    param_1[2] = (uint)(piVar3 == (int *)0x0);
    FUN_beb08db0((int *)param_1[1]);
  }
  return;
}


