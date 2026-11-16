
/* ==== FUN_7000d5c0 @ 7000d5c0 ==== 
 * signature: int __stdcall FUN_7000d5c0(short * param_1, int param_2)
 * body: 7000d5c0-7000d64e
 */

int FUN_7000d5c0(short *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *lp;
  int *lp_00;
  
  BVar1 = IsBadReadPtr(param_1,0x40);
  if ((BVar1 == 0) && (*param_1 == 0x5a4d)) {
    lp_00 = (int *)(*(int *)(param_1 + 0x1e) + (int)param_1);
    BVar1 = IsBadReadPtr(lp_00,0xf8);
    if ((BVar1 != 0) || (*lp_00 != 0x4550)) {
      return 0;
    }
    lp = (void *)(lp_00[0x1e] + (int)param_1);
    BVar1 = IsBadReadPtr(lp,0x28);
    if ((BVar1 != 0) ||
       (uVar3 = param_2 - *(int *)((int)lp + 0x10), *(uint *)((int)lp + 0x14) <= uVar3)) {
      return 0;
    }
    iVar4 = *(int *)((int)lp + 0x1c) + (int)param_1;
    iVar2 = *(int *)(iVar4 + uVar3 * 4) + (int)param_1;
    if ((uint)(iVar2 - iVar4) < (uint)lp_00[0x1f]) {
      return 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


