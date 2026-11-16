
/* ==== FUN_0049e360 @ 0049e360 ==== 
 * signature: undefined __thiscall FUN_0049e360(void * this, ushort param_1, ushort param_2, ushort param_3)
 * body: 0049e360-0049e48a
 */

void __thiscall FUN_0049e360(void *this,ushort param_1,ushort param_2,ushort param_3)

{
  float *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  this_00 = (float *)((int)this + 4);
  *this_00 = 1.0;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  if (param_3 != 0) {
    fVar4 = (float)(&DAT_008394c4)[(short)(param_3 & 0x3fff)];
    fVar5 = (float)(&DAT_008294c0)[(short)(param_3 & 0x3fff)];
    fVar1 = *(float *)((int)this + 0x14);
    fVar2 = *(float *)((int)this + 0x18);
    fVar3 = *(float *)((int)this + 0x1c);
    *(float *)((int)this + 0x14) = fVar4 * *(float *)((int)this + 0x14) - fVar5 * *this_00;
    *(float *)((int)this + 0x18) =
         fVar4 * *(float *)((int)this + 0x18) - fVar5 * *(float *)((int)this + 8);
    *(float *)((int)this + 0x1c) =
         fVar4 * *(float *)((int)this + 0x1c) - fVar5 * *(float *)((int)this + 0xc);
    *this_00 = fVar4 * *this_00 + fVar5 * fVar1;
    *(float *)((int)this + 8) = fVar5 * fVar2 + fVar4 * *(float *)((int)this + 8);
    *(float *)((int)this + 0xc) = fVar4 * *(float *)((int)this + 0xc) + fVar5 * fVar3;
  }
  FUN_0049e540(this_00,0,param_1);
  FUN_0049e540(this_00,1,param_2);
  *(undefined2 *)((int)this + 0x40) = 1;
  return;
}


