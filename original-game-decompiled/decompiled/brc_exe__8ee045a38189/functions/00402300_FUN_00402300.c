
/* ==== FUN_00402300 @ 00402300 ==== 
 * signature: undefined __fastcall FUN_00402300(void * param_1)
 * body: 00402300-0040248a
 */

void __fastcall FUN_00402300(void *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  
  OutputDebugStringA(&DAT_008002d0);
  OutputDebugStringA(s_AppleSort__AddApple___008002fc);
  OutputDebugStringA(&DAT_008002d0);
  if (*(int *)((int)param_1 + 0x1c4) != 0) {
    return;
  }
  if ((*(int *)((int)param_1 + 0x1e8) == 3) || (*(int *)((int)param_1 + 0x1ec) == 3)) {
    uVar1 = FUN_007dde82();
    uVar1 = uVar1 & 0x80000003;
    bVar2 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar2 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (bVar2) {
      if (*(int *)((int)param_1 + 0x1e8) != 3) goto LAB_00402443;
    }
    else if (*(int *)((int)param_1 + 0x1e8) == 3) {
LAB_00402443:
      bVar2 = true;
      *(int **)((int)param_1 + 0x1cc) = *(int **)((int)param_1 + 0x1f0);
      uVar4 = 0;
      uVar3 = 0x42100000;
      (**(code **)(**(int **)((int)param_1 + 0x1f0) + 4))(0x42100000,0,0x42960000);
      fVar5 = -*(float *)((int)param_1 + 600);
      goto LAB_0040238d;
    }
  }
  else {
    uVar1 = FUN_007dde82();
    uVar1 = uVar1 & 0x80000001;
    bVar2 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar2 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar2) goto LAB_00402443;
  }
  bVar2 = false;
  *(int **)((int)param_1 + 0x1cc) = *(int **)((int)param_1 + 500);
  uVar4 = 0;
  uVar3 = 0;
  (**(code **)(**(int **)((int)param_1 + 500) + 4))(0,0,0x42960000);
  fVar5 = *(float *)((int)param_1 + 600);
LAB_0040238d:
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1cc) + 0xc4) + 4))(1,1,uVar3,uVar4,fVar5);
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1cc) + 0x1c) + 8))(uVar3,0,0);
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_008002f8,-1,0,0,1,0,0x70,0xffff,0,0);
  *(int *)((int)param_1 + 0x1c4) = *(int *)((int)param_1 + 0x1c4) + 1;
  if (*(short *)((int)param_1 + 0x264) != 0) {
    if (bVar2) {
      FUN_0041d250(param_1,s_db03016_008002f0);
      return;
    }
    FUN_0041d250(param_1,s_db03017_008002e8);
  }
  return;
}


