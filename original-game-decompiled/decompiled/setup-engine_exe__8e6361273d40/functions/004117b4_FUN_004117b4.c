
/* ==== FUN_004117b4 @ 004117b4 ==== 
 * signature: undefined __register FUN_004117b4(int * param_1, char * param_2)
 * body: 004117b4-00411823
 */

void FUN_004117b4(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char **ppcVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppcVar3 = &local_8;
  uVar1 = FUN_004035f8((int)param_2);
  FUN_004037fc(*param_1,1,uVar1,(int *)ppcVar3);
  iVar2 = FUN_00406e10(local_8,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_004035f8((int)param_2);
    FUN_0040383c(param_1,1,iVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041182b;
  pcStack_1c = (code *)0x411823;
  FUN_00403484((int *)&local_8);
  return;
}


