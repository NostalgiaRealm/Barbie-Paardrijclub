
/* ==== FUN_0040e998 @ 0040e998 ==== 
 * signature: undefined __register FUN_0040e998(undefined4 param_1, undefined4 param_2, char * param_3, int param_4)
 * body: 0040e998-0040ea67
 */

void FUN_0040e998(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  FUN_00403484((int *)&local_c);
  FUN_00403518((int *)&local_10,(int)param_3);
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_0040ea76 + 10),param_3);
  uVar2 = extraout_EDX;
  if (iVar1 != 0) {
    FUN_004037fc((int)param_3,1,iVar1 - 1,(int *)&local_c);
    FUN_004037fc((int)param_3,iVar1 + 1,0x7fffffff,(int *)&local_10);
    uVar2 = extraout_EDX_00;
  }
  iVar1 = FUN_0040d880(0x40d824,CONCAT31((int3)((uint)uVar2 >> 8),1),param_1,local_10,local_c,
                       local_8,*(undefined4 *)(*(int *)(param_4 + -4) + 0x18));
  if (local_c == (undefined4 *)0x0) {
    FUN_0040b8b8(*(int **)(*(int *)(param_4 + -4) + 0x2c),iVar1);
  }
  else {
    FUN_0040b8b8(DAT_0047e568,iVar1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040ea6f;
  pcStack_24 = (code *)0x40ea67;
  FUN_004034a4((int *)&local_10,2);
  return;
}


