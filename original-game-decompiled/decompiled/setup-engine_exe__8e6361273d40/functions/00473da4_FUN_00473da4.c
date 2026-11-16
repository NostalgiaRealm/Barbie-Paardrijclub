
/* ==== FUN_00473da4 @ 00473da4 ==== 
 * signature: undefined __register FUN_00473da4(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00473da4-00473f16
 */

void FUN_00473da4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  HWND in_stack_ffffffc0;
  LPCSTR pCVar8;
  undefined4 *puVar9;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_1c;
  undefined *local_18;
  LPCSTR local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint uStack_8;
  
  puStack_2c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (LPCSTR)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar6 = iVar1 - 1;
  bVar7 = uVar6 == 0;
  uStack_8 = 0x1000000;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473f2a + 10));
  if (bVar7) {
    if (DAT_0047ee8c == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004186b4(DAT_0047ee8c);
    }
    FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_c);
    cVar3 = FUN_00444d4c(param_4,iVar1 - 4);
    FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_10);
    uVar5 = FUN_004594f4((undefined *)local_10,&local_c,iVar4,cVar3);
    FUN_00444ec4(param_4,uVar6,uVar5);
    FUN_004450dc(param_4,iVar1 - 3,local_c);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473f2a + 0x22));
    if (bVar7) {
      if (DAT_0047ee8c == (int *)0x0) {
        in_stack_ffffffc0 = (HWND)0x0;
      }
      else {
        in_stack_ffffffc0 = (HWND)FUN_004186b4(DAT_0047ee8c);
      }
      FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_c);
      FUN_00444dd4(param_4,iVar1 - 5,(int *)&local_10);
      puVar9 = local_10;
      FUN_00444dd4(param_4,iVar1 - 6,(int *)&local_14);
      pCVar8 = local_14;
      FUN_00444dd4(param_4,iVar1 - 4,(int *)&local_18);
      puVar2 = local_18;
      FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_1c);
      uVar5 = FUN_004596e8(local_1c,(int *)&local_c,puVar2,in_stack_ffffffc0,pCVar8,puVar9);
      FUN_00444ec4(param_4,uVar6,uVar5);
      FUN_004450dc(param_4,iVar1 - 3,local_c);
    }
    else {
      uStack_8 = uStack_8 & 0xffffff;
    }
  }
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_004034a4((int *)&local_1c,5);
  return;
}


