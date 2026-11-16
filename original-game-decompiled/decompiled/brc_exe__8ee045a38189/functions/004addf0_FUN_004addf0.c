
/* ==== FUN_004addf0 @ 004addf0 ==== 
 * signature: undefined __thiscall FUN_004addf0(void * this, uint * param_1, uint * param_2)
 * body: 004addf0-004ade60
 */

void __thiscall FUN_004addf0(void *this,uint *param_1,uint *param_2)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    bVar1 = true;
  }
  else {
    if ((*(short *)((int)this + 0x2c) == 0) && (*(short *)((int)this + 0x2e) == 0)) {
      DVar2 = GetTickCount();
      uVar3 = DVar2 + (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x20));
    }
    else {
      uVar3 = *(uint *)((int)this + 0x24);
    }
    *param_1 = uVar3;
    bVar1 = *(uint *)((int)this + 0x1c) < uVar3;
    *param_2 = *(uint *)((int)this + 0x1c);
  }
  if (bVar1) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}


