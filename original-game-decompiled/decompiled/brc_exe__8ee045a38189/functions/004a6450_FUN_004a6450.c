
/* ==== FUN_004a6450 @ 004a6450 ==== 
 * signature: undefined __thiscall FUN_004a6450(void * this, float param_1, float param_2, short param_3)
 * body: 004a6450-004a64ad
 */

void __thiscall FUN_004a6450(void *this,float param_1,float param_2,short param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = *(int *)((int)this + 0x3c);
  if (iVar1 != *(int *)((int)this + 0x40)) {
    do {
      if (((*(short *)(iVar1 + 0x1c) != 0) || (param_3 == 0)) &&
         (sVar3 = 0, 0 < *(short *)(iVar1 + 0x18))) {
        do {
          iVar2 = (int)sVar3;
          sVar3 = sVar3 + 1;
          *(float *)(iVar1 + 0x40 + iVar2 * 8) = *(float *)(iVar1 + 0x40 + iVar2 * 8) + param_1;
          *(float *)(iVar1 + 0x44 + iVar2 * 8) = *(float *)(iVar1 + 0x44 + iVar2 * 8) + param_2;
        } while (sVar3 < *(short *)(iVar1 + 0x18));
      }
      iVar1 = iVar1 + 0x60;
    } while (iVar1 != *(int *)((int)this + 0x40));
  }
  return;
}


