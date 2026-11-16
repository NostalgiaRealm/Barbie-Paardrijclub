
/* ==== FUN_0041a710 @ 0041a710 ==== 
 * signature: undefined4 __thiscall FUN_0041a710(void * this, undefined4 param_1, short param_2)
 * body: 0041a710-0041a7e7
 */

undefined4 __thiscall FUN_0041a710(void *this,undefined4 param_1,short param_2)

{
  int iVar1;
  undefined2 extraout_var;
  uint uVar2;
  
  uVar2 = 0xfe000;
  *(undefined4 *)((int)this + 0xe4) = param_1;
  if (param_2 != 0) {
    uVar2 = 0xfe200;
  }
  iVar1 = *(int *)((int)this + 0xf0);
  if ((iVar1 != 0) && (uVar2 = uVar2 | 0x80, iVar1 != 0)) {
    _SmackFrameRate_4(iVar1);
  }
  iVar1 = _SmackOpen_12(*(undefined4 *)((int)this + 0xe4),uVar2,0xffffffff);
  *(int *)((int)this + 0xdc) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined2 *)((int)this + 0xe8) = 1;
  (**(code **)(*DAT_00809ee4 + 0x48))(0);
  (**(code **)(*DAT_00809ee4 + 100))
            ((int *)((int)this + 0x100),(short *)((int)this + 0x104),(short *)((int)this + 0x106),
             &param_1,&stack0x00000000);
  iVar1 = *(int *)((int)this + 0x100);
  if (iVar1 != 0) {
    _SmackToBuffer_28(*(undefined4 *)((int)this + 0xdc),0,0,(int)*(short *)((int)this + 0x104),
                      (int)*(short *)((int)this + 0x106),iVar1,0);
  }
  (**(code **)(*DAT_00809ee4 + 0x4c))();
  return CONCAT22(extraout_var,1);
}


