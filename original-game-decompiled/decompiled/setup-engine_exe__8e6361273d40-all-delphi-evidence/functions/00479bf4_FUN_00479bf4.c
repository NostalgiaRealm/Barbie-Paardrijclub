
/* ==== FUN_00479bf4 @ 00479bf4 ==== 
 * signature: undefined __register FUN_00479bf4(int param_1, undefined4 param_2, uint param_3, int * param_4, int param_5, uint param_6)
 * body: 00479bf4-00479da6
 */

void FUN_00479bf4(int param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *in_FS_OFFSET;
  bool bVar4;
  int iStack_4c;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_1c [3];
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_30 = thunk_FUN_004030e8;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  local_8._0_1_ = (char)param_2;
  local_c = param_3;
  local_8 = param_2;
  if ((char)local_8 == '\0') {
    FUN_00431260(*(int *)(*(int *)(param_1 + 4) + 0x8c),param_6,param_4);
    if (param_5 != 0) {
      FUN_004036b8(param_4,3);
    }
    piVar3 = (int *)FUN_004454dc(*(int *)(param_1 + 4),param_6);
    FUN_00441570(piVar3,0,local_1c);
    FUN_004321f4(local_1c,param_5,&local_10);
    iStack_4c = local_10;
    FUN_004036b8(param_4,3);
  }
  else if ((char)local_8 == '\x01') {
    puStack_2c = &stack0xfffffffc;
    uVar1 = FUN_00445480(*(int *)(param_1 + 4));
    if (uVar1 == local_c) {
      iVar2 = FUN_004454b4(*(int *)(param_1 + 4));
      FUN_00431260(iVar2,param_6,param_4);
      if (param_5 != 0) {
        FUN_004036b8(param_4,3);
      }
      piVar3 = (int *)FUN_004454e8(*(int *)(param_1 + 4),param_6);
      FUN_00441570(piVar3,0,local_1c);
      FUN_004321f4(local_1c,param_5,&local_10);
      iStack_4c = local_10;
      FUN_004036b8(param_4,3);
    }
    else {
      FUN_00403484(param_4);
    }
  }
  else {
    bVar4 = (char)local_8 == '\x02';
    puStack_2c = &stack0xfffffffc;
    if (bVar4) {
      puStack_2c = &stack0xfffffffc;
      uVar1 = FUN_00445480(*(int *)(param_1 + 4));
      if (uVar1 == local_c) {
        iVar2 = FUN_004454c8(*(int *)(param_1 + 4));
        FUN_00431260(iVar2,param_6,param_4);
        if (param_5 != 0) {
          FUN_004036b8(param_4,3);
        }
        piVar3 = (int *)FUN_004454fc(*(int *)(param_1 + 4),param_6);
        FUN_00441570(piVar3,0,local_1c);
        FUN_004321f4(local_1c,param_5,&local_10);
        iStack_4c = local_10;
        FUN_004036b8(param_4,3);
      }
      else {
        FUN_00403484(param_4);
      }
    }
  }
  *in_FS_OFFSET = iStack_4c;
  FUN_00403484(&local_10);
  return;
}


