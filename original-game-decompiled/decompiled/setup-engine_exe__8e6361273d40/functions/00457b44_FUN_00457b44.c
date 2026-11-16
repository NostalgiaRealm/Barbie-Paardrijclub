
/* ==== FUN_00457b44 @ 00457b44 ==== 
 * signature: undefined __register FUN_00457b44(int param_1, undefined2 param_2, int * param_3, int param_4, int param_5)
 * body: 00457b44-00457c77
 */

void FUN_00457b44(int param_1,undefined2 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined *local_10;
  undefined2 uStack_c;
  undefined2 local_a;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  uStack_c = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  local_a = param_2;
  if (-1 < param_5) {
    iVar6 = param_5 + 1;
    pcStack_28 = (code *)&stack0xfffffffc;
    do {
      iVar1 = FUN_004035f8(*param_3);
      if (iVar1 < 0xfd) {
        FUN_00403594((int *)&local_18,iVar1);
        FUN_00403600((int *)&local_10,local_18);
      }
      else if (iVar1 < 0x10000) {
        FUN_00403928((int *)&local_14,3);
        puVar2 = (undefined1 *)FUN_004037c8((int *)&local_14);
        *puVar2 = 0xfd;
        iVar3 = FUN_004037c8((int *)&local_14);
        *(short *)(iVar3 + 1) = (short)iVar1;
        FUN_00403600((int *)&local_10,local_14);
      }
      else {
        FUN_00403928((int *)&local_14,5);
        puVar2 = (undefined1 *)FUN_004037c8((int *)&local_14);
        *puVar2 = 0xfe;
        iVar3 = FUN_004037c8((int *)&local_14);
        *(int *)(iVar3 + 1) = iVar1;
        FUN_00403600((int *)&local_10,local_14);
      }
      FUN_00403600((int *)&local_10,(undefined4 *)*param_3);
      param_3 = param_3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_00403600((int *)&local_10,(undefined4 *)(DelphiKnownData_00457c88 + 8));
  uVar4 = FUN_004035f8((int)local_10);
  puVar5 = (undefined4 *)FUN_004037bc(local_10);
  FUN_00457ae0(local_8,local_a,puVar5,param_4,uVar4);
  if (*(int *)(local_8 + 0x1c) < 7) {
    *(undefined4 *)(local_8 + 0x1c) = 7;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00457c7f;
  pcStack_2c = (code *)0x457c77;
  FUN_004034a4((int *)&local_18,3);
  return;
}


