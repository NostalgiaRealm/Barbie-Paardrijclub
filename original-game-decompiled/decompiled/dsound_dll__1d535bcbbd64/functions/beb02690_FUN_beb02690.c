
/* ==== FUN_beb02690 @ beb02690 ==== 
 * signature: undefined __cdecl FUN_beb02690(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb02690-beb02951
 */

void __cdecl FUN_beb02690(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  undefined1 auVar7 [10];
  longlong lVar8;
  float local_28;
  float fStack_24;
  double dStack_20;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
  if (param_1 == 0) {
    local_28 = 1.0;
  }
  else {
    local_28 = *(float *)(param_1 + 0x44);
  }
  if ((((int)local_28 < 1) ||
      (((param_1 == 0 || (iVar4 = FUN_beb075d0((uint *)(param_1 + 0x18)), iVar4 != 0)) &&
       (iVar4 = FUN_beb075d0((uint *)(param_2 + 0x18)), iVar4 != 0)))) &&
     (iVar4 = FUN_beaf2370(*(int *)(iVar2 + 0x4c)), iVar4 == *(int *)(iVar2 + 0x14)))
  goto LAB_beb027f8;
  iVar4 = *(int *)(param_2 + 0x44);
  if (param_1 == 0) {
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_beb02710;
    }
LAB_beb02733:
    if (iVar4 == 1) {
      fStack_8 = 0.0;
      uStack_4 = 0;
      fStack_14 = 0.0;
      uStack_10 = 0;
      uStack_c = 0;
      FUN_beb08390(&local_28,(float *)(param_2 + 0xc),(float *)(param_2 + 0x18),&fStack_8,&fStack_14
                  );
    }
    else {
      local_28 = 0.0;
    }
  }
  else {
LAB_beb02710:
    if (iVar4 != 0) goto LAB_beb02733;
    FUN_beb08390(&local_28,(float *)(param_2 + 0xc),(float *)(param_2 + 0x18),
                 (float *)(param_1 + 0xc),(float *)(param_1 + 0x18));
  }
  if (param_1 != 0) {
    local_28 = *(float *)(param_1 + 0x3c) * local_28;
  }
  local_28 = local_28 * 1000.0 * fStack_24;
  fStack_24 = *(float *)(iVar2 + 0x14);
  dStack_20._0_4_ = 0;
  FUN_beb08430(&fStack_18,(float)(uint)fStack_24,local_28);
  lVar8 = __ftol();
  iVar4 = (int)lVar8;
  iVar6 = *(int *)(iVar2 + 0x14) - iVar4;
  if ((-2 < iVar6) && (iVar6 < 2)) {
    iVar4 = *(int *)(iVar2 + 0x14);
  }
  FUN_beaf2360(*(void **)(iVar2 + 0x4c),iVar4);
LAB_beb027f8:
  bVar3 = true;
  fStack_18 = (float)FUN_beaf2370(*(int *)(iVar2 + 0x4c));
  dStack_20._0_4_ = GetCurrentThreadId();
  while (bVar3) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar5 == 0) {
      DAT_beb0ebbc = dStack_20._0_4_;
LAB_beb02871:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar3 = false;
    }
    else if (DAT_beb0ebbc == dStack_20._0_4_) goto LAB_beb02871;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar3) break;
    Sleep(1);
  }
  iVar4 = *(int *)(iVar2 + 0x44);
  *(float *)(iVar4 + 0x50) = fStack_18;
  dStack_20 = 8.0 / (double)*(int *)(iVar4 + 0x50);
  auVar7 = FUN_beb0b554(dStack_20);
  *(float *)(iVar4 + 0x40) = (float)(float10)auVar7;
  iVar4 = *(int *)(iVar2 + 0x44);
  iVar6 = *(int *)(iVar2 + 0x48);
  fVar1 = *(float *)(iVar4 + 0x40);
  *(float *)(iVar6 + 0x50) = fStack_18;
  *(float *)(iVar4 + 0x44) = 1.0 / fVar1;
  auVar7 = FUN_beb0b554(dStack_20);
  *(float *)(iVar6 + 0x40) = (float)(float10)auVar7;
  *(float *)(*(int *)(iVar2 + 0x48) + 0x44) = 1.0 / *(float *)(*(int *)(iVar2 + 0x48) + 0x40);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  if (param_5 != 0) {
    FUN_beb01a20(iVar2);
  }
  return;
}


