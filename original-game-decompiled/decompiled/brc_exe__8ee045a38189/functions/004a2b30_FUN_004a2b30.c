
/* ==== FUN_004a2b30 @ 004a2b30 ==== 
 * signature: undefined __thiscall FUN_004a2b30(void * this, int param_1, undefined4 param_2)
 * body: 004a2b30-004a2bf4
 */

void __thiscall FUN_004a2b30(void *this,int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  float10 fVar3;
  short unaff_retaddr;
  
  (**(code **)(*(int *)this + 0xa0))(param_1,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = *(int *)((int)this + 0x3c);
  if (iVar2 != *(int *)((int)this + 0x40)) {
    do {
      if (((*(short *)(iVar2 + 0x1c) != 0) || (unaff_retaddr == 0)) &&
         (sVar1 = 0, 0 < *(short *)(iVar2 + 0x18))) {
        do {
          fVar3 = FUN_004c5780();
          if ((float10)*(float *)(param_1 + 0x10) < fVar3) {
            *(float *)(param_1 + 0x10) = (float)fVar3;
          }
          sVar1 = sVar1 + 1;
        } while (sVar1 < *(short *)(iVar2 + 0x18));
      }
      iVar2 = iVar2 + 0x60;
    } while (iVar2 != *(int *)((int)this + 0x40));
  }
  return;
}


