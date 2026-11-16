
/* ==== FUN_0047c470 @ 0047c470 ==== 
 * signature: undefined __thiscall FUN_0047c470(void * this, int param_1, short * param_2)
 * body: 0047c470-0047c58b
 */

void __thiscall FUN_0047c470(void *this,int param_1,short *param_2)

{
  HWND hWnd;
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  
  bVar1 = false;
  switch(param_1) {
  case -0x1f7:
  case -500:
    bVar1 = true;
    iVar4 = (**(code **)(*(int *)((int)this + 0x14) + 0x5c))();
    hWnd = *(HWND *)(iVar4 + 0x10);
    if (hWnd != (HWND)0x0) {
      if (param_1 == -500) {
        piVar5 = FUN_0046c780();
        sVar3 = (**(code **)(*piVar5 + 0x24))();
        piVar5 = FUN_0046c780();
        sVar2 = (**(code **)(*piVar5 + 0x28))();
      }
      else {
        sVar3 = *param_2;
        sVar2 = param_2[1];
      }
      SetWindowPos(hWnd,(HWND)0x0,0,0,(int)sVar3,(int)sVar2,6);
      if (*(int **)((int)this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x24))();
      }
      if ((*(int **)((int)this + 0x5c) != (int *)0x0) &&
         (sVar3 = (**(code **)(**(int **)((int)this + 0x5c) + 0x2c))(), sVar3 != 0)) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x40))();
      }
    }
    break;
  case -0x1f6:
    bVar1 = true;
    if ((*(int **)((int)this + 0x5c) != (int *)0x0) &&
       (sVar3 = (**(code **)(**(int **)((int)this + 0x5c) + 0x2c))(), sVar3 != 0)) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0x4c))();
    }
    break;
  case -0x1f5:
    if ((*(int **)((int)this + 0x5c) != (int *)0x0) &&
       (sVar3 = (**(code **)(**(int **)((int)this + 0x5c) + 0x2c))(), sVar3 != 0)) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0x48))();
    }
    break;
  default:
    FUN_0046fb70(this,param_1,param_2);
  }
  if (bVar1) {
    piVar5 = FUN_0046c780();
    sVar3 = (**(code **)(*piVar5 + 0x2c))();
    FUN_0046f480((void *)((int)this + 0x14),sVar3);
  }
  return;
}


