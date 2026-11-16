
/* ==== FUN_004c557d @ 004c557d ==== 
 * signature: undefined __thiscall FUN_004c557d(void * this, void * param_1)
 * body: 004c557d-004c557f
 */

void __thiscall FUN_004c557d(void *this,void *param_1)

{
  void *this_00;
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 uStack_20;
  int aiStack_1c [2];
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  this_00 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ef2d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004601c0(param_1,(undefined2 *)((int)this + 0x1a));
  FUN_004601c0(this_00,(undefined2 *)((int)this + 0x1c));
  FUN_004601c0(this_00,(undefined2 *)((int)this + 0x1e));
  FUN_004602a0(this_00,(uint *)((int)this + 0x30));
  FUN_004602f0(this_00,(undefined4 *)((int)this + 0x38));
  piVar1 = FUN_004602f0(this_00,(undefined4 *)((int)this + 0x3c));
  uStack_20 = CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)((int)this + 0x34));
  FUN_004601c0(this_00,(undefined2 *)&uStack_20);
  FUN_00460200(this_00,(ushort *)((int)this + 0x18));
  sVar3 = 0;
  if (*(ushort *)((int)this + 0x18) != 0) {
    iVar2 = 0;
    do {
      FUN_004602a0(this_00,(uint *)((int)this + iVar2 * 4 + 8));
      FUN_004602f0(this_00,(undefined4 *)((int)this + iVar2 * 8 + 0x40));
      FUN_004602f0(this_00,(undefined4 *)((int)this + iVar2 * 8 + 0x44));
      sVar3 = sVar3 + 1;
      iVar2 = (int)sVar3;
    } while (iVar2 < (int)(uint)*(ushort *)((int)this + 0x18));
  }
  FUN_004602f0(this_00,(undefined4 *)((int)this + 0x20));
  FUN_004602f0(this_00,(undefined4 *)((int)this + 0x24));
  FUN_004602f0(this_00,(undefined4 *)((int)this + 0x28));
  if ((DAT_00861524 == 0) || (param_1 = (void *)0x1, *(int *)((int)this + 4) == 0)) {
    param_1 = (void *)0x0;
  }
  FUN_004601c0(this_00,(undefined2 *)&param_1);
  if ((short)param_1 != 0) {
    FUN_004813c0(aiStack_1c,DAT_0086152c);
    uStack_14 = *(undefined4 *)((int)this + 4);
    uStack_4 = 0;
    FUN_00460340(this_00,aiStack_1c);
    uStack_4 = 0xffffffff;
    FUN_00477cb0(aiStack_1c);
  }
  ExceptionList = pvStack_c;
  return;
}


