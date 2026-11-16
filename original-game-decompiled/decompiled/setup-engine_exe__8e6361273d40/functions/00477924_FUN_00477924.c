
/* ==== FUN_00477924 @ 00477924 ==== 
 * signature: undefined __register FUN_00477924(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00477924-00477ac7
 */

void FUN_00477924(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  char *local_14;
  uint local_10;
  uint local_c;
  undefined1 local_5;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_14 = (char *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar3 = iVar1 - 1;
  bVar4 = uVar3 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477adb + 9));
  if (bVar4) {
    FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_14);
    cVar2 = FUN_00460908(local_14,&local_10);
    if (cVar2 == '\0') {
      FUN_00444ec4(param_4,uVar3,0);
    }
    else {
      FUN_00445008(param_4,iVar1 - 3,local_10);
      FUN_00445008(param_4,iVar1 - 4,local_c);
      FUN_00444ec4(param_4,uVar3,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
    }
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477adb + 0x25));
    if (bVar4) {
      FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_14);
      cVar2 = FUN_00460908(local_14,&local_10);
      if (cVar2 == '\0') {
        FUN_00444ec4(param_4,uVar3,0);
      }
      else {
        FUN_00430fcc(local_10 >> 0x10,(int *)&local_14);
        FUN_00403600((int *)&local_14,(undefined4 *)(DelphiKnownData_00477adb + 0x45));
        FUN_00430fcc(local_10 & 0xffff,(int *)&local_18);
        FUN_00403600((int *)&local_14,local_18);
        FUN_00403600((int *)&local_14,(undefined4 *)(DelphiKnownData_00477adb + 0x45));
        FUN_00430fcc(local_c >> 0x10,(int *)&local_18);
        FUN_00403600((int *)&local_14,local_18);
        FUN_00403600((int *)&local_14,(undefined4 *)(DelphiKnownData_00477adb + 0x45));
        FUN_00430fcc(local_c & 0xffff,(int *)&local_18);
        FUN_00403600((int *)&local_14,local_18);
        FUN_004450dc(param_4,iVar1 - 3,(undefined4 *)local_14);
        FUN_00444ec4(param_4,uVar3,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1));
      }
    }
    else {
      local_5 = 0;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00477acf;
  pcStack_2c = (code *)0x477ac7;
  FUN_004034a4((int *)&local_18,2);
  return;
}


