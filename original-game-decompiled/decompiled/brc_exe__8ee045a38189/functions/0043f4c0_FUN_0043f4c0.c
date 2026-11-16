
/* ==== FUN_0043f4c0 @ 0043f4c0 ==== 
 * signature: undefined __thiscall FUN_0043f4c0(void * this, int param_1, int * param_2)
 * body: 0043f4c0-0043f6dd
 */

void __thiscall FUN_0043f4c0(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0x32cd) && (*(int *)((int)this + 0x798) != 0)) {
    iVar1 = *(int *)((int)this + 0x7ec);
    if (iVar1 == 0) {
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,PTR_s_c1_rosePicOut_00800850,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        piVar2[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0x10;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x36e) = 1;
      }
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x36e) != 0) && (*(short *)(iVar1 + 0x370) != 0)) &&
         (*(short *)(iVar1 + 0x372) != 0)) {
        *(int *)(iVar1 + 0x338) = *(int *)(iVar1 + 0x338) + 1;
        return;
      }
    }
    else if (iVar1 == 2) {
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x36e) != 0) && (*(short *)(iVar1 + 0x370) != 0)) &&
         (*(short *)(iVar1 + 0x372) != 0)) {
        *(int *)(iVar1 + 0x338) = *(int *)(iVar1 + 0x338) + 1;
      }
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,PTR_s_c1_tulipPicOut_00800854,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        piVar2[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0x11;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x370) = 1;
        return;
      }
    }
    else if (iVar1 == 3) {
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,PTR_s_c1_daisyPicOut_00800858,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        piVar2[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0x12;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x372) = 1;
      }
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x36e) != 0) && (*(short *)(iVar1 + 0x370) != 0)) &&
         (*(short *)(iVar1 + 0x372) != 0)) {
        *(int *)(iVar1 + 0x338) = *(int *)(iVar1 + 0x338) + 1;
        return;
      }
    }
  }
  else {
    *(undefined2 *)((int)this + 0x194) = 0;
    FUN_0041c860((void *)((int)this + 0x18),param_1,param_2);
  }
  return;
}


