
/* ==== FUN_004662bc @ 004662bc ==== 
 * signature: undefined __register FUN_004662bc(int * param_1, int * param_2)
 * body: 004662bc-0046632e
 */

void FUN_004662bc(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined1 local_d;
  int *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = 0;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_14);
      iVar2 = (**(code **)(*local_c + 0x48))(local_c,local_14);
      if (iVar2 != -1) {
        local_d = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00466336;
  pcStack_28 = (code *)0x46632e;
  FUN_00403484(&local_14);
  return;
}


