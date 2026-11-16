
/* ==== FUN_0040d500 @ 0040d500 ==== 
 * signature: undefined __thiscall FUN_0040d500(void * this, int param_1)
 * body: 0040d500-0040da56
 */

void __thiscall FUN_0040d500(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  char *pcVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar1 < 0x3476) {
    if (iVar1 == 0x3475) {
      iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0xd8);
      iVar1 = iVar2 + -1;
      if (iVar1 < 0) {
        return;
      }
      FUN_0040dc40(this,iVar2);
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 0xc4) + 4))(iVar1,1);
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,0xffff,
                   0,0);
      FUN_0040dd10(this,iVar1);
      return;
    }
    if (iVar1 == 0x32cf) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0407_00801438);
      return;
    }
    if (iVar1 == 0x3474) {
      iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0xd8);
      iVar1 = iVar2 + 1;
      if (3 < iVar1) {
        return;
      }
      FUN_0040dc40(this,iVar2);
      (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 0xc4) + 4))(iVar1,1);
      FUN_0040dd10(this,iVar1);
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 4) + 0x1b8),&DAT_008011cc,-1,0,0,1,0,0x70,0xffff,
                   0,0);
      return;
    }
    goto switchD_0040d63b_default;
  }
  if (iVar1 != 0x3478) {
    if (iVar1 == 0x3479) {
      switch(*(undefined4 *)(*(int *)((int)this + 0xc) + 0xd8)) {
      case 0:
        pcVar4 = s_db04007_00801430;
        break;
      case 1:
        pcVar4 = s_db0216_00801428;
        break;
      case 2:
        pcVar4 = s_db0190_00801420;
        break;
      case 3:
        pcVar4 = s_db0239_00801418;
        break;
      default:
        goto switchD_0040d63b_default;
      }
      FUN_0041d190(*(void **)((int)this + 4),pcVar4);
    }
switchD_0040d63b_default:
    FUN_0041c290(*(void **)((int)this + 4),param_1);
    return;
  }
  sVar3 = FUN_0041d120(*(void **)((int)this + 4),0xd);
  if (sVar3 != 0) {
    FUN_0041d140(*(void **)((int)this + 4),0xd);
  }
  sVar3 = FUN_0041d120(*(void **)((int)this + 4),0xe);
  if (sVar3 != 0) {
    FUN_0041d140(*(void **)((int)this + 4),0xe);
  }
  switch(*(undefined4 *)(*(int *)((int)this + 0xc) + 0xd8)) {
  case 0:
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x10);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x10);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x11);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x11);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x12);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x12);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x13);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x13);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x14);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x14);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x15);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x15);
    }
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 8;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 7;
    FUN_0041d0c0(*(void **)((int)this + 4),9,0);
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x372) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x36e) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x370) = 0;
    if (*(short *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x314) != 0) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0204_00801410);
      pcVar4 = s_db0202_00801408;
LAB_0040da36:
      FUN_0041d230(*(void **)((int)this + 4),pcVar4);
      goto switchD_0040d6b9_default;
    }
    break;
  case 1:
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x10);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x10);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x11);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x11);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x12);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x12);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x13);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x13);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x14);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x14);
    }
    sVar3 = FUN_0041d120(*(void **)((int)this + 4),0x15);
    if (sVar3 != 0) {
      FUN_0041d140(*(void **)((int)this + 4),0x15);
    }
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 9;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 7;
    FUN_0041d0c0(*(void **)((int)this + 4),10,0);
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x378) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x374) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x376) = 0;
    if (*(short *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x314) != 0) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0220_00801400);
      pcVar4 = s_db0217_008013f8;
      goto LAB_0040da36;
    }
    break;
  case 2:
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 10;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 3;
    FUN_0041d0c0(*(void **)((int)this + 4),0xb,0);
    if (*(short *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x314) != 0) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0194_008013f0);
      pcVar4 = s_db0191_008013e8;
      goto LAB_0040da36;
    }
    break;
  case 3:
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3ee) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3ec) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3ea) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 1000) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3e6) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3e4) = 0;
    *(undefined2 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3e2) = 0;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d0) = 0xb;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x1b8) + 0x3d4) = 7;
    FUN_0041d0c0(*(void **)((int)this + 4),0xc,0);
    if (*(short *)(*(int *)((int)*(void **)((int)this + 4) + 0x1b8) + 0x314) != 0) {
      FUN_0041d190(*(void **)((int)this + 4),s_db0244_008013e0);
      pcVar4 = s_db0240_008013d8;
      goto LAB_0040da36;
    }
    break;
  default:
    goto switchD_0040d6b9_default;
  }
  DAT_00809a74 = 1;
  FUN_0041d190(*(void **)((int)this + 4),s_db9011_008005a4);
switchD_0040d6b9_default:
  if (DAT_00809a74 == 0) {
    FUN_0041c6a0(*(void **)((int)this + 4),3);
  }
  return;
}


