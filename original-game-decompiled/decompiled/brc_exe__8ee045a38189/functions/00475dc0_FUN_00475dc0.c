
/* ==== FUN_00475dc0 @ 00475dc0 ==== 
 * signature: undefined __thiscall FUN_00475dc0(void * this, short param_1)
 * body: 00475dc0-00475e69
 */

void __thiscall FUN_00475dc0(void *this,short param_1)

{
  int iVar1;
  code *pcVar2;
  short sVar3;
  int iVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((*(short *)((int)this + 0x5a) == 0) || (DAT_008253b8 == 0)) {
    iVar1 = *(int *)this;
    sVar3 = (**(code **)(iVar1 + 0x78))();
    if (sVar3 != 0) {
      if (*(short *)((int)this + 0x62) == 0) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0x2c))(*(int **)((int)this + 0x40),0,1);
      }
      else {
        iStack_4 = (int)*(short *)((int)this + 0x58);
        iStack_8 = (int)*(short *)((int)this + 0x56);
        uStack_10 = 0;
        uStack_c = 0;
        iVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))
                          (*(int **)((int)this + 0x40),0,0,*(undefined4 *)((int)this + 0x3c),
                           &uStack_10,0x10);
      }
      if (iVar4 == -0x7789fe3e) {
        FUN_00476180((int)this);
        return;
      }
    }
    if (param_1 != 0) {
      pcVar2 = *(code **)(iVar1 + 0x80);
      sVar3 = (*pcVar2)();
      while (sVar3 == 0) {
        sVar3 = (*pcVar2)();
      }
    }
  }
  return;
}


