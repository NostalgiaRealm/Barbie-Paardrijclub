
/* ==== FUN_00418319 @ 00418319 ==== 
 * signature: undefined __register FUN_00418319(int param_1, int param_2, int param_3)
 * body: 00418319-0041831b
 */

void FUN_00418319(int param_1,int param_2,int param_3)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(HWND *)(param_1 + 0xc0) != (HWND)0x0) {
    BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0xc0));
    if (BVar2 != 0) {
      bVar1 = true;
      goto LAB_00418346;
    }
  }
  bVar1 = false;
LAB_00418346:
  if (bVar1) {
    ScrollWindow(*(HWND *)(param_1 + 0xc0),param_2,param_3,(RECT *)0x0,(RECT *)0x0);
  }
  iVar3 = FUN_00416720(param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_004166f0(param_1,iVar6);
      uVar5 = FUN_00402c24(piVar4,0x4135e4);
      if (((char)uVar5 == '\0') || (piVar4[0x30] == 0)) {
        piVar4[9] = piVar4[9] + param_2;
        piVar4[10] = piVar4[10] + param_3;
      }
      else if (!bVar1) {
        SetWindowPos((HWND)piVar4[0x30],(HWND)0x0,piVar4[9] + param_2,piVar4[10] + param_3,
                     piVar4[0xb],piVar4[0xc],0x14);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0041651c(param_1);
  return;
}


