
/* ==== FUN_54442a70 @ 54442a70 ==== 
 * signature: undefined __fastcall FUN_54442a70(int * param_1)
 * body: 54442a70-54442e01
 */

void __fastcall FUN_54442a70(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int local_10;
  
  iVar1 = *(int *)(param_1[10] + 8);
  iVar7 = *(int *)(param_1[10] + 0xc);
  iVar2 = **(int **)(*param_1 + 0x20a4);
  if ((iVar7 < 3) ||
     ((((param_1[0x16] & 0x7fffffffU) == 0 && ((param_1[0x17] & 0x7fffffffU) == 0)) &&
      ((param_1[0x18] & 0x7fffffffU) == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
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
  if (bVar3) {
    local_10 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    iVar7 = (int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2;
  }
  else {
    local_10 = 0;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      if (DAT_5445d6dc != 0) {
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
  if ((local_10 != 0) && (iVar8 = 0, 0 < local_10)) {
    do {
      iVar8 = iVar8 + 1;
      if (DAT_5445d6dc != 0) {
        __adj_fdiv_m32((uint)(float)(local_10 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      (**(code **)(iVar2 + 0xc))(iVar2,iVar7 + -1 + iVar8 + iVar1,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < local_10);
  }
  return;
}


