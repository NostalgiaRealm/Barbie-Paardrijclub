
/* ==== FUN_beaf1520 @ beaf1520 ==== 
 * signature: undefined __thiscall FUN_beaf1520(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: beaf1520-beaf17b3
 */

void __thiscall
FUN_beaf1520(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((int)param_1 + 0x28) & 0x100) != 0) {
    *(undefined4 *)((int)param_1 + 0x20) = 2;
    FUN_beaf17c0(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((*(uint *)((int)param_1 + 0x58) & 1) != 0) {
    *(uint *)((int)param_1 + 0x58) = *(uint *)((int)param_1 + 0x58) & 0xfffffffe;
    FUN_beaf19a0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (*(int *)((int)param_1 + 0x24) == 1) {
    if (*(int *)((int)param_1 + 0x50) <= param_2) goto LAB_beaf15db;
    if (param_2 < *(int *)((int)param_1 + 0x48)) {
      *(undefined4 *)((int)param_1 + 0x24) = 2;
      goto LAB_beaf15db;
    }
  }
  else if ((*(int *)((int)param_1 + 0x24) != 2) ||
          ((param_2 < *(int *)((int)param_1 + 0x48) && (*(int *)((int)param_1 + 0x50) <= param_2))))
  goto LAB_beaf15db;
  *(undefined4 *)((int)param_1 + 0x24) = 3;
LAB_beaf15db:
  if (param_4 == 0) {
    iVar2 = *(int *)((int)param_1 + 0x54);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x54);
    local_18 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar4 = (longlong)*(int *)((int)param_1 + 0x44) * (longlong)param_4 +
            (longlong)((int)local_18 / 2);
    uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_18,(int)local_18 >> 0x1f);
    iVar2 = iVar2 - (int)uVar5;
    if (iVar2 < 0) {
      do {
        iVar2 = iVar2 + *(int *)((int)param_1 + 4);
      } while (iVar2 < 0);
    }
    FUN_beaf2d80(param_1,param_4);
  }
  uVar3 = *(int *)((int)param_1 + 4) - iVar2;
  if (((*(int *)((int)param_1 + 0x34) == 0) && (*(int *)((int)param_1 + 0x70) == 0)) &&
     (*(int *)((int)param_1 + 0x6c) == 0)) {
    local_1c = iVar2 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
    param_5 = FUN_beb00d40(this,(int)param_1,(int *)&local_1c,
                           uVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f),0);
  }
  else {
    local_10 = *(uint *)((int)param_1 + 0x30);
    local_18 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    local_c = (int)local_10 >> 0x1f;
    local_14 = (int)local_18 >> 0x1f;
    local_8 = local_18;
    local_4 = local_10;
    lVar4 = __allmul(param_5,(int)param_5 >> 0x1f,local_10,local_c);
    lVar4 = lVar4 + (int)local_8 / 2;
    uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_18,local_14);
    local_24 = (uint)uVar5;
    if ((int)uVar3 < (int)(uint)uVar5) {
      lVar4 = __allmul(uVar3,(int)uVar3 >> 0x1f,local_18,local_14);
      lVar4 = lVar4 + *(int *)((int)param_1 + 0x30) / 2;
      uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_10,local_c);
      param_5 = (uint)uVar5;
      local_24 = uVar3;
    }
    FUN_beaf2dd0(param_1,param_5);
    local_1c = local_24 + iVar2 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  }
  if (*(uint *)((int)param_1 + 8) <= local_1c) {
    local_1c = 0;
    iVar1 = param_3 + param_5;
    iVar2 = *(int *)((int)this + 4);
    *(int *)((int)param_1 + 0x4c) = iVar1;
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 <= iVar1) {
      iVar1 = *(int *)((int)param_1 + 0x4c) - iVar2;
      *(int *)((int)param_1 + 0x4c) = iVar1;
    }
    *(undefined4 *)((int)param_1 + 0x20) = 4;
    if (param_2 <= *(int *)((int)param_1 + 0x4c)) {
      *(undefined4 *)((int)param_1 + 0x20) = 5;
    }
  }
  *(int *)((int)param_1 + 0x50) = param_2;
  *(uint *)((int)param_1 + 0x54) = local_1c >> (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  return;
}


