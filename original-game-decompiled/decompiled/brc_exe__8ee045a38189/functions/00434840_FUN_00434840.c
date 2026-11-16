
/* ==== FUN_00434840 @ 00434840 ==== 
 * signature: undefined __fastcall FUN_00434840(void * param_1)
 * body: 00434840-0043498a
 */

void __fastcall FUN_00434840(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3c0) == 0) {
    if (*(short *)((int)param_1 + 0x64c) != 0) {
      *(undefined2 *)((int)param_1 + 0x64c) = 0;
      return;
    }
    iVar1 = *(int *)((int)param_1 + 0x6b8);
    if (iVar1 != 5) {
      iVar2 = *(int *)((int)param_1 + 0x400);
      if (iVar2 == 0) {
        if ((iVar1 == 4) || (iVar1 == 1)) {
          FUN_0041d230(param_1,s_db0599_00804f08);
          return;
        }
        if (iVar1 == 3) {
          FUN_0041d2e0(param_1,s_db04153_00804f00,0x5dc);
          FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),&DAT_008046c0,-1,0,0,1,0,0x70,0xffff,0,0);
          return;
        }
      }
      if (((iVar2 == 1) && (iVar1 == 0)) &&
         (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x362) != 0)) {
        FUN_0041d2e0(param_1,s_db0090_00804ef8,1000);
        return;
      }
      if ((iVar2 == 4) && (iVar1 == 0)) {
        FUN_0041d230(param_1,s_db0009_00804ef0);
        return;
      }
      if ((iVar2 == 3) && (iVar1 == 0)) {
        FUN_0041d190(param_1,s_db0623_00804ee8);
        return;
      }
      uVar3 = FUN_007dde82();
      if ((int)uVar3 % 3 == 0) {
        FUN_0041d230(param_1,s_db0519_00804ee0);
        return;
      }
      if (((int)uVar3 % 3 == 1) && (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) != 0x11)) {
        FUN_0041d230(param_1,s_db0018_00804ed8);
        return;
      }
      FUN_0041d230(param_1,s_db0516_00804720);
    }
  }
  return;
}


