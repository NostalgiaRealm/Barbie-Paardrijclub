
/* ==== FUN_00425845 @ 00425845 ==== 
 * signature: uint __thiscall FUN_00425845(void * this, int * param_1)
 * body: 00425845-004258ca
 */

uint __thiscall FUN_00425845(void *this,int *param_1)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  HDWP pvVar6;
  uint uVar7;
  
  uVar3 = CWnd::GetExStyle(this);
  uVar4 = uVar3 & 0x10000000;
  uVar5 = uVar4 | *(uint *)((int)this + 100) & 0xff00;
  puVar1 = (uint *)((int)this + 0x60);
  uVar2 = *puVar1;
  if ((uVar2 & 3) != 0) {
    uVar7 = 0;
    if ((uVar2 & 1) == 0) {
      if (uVar4 == 0) {
        uVar7 = 0x40;
      }
    }
    else if (uVar4 != 0) {
      uVar7 = 0x80;
    }
    if (uVar7 == 0) {
      *puVar1 = uVar2 & 0xfffffffc;
    }
    else {
      uVar5 = uVar5 ^ 0x10000000;
      if (*param_1 != 0) {
        *puVar1 = uVar2 & 0xfffffffc;
        pvVar6 = DeferWindowPos((HDWP)*param_1,*(HWND *)((int)this + 0x1c),(HWND)0x0,0,0,0,0,
                                uVar7 | 0x17);
        *param_1 = (int)pvVar6;
      }
    }
  }
  return uVar5;
}


