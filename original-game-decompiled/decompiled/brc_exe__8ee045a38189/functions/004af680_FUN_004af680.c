
/* ==== FUN_004af680 @ 004af680 ==== 
 * signature: undefined __thiscall FUN_004af680(void * this, int * param_1, short param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004af680-004af735
 */

void __thiscall
FUN_004af680(void *this,int *param_1,short param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  FUN_004c5a10(this,param_1,param_2);
  if ((*(byte *)(param_1 + 0xe) & 2) == 0) {
    *(undefined2 *)((int)this + 0x58) = 0;
    *(undefined2 *)((int)this + 0x5a) = 0;
    iVar1 = *param_1;
    *(short *)((int)this + 0x5c) = (short)param_4;
    *(short *)((int)this + 0x5e) = (short)param_5;
    sVar2 = (**(code **)(iVar1 + 0x8c))();
    if (sVar2 != 0) {
      DAT_00829444 = *(undefined2 *)((int)this + 0x20);
    }
    DAT_008614e4 = *(undefined2 *)((int)this + 0x22);
    if ((*(byte *)((int)this + 0x54) & 1) == 0) {
      (**(code **)(*(int *)this + 0x28))(param_4,param_5);
    }
    if (*(short *)((int)this + 0x3a) != 0) {
      if (((*(short *)((int)this + 0x34) != 0) || (*(short *)((int)this + 0x36) != 0)) ||
         (uVar3 = 1, *(short *)((int)this + 0x38) != 0)) {
        uVar3 = 2;
      }
      *(undefined4 *)((int)this + 0x48) = uVar3;
      return;
    }
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  return;
}


