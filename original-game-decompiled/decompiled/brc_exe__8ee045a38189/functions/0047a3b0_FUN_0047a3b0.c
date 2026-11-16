
/* ==== FUN_0047a3b0 @ 0047a3b0 ==== 
 * signature: undefined __thiscall FUN_0047a3b0(void * this, int param_1, int * param_2)
 * body: 0047a3b0-0047a47b
 */

void __thiscall FUN_0047a3b0(void *this,int param_1,int *param_2)

{
  int unaff_ESI;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined2 local_8;
  ushort local_6;
  int local_4;
  
  if ((-0x68 < param_1) && (param_1 < -0x65)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_10 = (short)param_2[4] - *(short *)((int)this + 0x28);
    local_18 = 0;
    local_14 = 0;
    local_e = (short)param_2[5] - *(short *)((int)this + 0x2a);
    local_8 = (undefined2)param_2[1];
    local_4 = *param_2;
    local_6 = (ushort)(local_4 != 1);
    local_c = local_10;
    local_a = local_e;
    (**(code **)(*(int *)((int)this + 0x10) + 4))(0xfffffda6,&local_24);
    if ((unaff_ESI != 0) || (param_1 == -0x67)) {
      if (param_1 == -0x66) {
        (**(code **)(*(int *)((int)this + 0x1c) + 4))(0xfffffda8);
        return;
      }
      (**(code **)(*(int *)((int)this + 0x1c) + 4))(0xfffffda7,&stack0xffffffd4);
    }
  }
  return;
}


