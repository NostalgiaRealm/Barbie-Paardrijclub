
/* ==== FUN_beb09df0 @ beb09df0 ==== 
 * signature: undefined4 __thiscall FUN_beb09df0(void * this, uint * param_1, uint * param_2)
 * body: beb09df0-beb09e94
 */

undefined4 __thiscall FUN_beb09df0(void *this,uint *param_1,uint *param_2)

{
  HWAVEIN hwi;
  MMRESULT MVar1;
  undefined4 uVar2;
  uint uVar3;
  mmtime_tag local_c;
  
  hwi = *(HWAVEIN *)((int)this + 0x34);
  if (hwi == (HWAVEIN)0x0) {
    return 0x80070057;
  }
  uVar3 = (uint)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80)) %
          *(uint *)((int)this + 0x1c);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  if (param_1 != (uint *)0x0) {
    local_c.wType = 4;
    MVar1 = waveInGetPosition(hwi,&local_c,0xc);
    if (MVar1 != 0) {
      uVar2 = FUN_beb09010(MVar1);
      return uVar2;
    }
    if ((local_c.wType == 4) && ((*(uint *)((int)this + 4) & 1) != 0)) {
      *param_1 = (*(int *)((int)this + 0x80) + local_c.u.ms) % *(uint *)((int)this + 0x1c);
    }
    else {
      *param_1 = uVar3;
    }
  }
  return 0;
}


