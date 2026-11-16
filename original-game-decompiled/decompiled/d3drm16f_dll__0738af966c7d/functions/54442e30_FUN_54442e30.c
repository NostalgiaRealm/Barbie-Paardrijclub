
/* ==== FUN_54442e30 @ 54442e30 ==== 
 * signature: undefined __fastcall FUN_54442e30(int * param_1)
 * body: 54442e30-54443248
 */

void __fastcall FUN_54442e30(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int local_8;
  
  iVar1 = *(int *)(param_1[10] + 8);
  iVar2 = **(int **)(*param_1 + 0x20a4);
  uVar3 = *(uint *)(*param_1 + 0x20b0) & 0xff;
  iVar7 = *(int *)(param_1[10] + 0xc);
  if ((iVar7 < 3) ||
     ((((param_1[0x16] & 0x7fffffffU) == 0 && ((param_1[0x17] & 0x7fffffffU) == 0)) &&
      ((param_1[0x18] & 0x7fffffffU) == 0)))) {
    uVar3 = 0;
  }
  if (iVar7 == 1) {
    lVar9 = __ftol();
    uVar4 = (undefined4)lVar9;
    lVar9 = __ftol();
    uVar5 = (undefined4)lVar9;
    lVar9 = __ftol();
    (**(code **)(iVar2 + 0xc))(iVar2,iVar1,(int)lVar9,uVar5,uVar4);
    return;
  }
  if (uVar3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    iVar7 = (int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      if (DAT_5449b6dc != 0) {
        __adj_fdiv_m32((uint)(float)(iVar7 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      iVar6 = iVar1 + iVar8;
      iVar8 = iVar8 + 1;
      (**(code **)(iVar2 + 0xc))(iVar2,iVar6,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < iVar7);
  }
  if ((local_8 != 0) && (iVar8 = 0, 0 < local_8)) {
    do {
      iVar8 = iVar8 + 1;
      if (DAT_5449b6dc != 0) {
        __adj_fdiv_m32((uint)(float)(local_8 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      (**(code **)(iVar2 + 0xc))(iVar2,iVar7 + -1 + iVar8 + iVar1,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < local_8);
  }
  return;
}


