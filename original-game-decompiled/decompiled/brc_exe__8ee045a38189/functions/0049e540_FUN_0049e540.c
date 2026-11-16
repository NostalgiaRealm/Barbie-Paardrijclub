
/* ==== FUN_0049e540 @ 0049e540 ==== 
 * signature: undefined __thiscall FUN_0049e540(void * this, int param_1, ushort param_2)
 * body: 0049e540-0049e7a9
 */

void __thiscall FUN_0049e540(void *this,int param_1,ushort param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 != 0) {
    fVar4 = (float)(&DAT_008394c4)[(short)(param_2 & 0x3fff)];
    fVar5 = (float)(&DAT_008294c0)[(short)(param_2 & 0x3fff)];
    if (param_1 == 0) {
      fVar1 = *(float *)((int)this + 0x10);
      fVar2 = *(float *)((int)this + 0x14);
      fVar3 = *(float *)((int)this + 0x18);
      *(float *)((int)this + 0x10) =
           fVar5 * *(float *)((int)this + 0x20) + fVar4 * *(float *)((int)this + 0x10);
      *(float *)((int)this + 0x14) =
           fVar5 * *(float *)((int)this + 0x24) + fVar4 * *(float *)((int)this + 0x14);
      *(float *)((int)this + 0x18) =
           fVar5 * *(float *)((int)this + 0x28) + fVar4 * *(float *)((int)this + 0x18);
      *(float *)((int)this + 0x20) = fVar4 * *(float *)((int)this + 0x20) - fVar5 * fVar1;
      *(float *)((int)this + 0x24) = fVar4 * *(float *)((int)this + 0x24) - fVar5 * fVar2;
      *(float *)((int)this + 0x28) = fVar4 * *(float *)((int)this + 0x28) - fVar5 * fVar3;
    }
    else {
      if (param_1 == 1) {
        fVar1 = *(float *)((int)this + 0x20);
        fVar2 = *(float *)((int)this + 0x24);
        fVar3 = *(float *)((int)this + 0x28);
        *(float *)((int)this + 0x20) = *(float *)this * fVar5 + fVar4 * *(float *)((int)this + 0x20)
        ;
        *(float *)((int)this + 0x24) =
             fVar4 * *(float *)((int)this + 0x24) + fVar5 * *(float *)((int)this + 4);
        *(float *)((int)this + 0x28) =
             fVar4 * *(float *)((int)this + 0x28) + fVar5 * *(float *)((int)this + 8);
        *(float *)this = *(float *)this * fVar4 - fVar5 * fVar1;
        *(float *)((int)this + 4) = fVar4 * *(float *)((int)this + 4) - fVar5 * fVar2;
        *(float *)((int)this + 8) = fVar4 * *(float *)((int)this + 8) - fVar5 * fVar3;
        return;
      }
      if (param_1 == 2) {
        fVar1 = *(float *)((int)this + 0x10);
        fVar2 = *(float *)((int)this + 0x14);
        fVar3 = *(float *)((int)this + 0x18);
        *(float *)((int)this + 0x10) = fVar4 * *(float *)((int)this + 0x10) - *(float *)this * fVar5
        ;
        *(float *)((int)this + 0x14) =
             fVar4 * *(float *)((int)this + 0x14) - fVar5 * *(float *)((int)this + 4);
        *(float *)((int)this + 0x18) =
             fVar4 * *(float *)((int)this + 0x18) - fVar5 * *(float *)((int)this + 8);
        *(float *)this = *(float *)this * fVar4 + fVar5 * fVar1;
        *(float *)((int)this + 4) = fVar4 * *(float *)((int)this + 4) + fVar5 * fVar2;
        *(float *)((int)this + 8) = fVar5 * fVar3 + fVar4 * *(float *)((int)this + 8);
        return;
      }
    }
  }
  return;
}


