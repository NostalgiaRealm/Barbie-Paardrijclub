
/* ==== FUN_70051a80 @ 70051a80 ==== 
 * signature: uint __cdecl FUN_70051a80(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
 * body: 70051a80-70051c72
 */

uint __cdecl FUN_70051a80(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *lp;
  BOOL BVar1;
  int *lp_00;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_c = 0;
  uVar4 = param_3 - *(int *)(param_2 + 0x10);
  piVar5 = (int *)(*(int *)(param_2 + 0x10) + param_2);
  FUN_70053eb0(param_1,piVar5,uVar4,&local_c,&local_4);
  if (local_c == 10) {
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = FUN_7004d7e0(*(int *)(param_1 + 4),*(uint *)(param_2 + 0xc),*(uint *)(param_2 + 8),
                         param_5,piVar5,uVar4);
    EnterCriticalSection(DAT_70067d18);
    return uVar4;
  }
  lp = (int *)FUN_70051860(param_1,*(uint *)(param_2 + 0xc));
  if ((lp != (int *)0x0) && (lp != (int *)0xffffffff)) {
    BVar1 = IsBadWritePtr(lp,100);
    if ((BVar1 == 0) && (*lp == 100)) {
      lp_00 = (int *)FUN_70051830(param_1,*(uint *)(param_2 + 8));
      if (lp_00 != (int *)0x0) {
        BVar1 = IsBadWritePtr(lp_00,0x60);
        if ((BVar1 == 0) && (*lp_00 == 0x60)) {
          if (local_c == 8) {
            FUN_70054980(param_1,(int *)(piVar5[5] + (int)piVar5),1,0,param_4);
          }
          if (*(int *)(param_1 + 0x40) != 0) {
            local_8 = *(int *)(param_1 + 0x40) + uVar4;
            puVar2 = (undefined4 *)FUN_70057b90(local_8);
            if (puVar2 == (undefined4 *)0x0) {
              return 0x8007000e;
            }
            piVar6 = (int *)(*(int *)(param_1 + 0x40) + (int)puVar2);
            for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *piVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(char *)piVar6 = (char)*piVar5;
              piVar5 = (int *)((int)piVar5 + 1);
              piVar6 = (int *)((int)piVar6 + 1);
            }
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x4000;
            uVar4 = FUN_70055780(param_1,(int)lp,(int)lp_00,param_5,puVar2,local_8,0);
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffbfff;
            FUN_70057c00(puVar2);
            return uVar4;
          }
          uVar4 = FUN_70055780(param_1,(int)lp,(int)lp_00,param_5,piVar5,uVar4,0);
          return uVar4;
        }
      }
      return 0x8877009b;
    }
  }
  return 0x88770096;
}


