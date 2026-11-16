
/* ==== FUN_0046bcfc @ 0046bcfc ==== 
 * signature: undefined __register FUN_0046bcfc(int * param_1)
 * body: 0046bcfc-0046beea
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0046bcfc(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  char cVar2;
  undefined4 **ppuVar3;
  ushort uVar4;
  undefined *puVar5;
  DWORD *pDVar6;
  code *pcVar7;
  undefined **ppuVar8;
  WORD WVar9;
  DWORD *in_stack_ffffffb0;
  int iVar10;
  code *pcStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24 [3];
  int local_18;
  undefined4 *local_14;
  undefined *local_10;
  DWORD local_c;
  LPCSTR local_8;
  
  puStack_40 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  local_24[0] = 0;
  local_28 = 0;
  local_8 = (LPCSTR)0x0;
  pcStack_44 = thunk_FUN_004030e8;
  pcStack_48 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_48;
  uVar1 = FUN_00467f7c(*param_1,(int *)&local_8);
  if ((*(byte *)((int)param_1 + 0x49) & 1) == 0) {
    if ((*(byte *)((int)param_1 + 0x49) & 2) != 0) {
      uVar1 = FUN_0042ceec(local_8);
      if ((char)uVar1 == '\0') goto LAB_0046bebb;
    }
    cVar2 = (char)param_1[0x12] == '\0';
    in_stack_ffffffb0 = (DWORD *)CONCAT31((int3)((uint)uVar1 >> 8),(char)param_1[0x12] == '\x02');
    WVar9 = (WORD)param_1[0x11];
    pcVar7 = FUN_0046bcf0;
    pDVar6 = &local_c;
    FUN_00467f7c(param_1[2],(int *)&local_10);
    puVar5 = local_10;
    FUN_00467f7c(param_1[1],(int *)&local_14);
    cVar2 = FUN_00455b7c(local_8,(int)local_14,puVar5,pDVar6,pcVar7,WVar9,(char)in_stack_ffffffb0,
                         cVar2);
    if (cVar2 == '\0') {
      uVar4 = 0;
      FUN_00454a58(0x2c,local_8,(int *)&local_10);
      FUN_00403600((int *)&local_10,(undefined4 *)(DelphiKnownData_0046bef9 + 0xb));
      ppuVar3 = &local_14;
      local_24[1] = 0x46bf14;
      FUN_004070ec(local_c,local_24);
      local_24[2] = local_24[0];
      FUN_00408b98(local_c,&local_28);
      local_18 = local_28;
      FUN_00454a28(0x2f,(int)(local_24 + 1),2,(int *)ppuVar3);
      FUN_00403600((int *)&local_10,local_14);
      FUN_0042cd18(local_10,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),uVar4);
    }
  }
  else {
    if ((*(byte *)((int)param_1 + 0x49) & 2) != 0) {
      uVar1 = FUN_0042cf14(local_8);
      if ((char)uVar1 == '\0') goto LAB_0046bebb;
    }
    iVar10 = param_1[0x11];
    in_stack_ffffffb0 = &local_c;
    FUN_00467f7c(param_1[2],(int *)&local_10);
    puVar5 = local_10;
    FUN_00467f7c(param_1[1],(int *)&local_14);
    cVar2 = FUN_00455e14(local_8,(undefined *)local_14,puVar5,in_stack_ffffffb0,iVar10);
    if (cVar2 == '\0') {
      uVar4 = 0;
      FUN_00454a58(0x2c,local_8,(int *)&local_10);
      FUN_00403600((int *)&local_10,(undefined4 *)(DelphiKnownData_0046bef9 + 0xb));
      ppuVar8 = &local_10;
      ppuVar3 = &local_14;
      local_30 = 0x46bf2c;
      FUN_004070ec(local_c,local_24);
      local_2c = local_24[0];
      FUN_00454a28(0x2d,(int)&local_30,1,(int *)ppuVar3);
      FUN_00403600((int *)ppuVar8,local_14);
      FUN_0042cd18(local_10,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),3),uVar4);
    }
  }
LAB_0046bebb:
  *in_FS_OFFSET = in_stack_ffffffb0;
  pcStack_48 = FUN_0046bef2;
  FUN_004034a4(&local_28,2);
  FUN_004034a4((int *)&local_14,2);
  FUN_00403484((int *)&local_8);
  return;
}


