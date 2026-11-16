
/* ==== FUN_0044bee0 @ 0044bee0 ==== 
 * signature: undefined __thiscall FUN_0044bee0(void * this, int * param_1)
 * body: 0044bee0-0044c05d
 */

void __thiscall FUN_0044bee0(void *this,int *param_1)

{
  uint uVar1;
  HWND hWnd;
  int *piVar2;
  int iVar3;
  HDC hdc;
  HPALETTE hPal;
  BOOL bForceBkgd;
  
  uVar1 = param_1[1];
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if ((*(short *)((int)this + 0x14) == 0) && (DAT_008253a0 == *param_1)) {
        FUN_0044b320((int)this);
        if (param_1[2] == 0) {
          *(undefined4 *)((int)this + 0x44) = 0;
          DAT_0080a300 = 1;
          piVar2 = *(int **)((int)this + 0xec);
          if ((piVar2 != (int *)0x0) && (piVar2[0x12] == 0)) {
            (**(code **)(*piVar2 + 0x2c))(1);
          }
          FUN_0044c660(this);
          iVar3 = ShowCursor(1);
          if (iVar3 < 0) {
            do {
              iVar3 = ShowCursor(1);
            } while (iVar3 < 0);
            return;
          }
        }
        else {
          piVar2 = FUN_0046c780();
          iVar3 = (**(code **)(*piVar2 + 0x3c))();
          if (iVar3 != 0) {
            piVar2 = FUN_0046c780();
            *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(piVar2[5] + 0xc);
          }
          DAT_0080a300 = 0;
          piVar2 = *(int **)((int)this + 0xec);
          if ((piVar2 != (int *)0x0) && (piVar2[0x12] != 0)) {
            (**(code **)(*piVar2 + 0x2c))(0);
          }
          FUN_0044c690(this);
          iVar3 = ShowCursor(0);
          if (-1 < iVar3) {
            do {
              iVar3 = ShowCursor(0);
            } while (-1 < iVar3);
            return;
          }
        }
      }
    }
    else if (uVar1 == 0x10) {
      (**(code **)(*(int *)this + 0x3c))();
      param_1[1] = 0;
      return;
    }
  }
  else if ((uVar1 == 0x30f) || ((uVar1 == 0x311 && (param_1[1] = 0, param_1[2] != *param_1)))) {
    hWnd = (HWND)*param_1;
    hdc = GetDC(hWnd);
    piVar2 = FUN_0046c780();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
    bForceBkgd = 0;
    hPal = (HPALETTE)(**(code **)(*piVar2 + 0x10))();
    SelectPalette(hdc,hPal,bForceBkgd);
    RealizePalette(hdc);
    ReleaseDC(hWnd,hdc);
    param_1[1] = 0;
  }
  return;
}


