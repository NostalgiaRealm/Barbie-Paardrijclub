
/* ==== FUN_00406900 @ 00406900 ==== 
 * signature: undefined __thiscall FUN_00406900(void * this, short param_1)
 * body: 00406900-004069e8
 */

void __thiscall FUN_00406900(void *this,short param_1)

{
  short sVar1;
  short sVar2;
  DWORD DVar3;
  
  *(short *)((int)this + 0x58) = param_1;
  if (param_1 != 0) {
    sVar2 = *(short *)((int)this + 0x56);
    sVar1 = sVar2 + 1;
    *(short *)((int)this + 0x56) = sVar1;
    if (2 < sVar2) {
      FUN_004069f0((int)this);
      return;
    }
    if (sVar1 == 1) {
      if (PTR_s_pager_00800604 != (undefined *)0x0) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),PTR_s_pager_00800604,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      FUN_0041d250(*(void **)((int)this + 0x14),s_db0248a_008007a4);
    }
    else if (sVar1 != 2) {
      if (PTR_s_pager_00800604 != (undefined *)0x0) {
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 0x14) + 0x1b8),PTR_s_pager_00800604,-1,0,0,1,0,
                     0x70,0xffff,0,0);
      }
      if (*(int *)((int)*(void **)((int)this + 0x14) + 0xf4) != 1) {
        FUN_0041d230(*(void **)((int)this + 0x14),s_db0248b_0080079c);
      }
    }
  }
  (**(code **)(*(int *)(*(int *)((int)this + 0x24) + 0xc4) + 4))
            (-(*(short *)((int)this + 0x58) != 0) & 3,1);
  DVar3 = GetTickCount();
  *(DWORD *)((int)this + 0x5c) = DVar3;
  return;
}


