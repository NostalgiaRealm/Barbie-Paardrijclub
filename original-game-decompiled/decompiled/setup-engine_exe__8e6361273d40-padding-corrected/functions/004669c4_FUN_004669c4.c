
/* ==== FUN_004669c4 @ 004669c4 ==== 
 * signature: undefined __register FUN_004669c4(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004669c4-00466ab5
 */

void FUN_004669c4(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined *)0x0;
  puStack_24 = (undefined1 *)0x4669dd;
  local_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_28 = thunk_FUN_004030e8;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0040383c(&local_8,1,1);
  iVar2 = FUN_0042d8fc(0x7c,local_8);
  if (iVar2 == 0) {
    iVar2 = FUN_004035f8(local_8);
    iVar2 = iVar2 + 1;
  }
  FUN_004037fc(local_8,1,iVar2 - 1,&local_c);
  piVar3 = (int *)0x466a40;
  FUN_004037fc(local_8,iVar2 + 1,0x7fffffff,&local_10);
  FUN_00403484(param_2);
  cVar1 = FUN_0042d7f8(&local_c);
  if (cVar1 != '\0') {
    cVar1 = FUN_0042d7f8(&local_10);
    if (cVar1 != '\0') {
      FUN_00467f9c(local_c,*(int *)(param_4 + -4),*(int *)(param_4 + -8),(int *)&local_14);
      piVar3 = (int *)0x466a81;
      FUN_0042d338(local_14,param_2);
      if (*param_2 == 0) {
        FUN_00467f9c(local_10,*(int *)(param_4 + -4),*(int *)(param_4 + -8),param_2);
        piVar3 = param_2;
      }
    }
  }
  *in_FS_OFFSET = piVar3;
  pcStack_2c = FUN_00466abd;
  FUN_004034a4((int *)&local_14,4);
  return;
}


