
/* ==== FUN_beaf17c0 @ beaf17c0 ==== 
 * signature: undefined __thiscall FUN_beaf17c0(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: beaf17c0-beaf199c
 */

void __thiscall
FUN_beaf17c0(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((int)param_1 + 0x28) & 0x100) == 0) {
    *(undefined4 *)((int)param_1 + 0x20) = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((*(uint *)((int)param_1 + 0x58) & 1) != 0) {
    *(uint *)((int)param_1 + 0x58) = *(uint *)((int)param_1 + 0x58) & 0xfffffffe;
    FUN_beaf19a0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (*(int *)((int)param_1 + 0x24) == 1) {
    if (param_2 < *(int *)((int)param_1 + 0x50)) {
      if (param_2 < *(int *)((int)param_1 + 0x48)) {
        *(undefined4 *)((int)param_1 + 0x24) = 2;
      }
      else {
        *(undefined4 *)((int)param_1 + 0x24) = 3;
      }
    }
  }
  else if ((*(int *)((int)param_1 + 0x24) == 2) &&
          ((*(int *)((int)param_1 + 0x48) <= param_2 || (param_2 < *(int *)((int)param_1 + 0x50)))))
  {
    *(undefined4 *)((int)param_1 + 0x24) = 3;
  }
  if (param_4 == 0) {
    iVar3 = *(int *)((int)param_1 + 0x54);
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0x54);
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar2 = (longlong)*(int *)((int)param_1 + 0x44) * (longlong)param_4 + (longlong)((int)uVar1 / 2)
    ;
    local_4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = __alldiv((uint)lVar2,local_4,uVar1,(int)uVar1 >> 0x1f);
    iVar3 = iVar3 - (int)uVar4;
    if (iVar3 < 0) {
      do {
        iVar3 = iVar3 + *(int *)((int)param_1 + 4);
      } while (iVar3 < 0);
    }
    FUN_beaf2d80(param_1,param_4);
  }
  if (((*(int *)((int)param_1 + 0x34) == 0) && (*(int *)((int)param_1 + 0x70) == 0)) &&
     (*(int *)((int)param_1 + 0x6c) == 0)) {
    local_8 = iVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
    FUN_beb00d40(this,(int)param_1,(int *)&local_8,0,0);
  }
  else {
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar2 = (longlong)*(int *)((int)param_1 + 0x30) * (longlong)(int)param_5 +
            (longlong)((int)uVar1 / 2);
    uVar4 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    FUN_beaf2dd0(param_1,param_5);
    for (local_8 = (int)uVar4 + iVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
        *(uint *)((int)param_1 + 8) <= local_8; local_8 = local_8 - *(uint *)((int)param_1 + 8)) {
    }
  }
  *(int *)((int)param_1 + 0x50) = param_2;
  *(uint *)((int)param_1 + 0x54) = local_8 >> (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  return;
}


