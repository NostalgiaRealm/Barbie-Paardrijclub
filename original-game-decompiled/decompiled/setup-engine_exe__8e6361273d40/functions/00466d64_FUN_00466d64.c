
/* ==== FUN_00466d64 @ 00466d64 ==== 
 * signature: undefined __register FUN_00466d64(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00466d64-00466f6c
 */

void FUN_00466d64(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *in_stack_ffffffb8;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  undefined *local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  local_20 = 0;
  puStack_30 = (undefined1 *)0x466d80;
  local_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_0040383c(&local_8,1,4);
  iVar2 = FUN_0042d8fc(0x2c,local_8);
  if (iVar2 != 0) {
    FUN_004037fc(local_8,1,iVar2 - 1,&local_c);
    if (local_c != 0) {
      FUN_00403518((int *)&local_10,local_c);
      FUN_004037fc(local_8,iVar2 + 1,0x7fffffff,&local_c);
      iVar2 = FUN_0042d8fc(0x7c,local_c);
      if (iVar2 == 0) {
        iVar2 = FUN_004035f8(local_c);
        iVar2 = iVar2 + 1;
      }
      FUN_004037fc(local_c,iVar2 + 1,0x7fffffff,(int *)&local_1c);
      FUN_00403928(&local_c,iVar2 - 1);
      iVar2 = FUN_0042d8fc(0x2c,local_c);
      if (iVar2 != 0) {
        FUN_004037fc(local_c,1,iVar2 - 1,(int *)&local_14);
        FUN_004037fc(local_c,iVar2 + 1,0x7fffffff,(int *)&local_18);
        cVar1 = FUN_0042d7f8((int *)&local_10);
        if (cVar1 != '\0') {
          cVar1 = FUN_0042d7f8((int *)&local_14);
          if (cVar1 != '\0') {
            cVar1 = FUN_0042d7f8((int *)&local_18);
            if (cVar1 != '\0') {
              cVar1 = FUN_0042d7f8((int *)&local_1c);
              if (cVar1 != '\0') {
                FUN_00467f9c((int)local_10,*(int *)(param_4 + -4),*(int *)(param_4 + -8),&local_20);
                FUN_00403518((int *)&local_10,local_20);
                FUN_00467f9c((int)local_14,*(int *)(param_4 + -4),*(int *)(param_4 + -8),&local_20);
                FUN_00403518((int *)&local_14,local_20);
                FUN_00467f9c((int)local_18,*(int *)(param_4 + -4),*(int *)(param_4 + -8),&local_20);
                FUN_00403518((int *)&local_18,local_20);
                in_stack_ffffffb8 = &local_20;
                FUN_00467f9c((int)local_1c,*(int *)(param_4 + -4),*(int *)(param_4 + -8),
                             in_stack_ffffffb8);
                FUN_00403518((int *)&local_1c,local_20);
                FUN_0042cf24(local_14,local_18,local_1c,param_2,local_10);
                goto LAB_00466f52;
              }
            }
          }
        }
      }
    }
  }
  FUN_00468958(0x466f84);
LAB_00466f52:
  *in_FS_OFFSET = in_stack_ffffffb8;
  FUN_004034a4(&local_20,7);
  return;
}


