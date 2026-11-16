
/* ==== FUN_0040c0a0 @ 0040c0a0 ==== 
 * signature: undefined __thiscall FUN_0040c0a0(void * this, int param_1)
 * body: 0040c0a0-0040c5d3
 */

void __thiscall FUN_0040c0a0(void *this,int param_1)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  void *this_00;
  int iVar4;
  char *pcVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar4 < 0x3476) {
    if (iVar4 == 0x3475) {
      iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0xd8) + -1;
      if (iVar4 < 0) {
        return;
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 0xc4) + 4))(iVar4,1);
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,0xffff,
                   0,0);
      piVar1 = *(int **)((int)this + 0x20);
      if (*(int *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x318 + iVar4 * 4) == 0) {
        (**(code **)(*piVar1 + 0x30))(1);
      }
      else if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        (**(code **)(*(int *)this + 0x1c))();
        return;
      }
      (**(code **)(*(int *)this + 0x1c))();
      return;
    }
    if (iVar4 == 0x32cf) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0411_008011c4);
      return;
    }
    if (iVar4 == 0x3474) {
      iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0xd8) + 1;
      if (7 < iVar4) {
        return;
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 0xc4) + 4))(iVar4,1);
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,0xffff,
                   0,0);
      piVar1 = *(int **)((int)this + 0x20);
      if (*(int *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x318 + iVar4 * 4) == 0) {
        (**(code **)(*piVar1 + 0x30))(1);
      }
      else if (piVar1[0x12] != 0) {
        piVar1[0x12] = 1;
        (**(code **)(*piVar1 + 0x30))(0);
        (**(code **)(*(int *)this + 0x1c))();
        return;
      }
LAB_0040c16b:
      (**(code **)(*(int *)this + 0x1c))();
      return;
    }
LAB_0040c22f:
    FUN_0041c290(*(void **)((int)this + 4),param_1);
    return;
  }
  if (iVar4 != 0x3478) {
    if (iVar4 == 0x3479) goto LAB_0040c16b;
    goto LAB_0040c22f;
  }
  sVar2 = FUN_0041d120(*(void **)((int)this + 4),0xd);
  if (sVar2 != 0) {
    FUN_0041d140(*(void **)((int)this + 4),0xd);
  }
  sVar2 = FUN_0041d120(*(void **)((int)this + 4),0xe);
  if (sVar2 != 0) {
    FUN_0041d140(*(void **)((int)this + 4),0xe);
  }
  switch(*(undefined4 *)(*(int *)((int)this + 0xc) + 0xd8)) {
  case 0:
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x318) == 0) {
      FUN_0041d190(*(void **)((int)this + 4),s_db04001_008011bc);
    }
    iVar4 = 1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 0;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 4;
    goto LAB_0040c2ff;
  case 1:
    iVar4 = 2;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 2;
LAB_0040c2ff:
    FUN_0041d0c0(*(void **)((int)this + 4),iVar4,0);
    if (*(short *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x314) == 0) {
      DAT_00809a74 = 1;
      FUN_0041d190(*(void **)((int)this + 4),s_db9011_008005a4);
    }
    goto switchD_0040c285_default;
  case 2:
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 2;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 7;
    FUN_0041d0c0(*(void **)((int)this + 4),3,0);
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 800) == 0) {
      pcVar5 = s_db04096_008011b4;
    }
    else {
      pcVar5 = s_db02014_008011ac;
    }
    FUN_0041d190(*(void **)((int)this + 4),pcVar5);
    if (*(short *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x314) == 0) {
      DAT_00809a74 = 1;
      FUN_0041d190(*(void **)((int)this + 4),s_db9011_008005a4);
    }
    goto switchD_0040c285_default;
  case 3:
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x324) == 0) {
      pcVar5 = s_db04015_008011a4;
    }
    else {
      pcVar5 = s_db0068_0080119c;
    }
    FUN_0041d190(*(void **)((int)this + 4),pcVar5);
    iVar4 = 4;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 3;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 4;
    break;
  case 4:
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x328) == 0) {
      pcVar5 = s_db04016_00801194;
    }
    else {
      pcVar5 = s_db0101_0080118c;
    }
    FUN_0041d190(*(void **)((int)this + 4),pcVar5);
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 4;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 0;
    FUN_0041d0c0(*(void **)((int)this + 4),5,0);
    FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),s_thunder2_008002d4,-1,0,0,1,0,0x70,
                 0xffff,0,0);
    goto switchD_0040c285_default;
  case 5:
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x32c) == 0) {
      pcVar5 = s_db04020_00801184;
    }
    else {
      pcVar5 = s_db0127_0080117c;
    }
    FUN_0041d190(*(void **)((int)this + 4),pcVar5);
    iVar4 = 6;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 5;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 4;
    break;
  case 6:
    if (*(int *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x330) == 0) {
      pcVar5 = s_db04022_00801174;
    }
    else {
      pcVar5 = s_db0147_0080116c;
    }
    FUN_0041d190(*(void **)((int)this + 4),pcVar5);
    iVar4 = 7;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 6;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 2;
    break;
  case 7:
    this_00 = *(void **)((int)this + 4);
    if (*(int *)(*(int *)((int)this_00 + 0x1b8) + 0x334) == 0) {
      pcVar5 = s_db04024_00801164;
LAB_0040c588:
      FUN_0041d190(this_00,pcVar5);
    }
    else {
      uVar3 = FUN_007dde82();
      iVar4 = (int)uVar3 % 3;
      if (iVar4 == 0) {
        pcVar5 = s_db0168_0080114c;
LAB_0040c585:
        this_00 = *(void **)((int)this + 4);
        goto LAB_0040c588;
      }
      if (iVar4 == 1) {
        pcVar5 = s_db0165_00801154;
        goto LAB_0040c585;
      }
      if (iVar4 == 2) {
        pcVar5 = s_db0167_0080115c;
        goto LAB_0040c585;
      }
    }
    iVar4 = 8;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 7;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 3;
    break;
  default:
    goto switchD_0040c285_default;
  }
  FUN_0041d0c0(*(void **)((int)this + 4),iVar4,0);
switchD_0040c285_default:
  if (DAT_00809a74 == 0) {
    FUN_0041c6a0(*(void **)((int)this + 4),3);
  }
  return;
}


