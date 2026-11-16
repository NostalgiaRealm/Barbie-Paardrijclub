
/* ==== FUN_004a4760 @ 004a4760 ==== 
 * signature: uint __thiscall FUN_004a4760(void * this, float * param_1)
 * body: 004a4760-004a48b7
 */

uint __thiscall FUN_004a4760(void *this,float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4 != 0) {
    pfVar5 = (float *)(*(int *)((int)this + 0x24) + 8);
    do {
      if (((*param_1 == pfVar5[-2]) && (param_1[1] == pfVar5[-1])) && (param_1[2] == *pfVar5)) {
        return uVar6;
      }
      uVar6 = uVar6 + 1;
      pfVar5 = pfVar5 + 4;
    } while (uVar6 < (uint)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4));
  }
  pfVar5 = *(float **)((int)this + 0x28);
  if (pfVar5 != *(float **)((int)this + 0x2c)) {
    if (pfVar5 != (float *)0x0) {
      *pfVar5 = *param_1;
      pfVar5[1] = param_1[1];
      pfVar5[2] = param_1[2];
    }
    iVar3 = *(int *)((int)this + 0x28) + 0x10;
    *(int *)((int)this + 0x28) = iVar3;
    return (iVar3 - *(int *)((int)this + 0x24) >> 4) - 1;
  }
  uVar6 = (int)pfVar5 - *(int *)((int)this + 0x24);
  if ((uVar6 & 0xfffffff0) == 0) {
    iVar3 = 0x100;
  }
  else {
    iVar3 = ((int)uVar6 >> 4) << 1;
  }
  puVar4 = operator_new(iVar3 * 0x10);
  FUN_004aa9b0(*(undefined4 **)((int)this + 0x24),pfVar5,puVar4);
  FUN_004aa990(puVar4 + ((int)pfVar5 - *(int *)((int)this + 0x24) >> 4) * 4,param_1);
  FUN_004aa9b0(pfVar5,*(undefined4 **)((int)this + 0x28),
               puVar4 + (((int)pfVar5 - *(int *)((int)this + 0x24) >> 4) + 1) * 4);
  FUN_007dd9e0(*(LPVOID *)((int)this + 0x24));
  iVar1 = *(int *)((int)this + 0x28);
  iVar2 = *(int *)((int)this + 0x24);
  *(undefined4 **)((int)this + 0x2c) = puVar4 + iVar3 * 4;
  *(undefined4 **)((int)this + 0x24) = puVar4;
  *(undefined4 **)((int)this + 0x28) = puVar4 + ((iVar1 - iVar2 >> 4) + 1) * 4;
  return ((int)(puVar4 + ((iVar1 - iVar2 >> 4) + 1) * 4) - (int)puVar4 >> 4) - 1;
}


