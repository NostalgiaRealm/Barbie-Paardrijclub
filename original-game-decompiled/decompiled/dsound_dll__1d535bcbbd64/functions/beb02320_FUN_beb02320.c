
/* ==== FUN_beb02320 @ beb02320 ==== 
 * signature: undefined __cdecl FUN_beb02320(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: beb02320-beb0268d
 */

void __cdecl FUN_beb02320(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  float local_1c;
  float local_14;
  int iStack_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = 1;
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 4);
  iVar7 = *(int *)(param_2 + 0x44);
  if (iVar7 == 0) {
    if (param_1 == 0) {
      iVar7 = 1;
    }
    if (iVar7 == 0) {
      iVar3 = FUN_beb08230(&local_c,(float *)(param_2 + 0xc),(float *)(param_1 + 0xc),
                           *(float *)(param_1 + 0x4c),*(float *)(param_1 + 0x50),
                           *(float *)(param_1 + 0x54));
      goto LAB_beb023a6;
    }
  }
  if (iVar7 == 1) {
    local_c = *(float *)(param_2 + 0xc);
    local_8 = *(undefined4 *)(param_2 + 0x10);
    local_4 = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    local_c = 0.0;
    local_8 = 0;
    local_4 = 0;
  }
LAB_beb023a6:
  if (iVar3 != 0) {
    FUN_beb07830(param_2 + 0xa8,param_2 + 0xa4U,(float *)(param_2 + 0xa0),(float *)(param_2 + 0xa4U)
                 ,(float *)(param_2 + 0xa8),&local_c);
    if ((param_1 == 0) || (*(int *)(param_1 + 0x58) != 0)) {
      if (param_1 == 0) {
        local_1c = 1.0;
      }
      else {
        local_1c = *(float *)(param_1 + 0x3c);
      }
      FUN_beb082f0(&local_14,&local_c,local_1c);
      bVar1 = true;
      local_c = (float)FUN_beaf10e0(*(int **)(*(int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 0x1c) +
                                             0x1e2));
      DVar4 = GetCurrentThreadId();
      while (bVar1) {
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
        while (iVar6 != 0) {
          Sleep(1);
          iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
        }
        LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
        DVar2 = DVar4;
        if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar4 == DAT_beb0ebbc)) {
          DAT_beb0ebbc = DVar2;
          DAT_beb0ebcc = DAT_beb0ebcc + 1;
          bVar1 = false;
        }
        InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
        if (!bVar1) break;
        Sleep(1);
      }
      if (iStack_10 < 1) {
        local_14 = 0.0;
        lVar8 = __ftol();
        *(int *)(*(int *)((int)local_1c + 0x44) + 0x58) = (int)lVar8;
        *(undefined4 *)(*(int *)((int)local_1c + 0x48) + 0x58) = 0;
      }
      else {
        local_14 = 0.0;
        *(undefined4 *)(*(int *)((int)local_1c + 0x44) + 0x58) = 0;
        lVar8 = __ftol();
        *(int *)(*(int *)((int)local_1c + 0x48) + 0x58) = (int)lVar8;
      }
      GetCurrentThreadId();
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      while (iVar6 != 0) {
        Sleep(1);
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      }
      DAT_beb0ebcc = DAT_beb0ebcc + -1;
      if (DAT_beb0ebcc == 0) {
        DAT_beb0ebbc = 0;
        InterlockedExchange(DAT_beb0ebc8,0);
      }
      InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    }
    FUN_beb01b90(param_2,param_2,0);
    FUN_beb01dc0(param_2,param_2,param_4);
    return;
  }
  bVar1 = true;
  FUN_beb07830(param_2 + 0xa8,param_2 + 0xa4U,(float *)(param_2 + 0xa0),(float *)(param_2 + 0xa4U),
               (float *)(param_2 + 0xa8),(float *)(param_2 + 0xc));
  DVar4 = GetCurrentThreadId();
  while (bVar1) {
    iVar7 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar7 != 0) {
      Sleep(1);
      iVar7 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar4;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar4)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x44) + 0x58) = 0;
  *(undefined4 *)(*(int *)(iVar6 + 0x48) + 0x58) = 0;
  GetCurrentThreadId();
  iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar6 != 0) {
    Sleep(1);
    iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}


