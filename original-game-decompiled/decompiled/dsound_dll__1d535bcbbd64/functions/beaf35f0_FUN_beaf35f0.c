
/* ==== FUN_beaf35f0 @ beaf35f0 ==== 
 * signature: undefined4 __thiscall FUN_beaf35f0(void * this, uint * param_1, uint * param_2)
 * body: beaf35f0-beaf36ba
 */

undefined4 __thiscall FUN_beaf35f0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  MMRESULT MVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  mmtime_tag local_c;
  
  local_c.wType = 2;
  MVar4 = waveOutGetPosition(*(HWAVEOUT *)(*(int *)(*(int *)((int)this + 0x20) + 0x1c) + 0x48),
                             &local_c,0xc);
  if (MVar4 == 0) {
    if (local_c.wType == 2) {
      uVar5 = local_c.u.ms % *(uint *)((int)this + 4);
      goto LAB_beaf3660;
    }
    if (local_c.wType != 4) goto LAB_beaf3648;
    uVar5 = local_c.u.ms % *(uint *)((int)this + 8);
  }
  else {
LAB_beaf3648:
    iVar2 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
    uVar5 = *(int *)(iVar2 + 0x15c) * *(int *)(iVar2 + 0x150);
  }
  uVar5 = uVar5 >> (*(byte *)((int)this + 0x18) & 0x1f);
LAB_beaf3660:
  iVar2 = *(int *)((int)this + 0x20);
  *param_1 = uVar5;
  iVar2 = *(int *)(iVar2 + 0x1c);
  bVar1 = *(byte *)((int)this + 0x18);
  uVar5 = *(uint *)(iVar2 + 0x15c);
  iVar2 = *(int *)(iVar2 + 0x150);
  uVar3 = *param_1;
  uVar6 = uVar5 >> (bVar1 & 0x1f);
  iVar7 = (iVar2 - 1U & 7) * uVar6;
  if ((iVar7 - uVar3 == 0 || iVar7 < (int)uVar3) && ((int)uVar3 < (int)(uVar6 + iVar7))) {
    *param_1 = uVar5 * iVar2 >> (bVar1 & 0x1f);
  }
  *param_2 = (iVar2 + 3U & 7) * uVar5 >> (bVar1 & 0x1f);
  return 0;
}


