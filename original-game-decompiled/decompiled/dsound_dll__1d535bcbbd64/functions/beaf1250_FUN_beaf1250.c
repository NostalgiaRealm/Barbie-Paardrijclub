
/* ==== FUN_beaf1250 @ beaf1250 ==== 
 * signature: undefined4 __thiscall FUN_beaf1250(void * this, int param_1)
 * body: beaf1250-beaf12de
 */

undefined4 __thiscall FUN_beaf1250(void *this,int param_1)

{
  LPVOID pvVar1;
  void *this_00;
  int iVar2;
  SIZE_T SVar3;
  
  this_00 = (void *)FUN_beaf1000(0x80);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  else {
    iVar2 = FUN_beaf2440(this_00,this);
    *(int *)((int)this + 0x34) = iVar2;
  }
  iVar2 = *(int *)((int)this + 0x34);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x18) = iVar2;
    *(int *)(iVar2 + 0x1c) = iVar2;
    SVar3 = *(int *)(param_1 + 8) << 2;
    *(SIZE_T *)((int)this + 0x14) = SVar3;
    iVar2 = FUN_beb08f20(SVar3);
    *(int *)((int)this + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(int *)((int)this + 4) = param_1;
      return 0;
    }
    pvVar1 = *(LPVOID *)((int)this + 0x34);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_beaf2460((int)pvVar1);
      FUN_beaf1010(pvVar1);
    }
    *(undefined4 *)((int)this + 0x34) = 0;
    return 0x8007000e;
  }
  return 0x8007000e;
}


