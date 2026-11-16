
/* ==== FUN_0043fac0 @ 0043fac0 ==== 
 * signature: undefined __thiscall FUN_0043fac0(void * this, int param_1, int * param_2)
 * body: 0043fac0-0043fcf2
 */

void __thiscall FUN_0043fac0(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 == 0x32cd) && (*(int *)((int)this + 0x7a4) != 0)) &&
     (*(int *)(*(int *)((int)this + 0x7a4) + 0xd8) == 0)) {
    iVar1 = *(int *)((int)this + 0x7ec);
    if (iVar1 == 0) {
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,s_c2_owlpicOut_00800a4c,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        piVar2[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0x13;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x374) = 1;
      }
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x378) != 0) && (*(short *)(iVar1 + 0x374) != 0)) &&
         (*(short *)(iVar1 + 0x376) != 0)) {
        *(int *)(iVar1 + 0x33c) = *(int *)(iVar1 + 0x33c) + 1;
        return;
      }
    }
    else if (iVar1 == 4) {
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,s_c2_hawkpicOut_00800a3c,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        piVar2[0x47] = 0x2714;
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(1,1);
        *(undefined4 *)((int)this + 0x6c0) = 0x14;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x378) = 1;
      }
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x378) != 0) && (*(short *)(iVar1 + 0x374) != 0)) &&
         (*(short *)(iVar1 + 0x376) != 0)) {
        *(int *)(iVar1 + 0x33c) = *(int *)(iVar1 + 0x33c) + 1;
        return;
      }
    }
    else if (iVar1 == 5) {
      if (*(int *)((int)this + 0x6bc) == 0) {
        piVar2 = FUN_0041d020(this,s_c2_bbirdpicOut_00800a2c,s_picUpClose_00806390);
        *(int **)((int)this + 0x6bc) = piVar2;
        (**(code **)(piVar2[0x31] + 4))(1,1);
        *(undefined4 *)(*(int *)((int)this + 0x6bc) + 0x11c) = 0x2714;
        *(undefined4 *)((int)this + 0x6c0) = 0x15;
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x376) = 1;
      }
      iVar1 = *(int *)((int)this + 0x1b8);
      if (((*(short *)(iVar1 + 0x378) != 0) && (*(short *)(iVar1 + 0x374) != 0)) &&
         (*(short *)(iVar1 + 0x376) != 0)) {
        *(int *)(iVar1 + 0x33c) = *(int *)(iVar1 + 0x33c) + 1;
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


